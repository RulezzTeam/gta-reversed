# Function: `CreateHitColModelSkinned`

> **Qualified Name:** `CPedModelInfo::CreateHitColModelSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d578` |
| **Signature** | `void CreateHitColModelSkinned(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x55d578` .. `0x55d743` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:270
DWARF DIE: 810a91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateHitColModelSkinned(CPedModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d578
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void CreateHitColModelSkinned(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: AllocateData @ 0x323c00 | CColModel
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x31f5c0 | CBox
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
 * TYPE: RpClump * | RpClump
 * TYPE: CColModel * | CColModel
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CColSphere * | CColSphere
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* PedModelInfo.cpp:270
   DWARF DIE: 810a91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateHitColModelSkinned(CPedModelInfo * this, RpClump * pClump)
    */

void __thiscall CPedModelInfo::CreateHitColModelSkinned(CPedModelInfo *this,RpClump *pClump)

{
  long lVar1;
  float fVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwMatrix *matrix;
  RwMatrix *dst;
  RwInt32 RVar5;
  RpHAnimHierarchy *hierarchy;
  CColModel *this_00;
  RwMatrix *pRVar6;
  CColSphere *pCVar7;
  long lVar8;
  RwV3d local_90;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: RwMatrix * pInvertMatrix@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pResultantMatrix@[???]
                       Unresolved local var: CColSphere * pColSpheres@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector zero@[???]
                       Unresolved local var: CVector posn@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  this_00 = CColModel::operator_new(0x38);
  CColModel::CColModel(this_00);
  matrix = CGame::m_pWorkingMatrix2;
  dst = CGame::m_pWorkingMatrix1;
  CColModel::AllocateData(this_00,0xc,0,0,0,0,false);
  RwMatrixInvert(dst,(RwMatrix *)((long)(pClump->object).parent + 0x20));
  pCVar7 = this_00->m_pColData->m_pSphereArray;
  lVar8 = 0x1c;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    local_70.x = *(RwReal *)((long)&m_pPedIds[0xc].pName + lVar8 + 4);
    local_70.y = *(RwReal *)((long)&m_pPedIds[0xc].hierId + lVar8);
    local_70.z = *(RwReal *)((long)&m_pPedIds[0xc].flags + lVar8);
    RVar3 = (dst->pos).x;
    RVar4 = (dst->pos).y;
    *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(dst->pos).z;
    (matrix->pos).x = RVar3;
    (matrix->pos).y = RVar4;
    RVar3 = (dst->at).x;
    RVar4 = (dst->at).y;
    *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(dst->at).z;
    (matrix->at).x = RVar3;
    (matrix->at).y = RVar4;
    RVar3 = (dst->up).x;
    RVar4 = (dst->up).y;
    *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(dst->up).z;
    (matrix->up).x = RVar3;
    (matrix->up).y = RVar4;
    RVar3 = (dst->right).x;
    RVar4 = (dst->right).y;
    *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(dst->right).z;
    (matrix->right).x = RVar3;
    (matrix->right).y = RVar4;
    pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar5 = RpHAnimIDGetIndex(hierarchy,*(RwInt32 *)((long)&m_pPedIds[0xb].flags + lVar8));
    RwMatrixTransform(matrix,pRVar6 + RVar5,rwCOMBINEPRECONCAT);
    RwV3dTransformPoints(&local_70,&local_70,1,matrix);
    lVar1 = lVar8 + 0x20;
    (pCVar7->super_CSphere).m_vecCentre.super_RwV3d.z = local_70.z;
    (pCVar7->super_CSphere).m_vecCentre.super_RwV3d.x = local_70.x;
    (pCVar7->super_CSphere).m_vecCentre.super_RwV3d.y = local_70.y;
    fVar2 = *(float *)((long)&m_pColNodeInfos[0].pName + lVar8);
    (pCVar7->m_data).m_nSurfaceType = '>';
    (pCVar7->super_CSphere).m_fRadius = fVar2;
    (pCVar7->m_data).m_nPieceType = (uint8)*(undefined4 *)((long)&m_pPedIds[0xc].pName + lVar8);
    pCVar7 = pCVar7 + 1;
    lVar8 = lVar1;
  } while (lVar1 != 0x19c);
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.0;
  CSphere::Set(&(this_00->super_CBoundingBox).m_sphereBound,1.5,(CVector *)&local_80);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.x = -0.5;
  local_80.y = -0.5;
  local_80.z = -1.2;
  local_90.x = 0.5;
  local_90.y = 0.5;
  local_90.z = 1.2;
  CBox::Set((CBox *)this_00,(CVector *)&local_80,(CVector *)&local_90);
  this_00->m_level = '\0';
  this->m_pHitColModel = this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d5a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x55d5a4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55d5a4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x55d5b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 4 | `0x55d5b0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x55d5b0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x55d5b8` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x55d5b8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55d5b8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55d5b8` | **COPY** | `(unique, 0x10000563, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 10 | `0x55d5b8` | **COPY** | `(unique, 0x1000056b, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |
| 11 | `0x55d5f0` | **CALL** | `` | `(ram, 0x323c00, 8), (register, 0x4000, 8), (const, 0xc, 4), (const, 0...` | Direct function call |
| 12 | `0x55d5f0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55d5f0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55d5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x55d5f4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55d5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55d5fc` | **INT_ADD** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x20, 8)` | Integer addition |
| 18 | `0x55d5fc` | **CAST** | `(unique, 0x10000583, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x55d5fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000058b, 8)` | Type cast without changing bit representation |
| 20 | `0x55d600` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x10000563, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x55d600` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55d600` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55d604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x55d604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55d60c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1c, 8)` | Direct copy/assignment of a value |
| 26 | `0x55d614` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x55d614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55d618` | **COPY** | `(unique, 0x10000573, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 29 | `0x55d61c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x55d61c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000573, 8), (unique, 0x1000057b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55d61c` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55d61c` | **MULTIEQUAL** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (ram, 0xcc2460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x55d61c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x95fa20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55d61c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55d61c` | **INT_ADD** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (register, 0x40d0, 8)` | Integer addition |
| 36 | `0x55d61c` | **CAST** | `(unique, 0x10000593, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 37 | `0x55d61c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059b, 8)` | Type cast without changing bit representation |
| 38 | `0x55d620` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x55d620` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 40 | `0x55d620` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55d620` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55d620` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x55d620` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100000db, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x55d620` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55d620` | **INT_ADD** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (unique, 0x100002cb, 8)` | Integer addition |
| 46 | `0x55d620` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100000eb, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x55d620` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55d620` | **INT_ADD** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (register, 0x40d0, 8)` | Integer addition |
| 49 | `0x55d620` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 50 | `0x55d620` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005ab, 8)` | Type cast without changing bit representation |
| 51 | `0x55d620` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 52 | `0x55d620` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 53 | `0x55d624` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 54 | `0x55d624` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55d624` | **PTRADD** | `(unique, 0x10000313, 8)` | `(unique, 0x100000fb, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x55d624` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55d624` | **INT_ADD** | `(unique, 0x100005cb, 8)` | `(unique, 0x100005c3, 8), (register, 0x40d0, 8)` | Integer addition |
| 58 | `0x55d624` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 59 | `0x55d624` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005cb, 8)` | Type cast without changing bit representation |
| 60 | `0x55d634` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8)` | Load value from memory address |
| 61 | `0x55d634` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000563, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55d634` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55d634` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000563, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55d634` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55d634` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000563, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x55d634` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55d634` | **LOAD** | `(unique, 0x1000041b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 68 | `0x55d634` | **LOAD** | `(unique, 0x1000041f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 69 | `0x55d634` | **CAST** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 70 | `0x55d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005db, 8), (register, 0x5008, 8)` | Store value to memory address |
| 71 | `0x55d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4)` | Store value to memory address |
| 72 | `0x55d638` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55d638` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x55d638` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x55d638` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55d638` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000056b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55d638` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55d638` | **COPY** | `(unique, 0x10000423, 8)` | `(unique, 0x1000056b, 8)` | Direct copy/assignment of a value |
| 79 | `0x55d638` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55d638` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55d638` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000423, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55d638` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x1000041f, 4)` | Store value to memory address |
| 84 | `0x55d638` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 85 | `0x55d63c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 86 | `0x55d63c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000563, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55d63c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55d63c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000563, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x55d63c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55d63c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000563, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55d63c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x55d63c` | **LOAD** | `(unique, 0x1000046b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 93 | `0x55d63c` | **LOAD** | `(unique, 0x1000046f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 94 | `0x55d63c` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 95 | `0x55d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x55d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000046b, 4)` | Store value to memory address |
| 97 | `0x55d640` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x55d640` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x55d640` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55d640` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55d640` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000056b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55d640` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55d640` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000423, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55d640` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x55d640` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000423, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x55d640` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000046f, 4)` | Store value to memory address |
| 108 | `0x55d640` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 109 | `0x55d644` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 110 | `0x55d644` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x55d644` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x55d644` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x55d644` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55d644` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x55d644` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x55d644` | **LOAD** | `(unique, 0x100004b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 117 | `0x55d644` | **LOAD** | `(unique, 0x100004b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 118 | `0x55d644` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 119 | `0x55d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (register, 0x5008, 8)` | Store value to memory address |
| 120 | `0x55d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x100004b3, 4)` | Store value to memory address |
| 121 | `0x55d648` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x55d648` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x55d648` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x55d648` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55d648` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000056b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x55d648` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55d648` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000423, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x55d648` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55d648` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000423, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x55d648` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x55d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004b7, 4)` | Store value to memory address |
| 132 | `0x55d648` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 133 | `0x55d64c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 134 | `0x55d64c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x55d64c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x55d64c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x55d64c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x55d64c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x55d64c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x55d64c` | **LOAD** | `(unique, 0x100004fb, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 141 | `0x55d64c` | **LOAD** | `(unique, 0x100004ff, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 142 | `0x55d64c` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 143 | `0x55d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x55d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100004fb, 4)` | Store value to memory address |
| 145 | `0x55d650` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x55d650` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x55d650` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55d650` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55d650` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x55d650` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x55d650` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x55d650` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x55d650` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x55d650` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x55d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ff, 4)` | Store value to memory address |
| 156 | `0x55d650` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 157 | `0x55d654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x55d654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x47c00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x55d654` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x55d654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x49100, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x55d654` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x55d654` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55d658` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 164 | `0x55d658` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x55d658` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x100000bb, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x55d658` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x55d658` | **INT_ADD** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (register, 0x40d0, 8)` | Integer addition |
| 168 | `0x55d658` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 169 | `0x55d658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000061b, 8)` | Type cast without changing bit representation |
| 170 | `0x55d664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x49100, 4)` | Direct function call |
| 171 | `0x55d664` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x55d664` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x55d664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x55d664` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x55d664` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x55d668` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x55d66c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x55d678` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x1000056b, 8), (unique, 0x24100, 8), (c...` | Direct function call |
| 179 | `0x55d678` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x55d678` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x55d678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x55d678` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x55d678` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x55d67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x55d680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x55d68c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 187 | `0x55d68c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x55d68c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x55d68c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x55d68c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x55d68c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x55d694` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 193 | `0x55d698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x19c, 8)` | Integer inequality comparison (!=) |
| 194 | `0x55d69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 195 | `0x55d69c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x55d69c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x55d69c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x55d69c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x55d69c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x55d69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x55d6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 202 | `0x55d6a4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x55d6a4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x55d6a4` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x55d6a4` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x55d6a4` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x55d6a4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x55d6a4` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x55d6a4` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x55d6a4` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x55d6a4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x55d6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 213 | `0x55d6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 214 | `0x55d6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x3e, 1)` | Store value to memory address |
| 215 | `0x55d6ac` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x55d6ac` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x55d6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x55d6ac` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x55d6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 220 | `0x55d6b0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x55d6b0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x55d6b0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55d6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x55d6b4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 225 | `0x55d6b4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x55d6b4` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x55d6b4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x55d6b4` | **INT_ADD** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (register, 0x40d0, 8)` | Integer addition |
| 229 | `0x55d6b4` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 230 | `0x55d6b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000062b, 8)` | Type cast without changing bit representation |
| 231 | `0x55d6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 232 | `0x55d6b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x55d6b8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x55d6b8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x55d6b8` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x55d6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x55d6bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x55d6c0` | **CBRANCH** | `` | `(ram, 0x55d61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x55d6c0` | **COPY** | `(unique, 0x1000057b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 240 | `0x55d6c4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x55d6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000293, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x55d6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x55d6d0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 244 | `0x55d6d0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x55d6d0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x55d6d4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x55d6d8` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (un...` | Direct function call |
| 248 | `0x55d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x55d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x55d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x55d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x55d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x55d6d8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x55d6d8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x55d6d8` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x55d6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x55d6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x55d704` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 259 | `0x55d704` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 260 | `0x55d704` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 261 | `0x55d708` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| 262 | `0x55d70c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 263 | `0x55d70c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 264 | `0x55d70c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 265 | `0x55d710` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 266 | `0x55d714` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x1000063b, 8), (unique, 0x10000643, 8),...` | Direct function call |
| 267 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x55d714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x55d714` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x55d714` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x55d714` | **CAST** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 277 | `0x55d714` | **CAST** | `(unique, 0x10000643, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x55d714` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 279 | `0x55d718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x55d718` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55d718` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x55d718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x55d720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 284 | `0x55d720` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x55d720` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x55d720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x55d740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x55d740` | **COPY** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 289 | `0x55d740` | **COPY** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 807 | 1248 | 441 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 807 | 807 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 49 | 1093 | 1044 |
| local_70 | (unique, 0x47c00, 4) | ? | — | 118 | 851 | 733 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 851 | 852 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 852 | 853 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 853 | 854 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 226 | 855 | 629 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 855 | 856 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 856 | 856 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 830 | 1242 | 412 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 830 | 830 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 831 | 1245 | 414 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 831 | 831 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 1278 | 1223 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 162 | 1127 | 965 |
| RVar5 | (register, 0x4000, 4) | ? | — | 169 | 170 | 1 |
| hierarchy | (register, 0x4000, 8) | ? | — | 49 | 169 | 120 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 705 | 1140 | 435 |
| pCVar7 | (register, 0x40c8, 8) | ? | — | 705 | 1237 | 532 |
| pCVar7 | (register, 0x40c8, 8) | ? | — | 107 | 705 | 598 |
| lVar8 | (unique, 0x10000573, 8) | ? | — | 706 | 1253 | 547 |
| lVar8 | (unique, 0x1000057b, 8) | ? | — | 706 | 1254 | 548 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 207 | 1166 | 959 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 207 | 1254 | 1047 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 228 | 234 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1147 | 1147 | 0 |
| matrix | (unique, 0x10000423, 8) | ? | — | 1192 | 1228 | 36 |
| matrix | (unique, 0x1000056b, 8) | ? | — | 182 | 1252 | 1070 |
| dst | (unique, 0x10000563, 8) | ? | — | 96 | 1251 | 1155 |
| RVar3 | (unique, 0x1000041b, 4) | ? | — | 404 | 1190 | 786 |
| RVar3 | (unique, 0x1000046b, 4) | ? | — | 407 | 1202 | 795 |
| RVar3 | (unique, 0x100004b3, 4) | ? | — | 410 | 1213 | 803 |
| RVar3 | (unique, 0x100004fb, 4) | ? | — | 413 | 1224 | 811 |
| RVar4 | (unique, 0x1000041f, 4) | ? | — | 1191 | 1197 | 6 |
| RVar4 | (unique, 0x1000046f, 4) | ? | — | 1203 | 1208 | 5 |
| RVar4 | (unique, 0x100004b7, 4) | ? | — | 1214 | 1219 | 5 |
| RVar4 | (unique, 0x100004ff, 4) | ? | — | 1225 | 1230 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| this | CPedModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x40c8, 8) | 0x55d61c | PTRSUB@0x55d69c, PTRSUB@0x55d6a4, PTRSUB@0x55d6a4, PTRSUB@0x55d6ac, PTRSUB@0x55d6b0, PT... |
| lVar8 | (register, 0x40d0, 8) | 0x55d61c | INT_ADD@0x55d61c, INT_ADD@0x55d620, INT_ADD@0x55d620, INT_ADD@0x55d624, INT_ADD@0x55d65... |

### SSA Def-Use Graph

Nodes: 38 | Edges: 117

## Decompiler AST

Nodes: 584 | Edges: 583

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d578 | — |
| block_1 | BlockNode | B1 | 0x55d61c | — |
| block_2 | BlockNode | B2 | 0x55d6c4 | — |
| stmt_0 | StmtNode | call | 0x55d5a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d5a4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d5a4 | 2 |
| expr_5 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x31, 4) | — | — |
| stmt_6 | StmtNode | call | 0x55d5b0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d5b0 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d5b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | call | 0x55d5b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d5b8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55d5b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d5b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000563, 8) (ram, 0xcc2458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d5b8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000056b, 8) (ram, 0xcc2460, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55d5f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x323c00, 8), (register, 0x4000, 8), (const, 0xc, 4), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | assignment | 0x55d5f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d5f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | load | 0x55d5f4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d5f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d5f4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d5fc | 17 |
| expr_35 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d5fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000583, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d5fc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058b, 8) | — | — |
| stmt_40 | StmtNode | call | 0x55d600 | 20 |
| expr_41 | ExprNode | None (ram, 0x325b40, 8), (unique, 0x10000563, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55d600 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x60, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d600 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x60, 4) | — | — |
| stmt_46 | StmtNode | load | 0x55d604 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55d604 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55d60c | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x55d614 | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55d614 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55d618 | 28 |
| expr_57 | ExprNode | (unique, 0x10000573, 8) (register, 0x40d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55d61c | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55d61c | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55d61c | 31 |
| expr_63 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55d61c | 32 |
| expr_65 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55d61c | 33 |
| expr_67 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x95fa20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55d61c | 34 |
| expr_69 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55d61c | 35 |
| expr_71 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000593, 8), (register, 0x40d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55d61c | 36 |
| expr_73 | ExprNode | (unique, 0x10000593, 8) (unique, 0x10000133, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55d61c | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059b, 8) | — | — |
| stmt_76 | StmtNode | load | 0x55d620 | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x55d620 | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55d620 | 40 |
| expr_81 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55d620 | 41 |
| expr_83 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55d620 | 42 |
| expr_85 | ExprNode | (unique, 0x100002cb, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55d620 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100000db, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x55d620 | 44 |
| expr_89 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55d620 | 45 |
| expr_91 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55d620 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100000eb, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x55d620 | 47 |
| expr_95 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55d620 | 48 |
| expr_97 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (register, 0x40d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55d620 | 49 |
| expr_99 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x100002db, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55d620 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55d620 | 51 |
| expr_103 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55d620 | 52 |
| expr_105 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100005bb, 8) | — | — |
| stmt_106 | StmtNode | load | 0x55d624 | 53 |
| expr_107 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55d624 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55d624 | 55 |
| expr_111 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100000fb, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x55d624 | 56 |
| expr_113 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55d624 | 57 |
| expr_115 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100005c3, 8), (register, 0x40d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55d624 | 58 |
| expr_117 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55d624 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005cb, 8) | — | — |
| stmt_120 | StmtNode | load | 0x55d634 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005d3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55d634 | 61 |
| expr_123 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000563, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55d634 | 62 |
| expr_125 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55d634 | 63 |
| expr_127 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000563, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55d634 | 64 |
| expr_129 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55d634 | 65 |
| expr_131 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000563, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55d634 | 66 |
| expr_133 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x55d634 | 67 |
| expr_135 | ExprNode | (unique, 0x1000041b, 4) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_136 | StmtNode | load | 0x55d634 | 68 |
| expr_137 | ExprNode | (unique, 0x1000041f, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55d634 | 69 |
| expr_139 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x10000063, 8) | — | — |
| stmt_140 | StmtNode | store | 0x55d638 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005db, 8), (register, 0x5008, 8) | — | — |
| stmt_142 | StmtNode | store | 0x55d638 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55d638 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x193, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55d638 | 73 |
| expr_147 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x194, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55d638 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x193, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55d638 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x194, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55d638 | 76 |
| expr_153 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000056b, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55d638 | 77 |
| expr_155 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55d638 | 78 |
| expr_157 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55d638 | 79 |
| expr_159 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55d638 | 80 |
| expr_161 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55d638 | 81 |
| expr_163 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000423, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55d638 | 82 |
| expr_165 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x55d638 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x1000041f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55d638 | 84 |
| expr_169 | ExprNode | (unique, 0x100005db, 8) (unique, 0x10000083, 8) | — | — |
| stmt_170 | StmtNode | load | 0x55d63c | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005e3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55d63c | 86 |
| expr_173 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000563, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55d63c | 87 |
| expr_175 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55d63c | 88 |
| expr_177 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000563, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55d63c | 89 |
| expr_179 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55d63c | 90 |
| expr_181 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000563, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55d63c | 91 |
| expr_183 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x55d63c | 92 |
| expr_185 | ExprNode | (unique, 0x1000046b, 4) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_186 | StmtNode | load | 0x55d63c | 93 |
| expr_187 | ExprNode | (unique, 0x1000046f, 4) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55d63c | 94 |
| expr_189 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_190 | StmtNode | store | 0x55d640 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005eb, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x55d640 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000046b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55d640 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x196, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55d640 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x197, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55d640 | 99 |
| expr_199 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x196, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55d640 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x197, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55d640 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000056b, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55d640 | 102 |
| expr_205 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55d640 | 103 |
| expr_207 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000423, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55d640 | 104 |
| expr_209 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55d640 | 105 |
| expr_211 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000423, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55d640 | 106 |
| expr_213 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x55d640 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000046f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x55d640 | 108 |
| expr_217 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_218 | StmtNode | load | 0x55d644 | 109 |
| expr_219 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005f3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55d644 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000563, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55d644 | 111 |
| expr_223 | ExprNode | (unique, 0x10000073, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55d644 | 112 |
| expr_225 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000563, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55d644 | 113 |
| expr_227 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55d644 | 114 |
| expr_229 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000563, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55d644 | 115 |
| expr_231 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x55d644 | 116 |
| expr_233 | ExprNode | (unique, 0x100004b3, 4) (const, 0x1b1, 4), (unique, 0x1000049b, 8) | — | — |
| stmt_234 | StmtNode | load | 0x55d644 | 117 |
| expr_235 | ExprNode | (unique, 0x100004b7, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x55d644 | 118 |
| expr_237 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_238 | StmtNode | store | 0x55d648 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (register, 0x5008, 8) | — | — |
| stmt_240 | StmtNode | store | 0x55d648 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x100004b3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x55d648 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x199, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x55d648 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x19a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x55d648 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x199, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55d648 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x19a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x55d648 | 125 |
| expr_251 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000056b, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55d648 | 126 |
| expr_253 | ExprNode | (unique, 0x10000093, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x55d648 | 127 |
| expr_255 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000423, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55d648 | 128 |
| expr_257 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55d648 | 129 |
| expr_259 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000423, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55d648 | 130 |
| expr_261 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x55d648 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004b7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55d648 | 132 |
| expr_265 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x10000093, 8) | — | — |
| stmt_266 | StmtNode | load | 0x55d64c | 133 |
| expr_267 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000603, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55d64c | 134 |
| expr_269 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x55d64c | 135 |
| expr_271 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x55d64c | 136 |
| expr_273 | ExprNode | (unique, 0x100004db, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x55d64c | 137 |
| expr_275 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55d64c | 138 |
| expr_277 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x55d64c | 139 |
| expr_279 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x55d64c | 140 |
| expr_281 | ExprNode | (unique, 0x100004fb, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_282 | StmtNode | load | 0x55d64c | 141 |
| expr_283 | ExprNode | (unique, 0x100004ff, 4) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55d64c | 142 |
| expr_285 | ExprNode | (unique, 0x10000603, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_286 | StmtNode | store | 0x55d650 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x55d650 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100004fb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x55d650 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x19c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x55d650 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x19d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55d650 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x19c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55d650 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x19d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55d650 | 149 |
| expr_299 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55d650 | 150 |
| expr_301 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x55d650 | 151 |
| expr_303 | ExprNode | (unique, 0x10000503, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x55d650 | 152 |
| expr_305 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55d650 | 153 |
| expr_307 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x55d650 | 154 |
| expr_309 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | store | 0x55d650 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x55d650 | 156 |
| expr_313 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_314 | StmtNode | call | 0x55d654 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55d654 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x47c00, 4), (const, 0xa2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x55d654 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48000, 4), (const, 0xa2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x55d654 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x49100, 4), (const, 0xa2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55d654 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xa2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55d654 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xa2, 4) | — | — |
| stmt_326 | StmtNode | load | 0x55d658 | 163 |
| expr_327 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x55d658 | 164 |
| expr_329 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55d658 | 165 |
| expr_331 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000bb, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | assignment | 0x55d658 | 166 |
| expr_333 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x55d658 | 167 |
| expr_335 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (register, 0x40d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x55d658 | 168 |
| expr_337 | ExprNode | (unique, 0x10000613, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x55d658 | 169 |
| expr_339 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000061b, 8) | — | — |
| stmt_340 | StmtNode | call | 0x55d664 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_342 | StmtNode | assignment | 0x55d664 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x55d664 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x55d664 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x55d664 | 174 |
| expr_349 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xa9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x55d664 | 175 |
| expr_351 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xa9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x55d668 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x55d66c | 177 |
| expr_355 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_356 | StmtNode | call | 0x55d678 | 178 |
| expr_357 | ExprNode | None (ram, 0x325550, 8), (unique, 0x1000056b, 8), (unique, 0x24100, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x55d678 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x55d678 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x55d678 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x55d678 | 182 |
| expr_365 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xb6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55d678 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xb6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x55d67c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x55d680 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_372 | StmtNode | call | 0x55d68c | 186 |
| expr_373 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_374 | StmtNode | assignment | 0x55d68c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x55d68c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x55d68c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x55d68c | 190 |
| expr_381 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xc8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x55d68c | 191 |
| expr_383 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xc8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x55d694 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x55d698 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x19c, 8) | — | — |
| stmt_388 | StmtNode | store | 0x55d69c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55d69c | 195 |
| expr_391 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xde, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55d69c | 196 |
| expr_393 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xde, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x55d69c | 197 |
| expr_395 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x55d69c | 198 |
| expr_397 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x55d69c | 199 |
| expr_399 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x55d69c | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | store | 0x55d6a4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053b, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x55d6a4 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xe2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x55d6a4 | 203 |
| expr_407 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xe2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x55d6a4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000523, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x55d6a4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x55d6a4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x55d6a4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55d6a4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000543, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x55d6a4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000543, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x55d6a4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x55d6a4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000553, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x55d6a4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055b, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_426 | StmtNode | load | 0x55d6a8 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_428 | StmtNode | store | 0x55d6ac | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x3e, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x55d6ac | 215 |
| expr_431 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xe8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x55d6ac | 216 |
| expr_433 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xe8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55d6ac | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x55d6ac | 218 |
| expr_437 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | store | 0x55d6b0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x55d6b0 | 220 |
| expr_441 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xea, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x55d6b0 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xea, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x55d6b0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000263, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x55d6b0 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0xc, 8) | — | — |
| stmt_448 | StmtNode | load | 0x55d6b4 | 224 |
| expr_449 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x55d6b4 | 225 |
| expr_451 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x55d6b4 | 226 |
| expr_453 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_454 | StmtNode | assignment | 0x55d6b4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x55d6b4 | 228 |
| expr_457 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000623, 8), (register, 0x40d0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x55d6b4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000623, 8) (unique, 0x10000353, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x55d6b4 | 230 |
| expr_461 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000062b, 8) | — | — |
| stmt_462 | StmtNode | store | 0x55d6b8 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x55d6b8 | 232 |
| expr_465 | ExprNode | (unique, 0x74700, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x55d6b8 | 233 |
| expr_467 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x55d6b8 | 234 |
| expr_469 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x55d6b8 | 235 |
| expr_471 | ExprNode | (unique, 0x1000027b, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x55d6b8 | 236 |
| expr_473 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027b, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x55d6bc | 237 |
| expr_475 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_476 | StmtNode | branch | 0x55d6c0 | 238 |
| expr_477 | ExprNode | None (ram, 0x55d61c, 1), (register, 0x108, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x55d6c0 | 239 |
| expr_479 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x23700, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x55d6c4 | 240 |
| expr_481 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x55d6c4 | 241 |
| expr_483 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000293, 8), (const, 0x18, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x55d6cc | 242 |
| expr_485 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x55d6d0 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_488 | StmtNode | assignment | 0x55d6d0 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x55d6d0 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x55d6d4 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_494 | StmtNode | call | 0x55d6d8 | 247 |
| expr_495 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (uniqu... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d5a4 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x55d5a4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x31, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x31, 4) | inferred |
| 2 | 0x55d5a4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x31, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x31, 4) | inferred |
| 3 | 0x55d5b0 | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 4 | 0x55d5b0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x37, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x37, 4) | inferred |
| 5 | 0x55d5b0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x37, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x37, 4) | inferred |
| 6 | 0x55d5b8 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x55d5b8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x3a, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x3a, 4) | inferred |
| 8 | 0x55d5b8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x3a, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x3a, 4) | inferred |
| 9 | 0x55d5b8 | (unique, 0x10000563, 8) = copy((ram, 0xcc2458, 8)) | (unique, 0x10000563, 8) | (ram, 0xcc2458, 8) | inferred |
| 10 | 0x55d5b8 | (unique, 0x1000056b, 8) = copy((ram, 0xcc2460, 8)) | (unique, 0x1000056b, 8) | (ram, 0xcc2460, 8) | inferred |
| 11 | 0x55d5f0 | (ram, 0x323c00, 8)((register, 0x4000, 8), (const, 0xc, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x323c00, 8), (register, 0x4000, 8), (const, 0xc, 4), (const,... | inferred |
| 12 | 0x55d5f0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x54, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x54, 4) | inferred |
| 13 | 0x55d5f0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x54, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x54, 4) | inferred |
| 14 | 0x55d5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x55d5f4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55d5f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 17 | 0x55d5fc | (unique, 0x1000058b, 8) = (unique, 0x10000583, 8) + (const, 0x20, 8) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x20, 8) | exact |
| 18 | 0x55d5fc | (unique, 0x10000583, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000583, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x55d5fc | (unique, 0x23700, 8) = cast((unique, 0x1000058b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058b, 8) | inferred |
| 20 | 0x55d600 | (ram, 0x325b40, 8)((unique, 0x10000563, 8), (unique, 0x23700, 8)) |  | (ram, 0x325b40, 8), (unique, 0x10000563, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x55d600 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x60, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x60, 4) | inferred |
| 22 | 0x55d600 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x60, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x60, 4) | inferred |
| 23 | 0x55d604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x55d604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x55d60c | (register, 0x40d0, 8) = copy((const, 0x1c, 8)) | (register, 0x40d0, 8) | (const, 0x1c, 8) | inferred |
| 26 | 0x55d614 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x55d614 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x55d618 | (unique, 0x10000573, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000573, 8) | (register, 0x40d0, 8) | inferred |
| 29 | 0x55d61c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x55d61c | (register, 0x40d0, 8) = phi((unique, 0x10000573, 8), (unique, 0x1000057b, 8)) | (register, 0x40d0, 8) | (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | inferred |
| 31 | 0x55d61c | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 32 | 0x55d61c | (ram, 0xcc2460, 8) = phi((ram, 0xcc2460, 8), (ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | inferred |
| 33 | 0x55d61c | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x95fa20, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x95fa20, 8) | inferred |
| 34 | 0x55d61c | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x55d61c | (unique, 0x1000059b, 8) = (unique, 0x10000593, 8) + (register, 0x40d0, 8) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (register, 0x40d0, 8) | exact |
| 36 | 0x55d61c | (unique, 0x10000593, 8) = cast((unique, 0x10000133, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000133, 8) | inferred |
| 37 | 0x55d61c | (unique, 0x24100, 8) = cast((unique, 0x1000059b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059b, 8) | inferred |
| 38 | 0x55d620 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x55d620 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 40 | 0x55d620 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 41 | 0x55d620 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 42 | 0x55d620 | (unique, 0x100002cb, 8) = (register, 0x40d0, 8) + (const, 0x4, 8) | (unique, 0x100002cb, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | exact |
| 43 | 0x55d620 | (unique, 0x100002d3, 8) = ptradd((unique, 0x100000db, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100000db, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 44 | 0x55d620 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x55d620 | (unique, 0x100005ab, 8) = (unique, 0x100005a3, 8) + (unique, 0x100002cb, 8) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (unique, 0x100002cb, 8) | exact |
| 46 | 0x55d620 | (unique, 0x100002f3, 8) = ptradd((unique, 0x100000eb, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100000eb, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 47 | 0x55d620 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 48 | 0x55d620 | (unique, 0x100005bb, 8) = (unique, 0x100005b3, 8) + (register, 0x40d0, 8) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (register, 0x40d0, 8) | exact |
| 49 | 0x55d620 | (unique, 0x100005a3, 8) = cast((unique, 0x100002db, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100002db, 8) | inferred |
| 50 | 0x55d620 | (unique, 0xef00, 8) = cast((unique, 0x100005ab, 8)) | (unique, 0xef00, 8) | (unique, 0x100005ab, 8) | inferred |
| 51 | 0x55d620 | (unique, 0x100005b3, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100002fb, 8) | inferred |
| 52 | 0x55d620 | (unique, 0x47f00, 8) = cast((unique, 0x100005bb, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005bb, 8) | inferred |
| 53 | 0x55d624 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 54 | 0x55d624 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 55 | 0x55d624 | (unique, 0x10000313, 8) = ptradd((unique, 0x100000fb, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000313, 8) | (unique, 0x100000fb, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 56 | 0x55d624 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0xc, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0xc, 8) | inferred |
| 57 | 0x55d624 | (unique, 0x100005cb, 8) = (unique, 0x100005c3, 8) + (register, 0x40d0, 8) | (unique, 0x100005cb, 8) | (unique, 0x100005c3, 8), (register, 0x40d0, 8) | exact |
| 58 | 0x55d624 | (unique, 0x100005c3, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0x100005c3, 8) | (unique, 0x1000031b, 8) | inferred |
| 59 | 0x55d624 | (unique, 0xcb00, 8) = cast((unique, 0x100005cb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005cb, 8) | inferred |
| 60 | 0x55d634 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005d3, 8) | exact |
| 61 | 0x55d634 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000563, 8), (const, 0x30, 8) | inferred |
| 62 | 0x55d634 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 63 | 0x55d634 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x30, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000563, 8), (const, 0x30, 8) | inferred |
| 64 | 0x55d634 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x55d634 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x30, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000563, 8), (const, 0x30, 8) | inferred |
| 66 | 0x55d634 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 67 | 0x55d634 | (unique, 0x1000041b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041b, 4) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 68 | 0x55d634 | (unique, 0x1000041f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041f, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 69 | 0x55d634 | (unique, 0x100005d3, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000063, 8) | inferred |
| 70 | 0x55d638 | *((unique, 0x100005db, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005db, 8), (register, 0x5008, 8) | exact |
| 71 | 0x55d638 | *((unique, 0x10000433, 8)) = (unique, 0x1000041b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4) | exact |
| 72 | 0x55d638 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x193, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x193, 4) | inferred |
| 73 | 0x55d638 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x194, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x194, 4) | inferred |
| 74 | 0x55d638 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x193, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x193, 4) | inferred |
| 75 | 0x55d638 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x194, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x194, 4) | inferred |
| 76 | 0x55d638 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x30, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000056b, 8), (const, 0x30, 8) | inferred |
| 77 | 0x55d638 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 78 | 0x55d638 | (unique, 0x10000423, 8) = copy((unique, 0x1000056b, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000056b, 8) | inferred |
| 79 | 0x55d638 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x30, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x30, 8) | inferred |
| 80 | 0x55d638 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x55d638 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x30, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000423, 8), (const, 0x30, 8) | inferred |
| 82 | 0x55d638 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | inferred |
| 83 | 0x55d638 | *((unique, 0x10000443, 8)) = (unique, 0x1000041f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x1000041f, 4) | exact |
| 84 | 0x55d638 | (unique, 0x100005db, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000083, 8) | inferred |
| 85 | 0x55d63c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 86 | 0x55d63c | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x20, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000563, 8), (const, 0x20, 8) | inferred |
| 87 | 0x55d63c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 88 | 0x55d63c | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x20, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000563, 8), (const, 0x20, 8) | inferred |
| 89 | 0x55d63c | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x55d63c | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x20, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000563, 8), (const, 0x20, 8) | inferred |
| 91 | 0x55d63c | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 92 | 0x55d63c | (unique, 0x1000046b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000046b, 4) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 93 | 0x55d63c | (unique, 0x1000046f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000046f, 4) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 94 | 0x55d63c | (unique, 0x100005e3, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000006b, 8) | inferred |
| 95 | 0x55d640 | *((unique, 0x100005eb, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005eb, 8), (register, 0x5008, 8) | exact |
| 96 | 0x55d640 | *((unique, 0x1000047b, 8)) = (unique, 0x1000046b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000046b, 4) | exact |
| 97 | 0x55d640 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x196, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x196, 4) | inferred |
| 98 | 0x55d640 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x197, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x197, 4) | inferred |
| 99 | 0x55d640 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x196, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x196, 4) | inferred |
| 100 | 0x55d640 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x197, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x197, 4) | inferred |
| 101 | 0x55d640 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x20, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000056b, 8), (const, 0x20, 8) | inferred |
| 102 | 0x55d640 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 103 | 0x55d640 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x20, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000423, 8), (const, 0x20, 8) | inferred |
| 104 | 0x55d640 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 105 | 0x55d640 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x20, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000423, 8), (const, 0x20, 8) | inferred |
| 106 | 0x55d640 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 107 | 0x55d640 | *((unique, 0x1000048b, 8)) = (unique, 0x1000046f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000046f, 4) | exact |
| 108 | 0x55d640 | (unique, 0x100005eb, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100005eb, 8) | (unique, 0x1000008b, 8) | inferred |
| 109 | 0x55d644 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 110 | 0x55d644 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 111 | 0x55d644 | (unique, 0x10000073, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 112 | 0x55d644 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 113 | 0x55d644 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 114 | 0x55d644 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 115 | 0x55d644 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 116 | 0x55d644 | (unique, 0x100004b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b3, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 117 | 0x55d644 | (unique, 0x100004b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b7, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 118 | 0x55d644 | (unique, 0x100005f3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000073, 8) | inferred |
| 119 | 0x55d648 | *((unique, 0x100005fb, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (register, 0x5008, 8) | exact |
| 120 | 0x55d648 | *((unique, 0x100004c3, 8)) = (unique, 0x100004b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x100004b3, 4) | exact |
| 121 | 0x55d648 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x199, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x199, 4) | inferred |
| 122 | 0x55d648 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x19a, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x19a, 4) | inferred |
| 123 | 0x55d648 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x199, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x199, 4) | inferred |
| 124 | 0x55d648 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x19a, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x19a, 4) | inferred |
| 125 | 0x55d648 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x10, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000056b, 8), (const, 0x10, 8) | inferred |
| 126 | 0x55d648 | (unique, 0x10000093, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 127 | 0x55d648 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x10, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000423, 8), (const, 0x10, 8) | inferred |
| 128 | 0x55d648 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 129 | 0x55d648 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x10, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000423, 8), (const, 0x10, 8) | inferred |
| 130 | 0x55d648 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x4, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 131 | 0x55d648 | *((unique, 0x100004d3, 8)) = (unique, 0x100004b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004b7, 4) | exact |
| 132 | 0x55d648 | (unique, 0x100005fb, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100005fb, 8) | (unique, 0x10000093, 8) | inferred |
| 133 | 0x55d64c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000603, 8) | exact |
| 134 | 0x55d64c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 135 | 0x55d64c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 136 | 0x55d64c | (unique, 0x100004db, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 137 | 0x55d64c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 138 | 0x55d64c | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 139 | 0x55d64c | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x4, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x4, 8) | inferred |
| 140 | 0x55d64c | (unique, 0x100004fb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004fb, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 141 | 0x55d64c | (unique, 0x100004ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ff, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 142 | 0x55d64c | (unique, 0x10000603, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000603, 8) | (unique, 0x1000007b, 8) | inferred |
| 143 | 0x55d650 | *((unique, 0x1000060b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8) | exact |
| 144 | 0x55d650 | *((unique, 0x1000050b, 8)) = (unique, 0x100004fb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100004fb, 4) | exact |
| 145 | 0x55d650 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x19c, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x19c, 4) | inferred |
| 146 | 0x55d650 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x19d, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x19d, 4) | inferred |
| 147 | 0x55d650 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x19c, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x19c, 4) | inferred |
| 148 | 0x55d650 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x19d, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x19d, 4) | inferred |
| 149 | 0x55d650 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 150 | 0x55d650 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 151 | 0x55d650 | (unique, 0x10000503, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 152 | 0x55d650 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 153 | 0x55d650 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 154 | 0x55d650 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 155 | 0x55d650 | *((unique, 0x1000051b, 8)) = (unique, 0x100004ff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ff, 4) | exact |
| 156 | 0x55d650 | (unique, 0x1000060b, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x1000060b, 8) | (unique, 0x1000009b, 8) | inferred |
| 157 | 0x55d654 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x55d654 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x47c00, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x47c00, 4), (const, 0xa2, 4) | inferred |
| 159 | 0x55d654 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48000, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48000, 4), (const, 0xa2, 4) | inferred |
| 160 | 0x55d654 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x49100, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x49100, 4), (const, 0xa2, 4) | inferred |
| 161 | 0x55d654 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xa2, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xa2, 4) | inferred |
| 162 | 0x55d654 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xa2, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xa2, 4) | inferred |
| 163 | 0x55d658 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 164 | 0x55d658 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 165 | 0x55d658 | (unique, 0x10000333, 8) = ptradd((unique, 0x100000bb, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000bb, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 166 | 0x55d658 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0xc, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0xc, 8) | inferred |
| 167 | 0x55d658 | (unique, 0x1000061b, 8) = (unique, 0x10000613, 8) + (register, 0x40d0, 8) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (register, 0x40d0, 8) | exact |
| 168 | 0x55d658 | (unique, 0x10000613, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000033b, 8) | inferred |
| 169 | 0x55d658 | (unique, 0xcb00, 8) = cast((unique, 0x1000061b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000061b, 8) | inferred |
| 170 | 0x55d664 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x49100, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x49100, 4) | inferred |
| 171 | 0x55d664 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | inferred |
| 172 | 0x55d664 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa9, 4) | inferred |
| 173 | 0x55d664 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | inferred |
| 174 | 0x55d664 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xa9, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xa9, 4) | inferred |
| 175 | 0x55d664 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xa9, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xa9, 4) | inferred |
| 176 | 0x55d668 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 177 | 0x55d66c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 178 | 0x55d678 | (ram, 0x325550, 8)((unique, 0x1000056b, 8), (unique, 0x24100, 8), (const, 0x1, 4)) |  | (ram, 0x325550, 8), (unique, 0x1000056b, 8), (unique, 0x24100, 8), ... | inferred |
| 179 | 0x55d678 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb6, 4) | inferred |
| 180 | 0x55d678 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb6, 4) | inferred |
| 181 | 0x55d678 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | inferred |
| 182 | 0x55d678 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xb6, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xb6, 4) | inferred |
| 183 | 0x55d678 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xb6, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xb6, 4) | inferred |
| 184 | 0x55d67c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 185 | 0x55d680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 186 | 0x55d68c | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x1000056b, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 187 | 0x55d68c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc8, 4) | inferred |
| 188 | 0x55d68c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc8, 4) | inferred |
| 189 | 0x55d68c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc8, 4) | inferred |
| 190 | 0x55d68c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xc8, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xc8, 4) | inferred |
| 191 | 0x55d68c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xc8, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xc8, 4) | inferred |
| 192 | 0x55d694 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 193 | 0x55d698 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x19c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x19c, 8) | inferred |
| 194 | 0x55d69c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 195 | 0x55d69c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xde, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xde, 4) | inferred |
| 196 | 0x55d69c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xde, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xde, 4) | inferred |
| 197 | 0x55d69c | (unique, 0x1000023b, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x55d69c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 199 | 0x55d69c | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 200 | 0x55d69c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 201 | 0x55d6a4 | *((unique, 0x1000053b, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (stack, 0xfffffffffffff... | exact |
| 202 | 0x55d6a4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xe2, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xe2, 4) | inferred |
| 203 | 0x55d6a4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xe2, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xe2, 4) | inferred |
| 204 | 0x55d6a4 | (unique, 0x10000523, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x55d6a4 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 206 | 0x55d6a4 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 207 | 0x55d6a4 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 208 | 0x55d6a4 | (unique, 0x10000543, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x55d6a4 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 210 | 0x55d6a4 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 211 | 0x55d6a4 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x4, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000553, 8), (const, 0x4, 8) | inferred |
| 212 | 0x55d6a4 | *((unique, 0x1000055b, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (stack, 0xfffffffffffff... | exact |
| 213 | 0x55d6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 214 | 0x55d6ac | *((unique, 0x1000025b, 8)) = (const, 0x3e, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x3e, 1) | exact |
| 215 | 0x55d6ac | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xe8, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xe8, 4) | inferred |
| 216 | 0x55d6ac | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xe8, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xe8, 4) | inferred |
| 217 | 0x55d6ac | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 218 | 0x55d6ac | (unique, 0x1000025b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x55d6b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 220 | 0x55d6b0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xea, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xea, 4) | inferred |
| 221 | 0x55d6b0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xea, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xea, 4) | inferred |
| 222 | 0x55d6b0 | (unique, 0x10000263, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x55d6b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0xc, 8) | inferred |
| 224 | 0x55d6b4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 225 | 0x55d6b4 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 226 | 0x55d6b4 | (unique, 0x1000034b, 8) = ptradd((unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 227 | 0x55d6b4 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 228 | 0x55d6b4 | (unique, 0x1000062b, 8) = (unique, 0x10000623, 8) + (register, 0x40d0, 8) | (unique, 0x1000062b, 8) | (unique, 0x10000623, 8), (register, 0x40d0, 8) | exact |
| 229 | 0x55d6b4 | (unique, 0x10000623, 8) = cast((unique, 0x10000353, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000353, 8) | inferred |
| 230 | 0x55d6b4 | (unique, 0xcb00, 8) = cast((unique, 0x1000062b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000062b, 8) | inferred |
| 231 | 0x55d6b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 232 | 0x55d6b8 | (unique, 0x74700, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 233 | 0x55d6b8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf0, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf0, 4) | inferred |
| 234 | 0x55d6b8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf0, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf0, 4) | inferred |
| 235 | 0x55d6b8 | (unique, 0x1000027b, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 236 | 0x55d6b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027b, 8), (const, 0x1, 8) | inferred |
| 237 | 0x55d6bc | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 238 | 0x55d6c0 | if ((register, 0x108, 1)) goto (ram, 0x55d61c, 1) |  | (ram, 0x55d61c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x55d6c0 | (unique, 0x1000057b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057b, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x55d6c4 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x55d6c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000293, 8), (const, 0x18, 8) | inferred |
| 242 | 0x55d6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 243 | 0x55d6d0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 244 | 0x55d6d0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x55d6d0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x55d6d4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 247 | 0x55d6d8 | (ram, 0x319ee0, 8)((unique, 0x23700, 8), (const, 0x3fc00000, 4), (unique, 0x10000633, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (... | inferred |
| 248 | 0x55d6d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x114, 4) | inferred |
| 249 | 0x55d6d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x114, 4) | inferred |
| 250 | 0x55d6d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x114, 4) | inferred |
| 251 | 0x55d6d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x114, 4) | inferred |
| 252 | 0x55d6d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x114, 4) | inferred |
| 253 | 0x55d6d8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x114, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x114, 4) | inferred |
| 254 | 0x55d6d8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x114, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x114, 4) | inferred |
| 255 | 0x55d6d8 | (unique, 0x10000633, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000633, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x55d6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 257 | 0x55d6fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 258 | 0x55d704 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 259 | 0x55d704 | (stack, 0xffffffffffffff80, 4) = copy((const, 0xbf000000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0xbf000000, 4) | inferred |
| 260 | 0x55d704 | (stack, 0xffffffffffffff84, 4) = copy((const, 0xbf000000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xbf000000, 4) | inferred |
| 261 | 0x55d708 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xbf99999a, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xbf99999a, 4) | inferred |
| 262 | 0x55d70c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 263 | 0x55d70c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3f000000, 4) | inferred |
| 264 | 0x55d70c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3f000000, 4) | inferred |
| 265 | 0x55d710 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3f99999a, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3f99999a, 4) | inferred |
| 266 | 0x55d714 | (ram, 0x31f5c0, 8)((unique, 0x1000063b, 8), (unique, 0x10000643, 8), (unique, 0x1000064b, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x1000063b, 8), (unique, 0x10000643, 8... | inferred |
| 267 | 0x55d714 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13a, 4) | inferred |
| 268 | 0x55d714 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13a, 4) | inferred |
| 269 | 0x55d714 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13a, 4) | inferred |
| 270 | 0x55d714 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13a, 4) | inferred |
| 271 | 0x55d714 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13a, 4) | inferred |
| 272 | 0x55d714 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13a, 4) | inferred |
| 273 | 0x55d714 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13a, 4) | inferred |
| 274 | 0x55d714 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x13a, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x13a, 4) | inferred |
| 275 | 0x55d714 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x13a, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x13a, 4) | inferred |
| 276 | 0x55d714 | (unique, 0x1000063b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x55d714 | (unique, 0x10000643, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000643, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x55d714 | (unique, 0x1000064b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064b, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x55d718 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 280 | 0x55d718 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x13e, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x13e, 4) | inferred |
| 281 | 0x55d718 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x13e, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x13e, 4) | inferred |
| 282 | 0x55d718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 283 | 0x55d720 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 284 | 0x55d720 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x142, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x142, 4) | inferred |
| 285 | 0x55d720 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x142, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x142, 4) | inferred |
| 286 | 0x55d720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 287 | 0x55d740 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x55d740 | (ram, 0xcc2458, 8) = copy((ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8) | inferred |
| 289 | 0x55d740 | (ram, 0xcc2460, 8) = copy((ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d578\n0x55d618"]
    BB1["Block 1\n0x55d61c\n0x55d6c0"]
    BB2["Block 2\n0x55d6c4\n0x55d740"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d578 | 0x55d618 | 0 | 1 |
| 1 | 0x55d61c | 0x55d6c0 | 2 | 2 |
| 2 | 0x55d6c4 | 0x55d740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d578\n0x55d61b"]
    BB1["Block 1\n0x55d61c\n0x55d6c3"]
    BB2["Block 2\n0x55d6c4\n0x55d743"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d578 | 0x55d61b | 41 |
| 1 | 0x55d61c | 0x55d6c3 | 42 |
| 2 | 0x55d6c4 | 0x55d743 | 32 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x323c00, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| global_write | addr: (unique, 0x100005db, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| global_write | addr: (unique, 0x100005eb, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0x100005fb, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| global_write | addr: (unique, 0x1000050b, 8) |
| global_write | addr: (unique, 0x1000051b, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |
| global_write | addr: (unique, 0x1000055b, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateHitColModelSkinned["CreateHitColModelSkinned"]
    SetClump_caller["SetClump"]
    SetClump_caller --> CreateHitColModelSkinned
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> CreateHitColModelSkinned
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> CreateHitColModelSkinned
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> CreateHitColModelSkinned
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    CreateHitColModelSkinned -->|"call"| GetAnimHierarchyFromSkinClump_callee
    operator_new_callee["operator_new"]
    CreateHitColModelSkinned -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    CreateHitColModelSkinned -->|"call"| CColModel_callee
    AllocateData_callee["AllocateData"]
    CreateHitColModelSkinned -->|"call"| AllocateData_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    CreateHitColModelSkinned -->|"call"| RwMatrixInvert_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    CreateHitColModelSkinned -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    CreateHitColModelSkinned -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    CreateHitColModelSkinned -->|"call"| RwMatrixTransform_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CreateHitColModelSkinned -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    CreateHitColModelSkinned -->|"call"| Set_callee
    Set_callee["Set"]
    CreateHitColModelSkinned -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CPedModelInfo` | `0x55d514` |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x32c780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x55d5a4` | No | Yes | GetAnimHierarchyFromSkinClump |
| `operator_new` | `CColModel` | `0x320aa0` | `0x55d5b0` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x55d5b8` | No | Yes | CColModel |
| `AllocateData` | `CColModel` | `0x323c00` | `0x55d5f0` | No | Yes | AllocateData |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x55d600` | No | Yes | RwMatrixInvert |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x55d654` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x55d664` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixTransform` | `—` | `0x325550` | `0x55d678` | No | Yes | RwMatrixTransform |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55d68c` | No | Yes | RwV3dTransformPoints |
| `Set` | `CSphere` | `0x319ee0` | `0x55d6d8` | No | Yes | Set |
| `Set` | `CBox` | `0x31f5c0` | `0x55d714` | No | Yes | Set |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947470` | — | — | DATA | No | Yes |
| `0x32c78c` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875868` | — | — | INDIRECTION | No | Yes |
| `0x8c3fb0` | — | — | DATA | No | Yes |
| `0x55d54c` | CPedModelInfo::SetClump | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dab4` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55db08` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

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
