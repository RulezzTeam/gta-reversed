# Function: `ProcessLineOfSight`

> **Qualified Name:** `CCollision::ProcessLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ec3c` |
| **Signature** | `bool ProcessLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x49ec3c` .. `0x49ef6b` |

## Function Metadata

**Comment:**

Collision.cpp:5371
DWARF DIE: 49864a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49ec3c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: TestLineBox_DW @ 0x49da3c | CCollision
 * CALLEE: IsSeeThrough @ 0x31f130 | SurfaceInfos_c
 * CALLEE: IsShootThrough @ 0x31ef30 | SurfaceInfos_c
 * CALLEE: ProcessLineSphere @ 0x49d8e8 | CCollision
 * CALLEE: ProcessLineBox @ 0x49dd7c | CCollision
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: ProcessLineTriangle @ 0x49e6bc | CCollision
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: bool | bool
 * TYPE: float * | float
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColLine * | CColLine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColModel * | CColModel
 */

/* Collision.cpp:5371
   DWARF DIE: 49864a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessLineOfSight
               (CColLine *line,CMatrix *mat,CColModel *colModel,CColPoint *colPoint,
               float *fCollisionRatio,bool bSeeThroughStuff,bool bShootThroughStuff)

{
  RwReal RVar1;
  bool bVar2;
  bool8 bVar3;
  int iVar4;
  long lVar5;
  CCollisionData *pColData;
  long lVar6;
  long lVar7;
  CVector CVar8;
  CVector local_b0;
  CVector local_a0;
  CColLine CStack_90;
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CColLine lineTransform@[???] */
  if (((ProcessLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool)::
        matTransform & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&ProcessLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool)
                                   ::matTransform), iVar4 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    ProcessLineOfSight::matTransform.m_pRwMat = (RwMatrix *)0x0;
    ProcessLineOfSight::matTransform.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&ProcessLineOfSight::matTransform,&__dso_handle);
    __cxa_guard_release(&ProcessLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool)
                         ::matTransform);
  }
  pColData = colModel->m_pColData;
  if (pColData != (CCollisionData *)0x0) {
    Invert(mat,&ProcessLineOfSight::matTransform);
    CVar8 = operator*(&ProcessLineOfSight::matTransform,&line->m_vecStart);
    local_a0.super_RwV3d.z = CVar8.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar8.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar8.super_RwV3d.x;
    CVar8 = operator*(&ProcessLineOfSight::matTransform,&line->m_vecEnd);
    local_b0.super_RwV3d.z = CVar8.super_RwV3d.z;
    local_b0.super_RwV3d.y = CVar8.super_RwV3d.y;
    local_b0.super_RwV3d.x = CVar8.super_RwV3d.x;
    CColLine::CColLine(&CStack_90,&local_a0,&local_b0);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
    bVar2 = TestLineBox_DW(&CStack_90,(CBox *)colModel);
    if (bVar2) {
      local_a0.super_RwV3d.x = *fCollisionRatio;
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfSpheres) {
        lVar5 = 0;
        lVar6 = 0x10;
        do {
          if (((!bSeeThroughStuff) ||
              (bVar3 = SurfaceInfos_c::IsSeeThrough
                                 (&g_surfaceInfos,
                                  (uint)*(byte *)((long)&(pColData->m_pSphereArray->super_CSphere).
                                                         m_vecCentre.super_RwV3d.x + lVar6)),
              bVar3 == '\0')) &&
             ((!bShootThroughStuff ||
              (bVar3 = SurfaceInfos_c::IsShootThrough
                                 (&g_surfaceInfos,
                                  (uint)*(byte *)((long)&(pColData->m_pSphereArray->super_CSphere).
                                                         m_vecCentre.super_RwV3d.x + lVar6)),
              bVar3 == '\0')))) {
            ProcessLineSphere(&CStack_90,
                              (CColSphere *)((long)pColData->m_pSphereArray + lVar6 + -0x10),
                              colPoint,(float *)&local_a0);
          }
          lVar5 = lVar5 + 1;
          lVar6 = lVar6 + 0x14;
        } while (lVar5 < pColData->m_nNoOfSpheres);
      }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfBoxes) {
        lVar5 = 0;
        lVar6 = 0x18;
        do {
          if (((!bSeeThroughStuff) ||
              (bVar3 = SurfaceInfos_c::IsSeeThrough
                                 (&g_surfaceInfos,
                                  (uint)*(byte *)((long)&(pColData->m_pBoxArray->super_CBox).
                                                         m_vecMin.super_RwV3d.x + lVar6)),
              bVar3 == '\0')) &&
             ((!bShootThroughStuff ||
              (bVar3 = SurfaceInfos_c::IsShootThrough
                                 (&g_surfaceInfos,
                                  (uint)*(byte *)((long)&(pColData->m_pBoxArray->super_CBox).
                                                         m_vecMin.super_RwV3d.x + lVar6)),
              bVar3 == '\0')))) {
            ProcessLineBox(&CStack_90,(CColBox *)((long)pColData->m_pBoxArray + lVar6 + -0x18),
                           colPoint,(float *)&local_a0);
          }
          lVar5 = lVar5 + 1;
          lVar6 = lVar6 + 0x1c;
        } while (lVar5 < pColData->m_nNoOfBoxes);
      }
      CalculateTrianglePlanes(pColData);
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfTriangles) {
        lVar7 = 0;
        lVar5 = 0;
        lVar6 = 0xc;
        do {
          if ((((!bSeeThroughStuff) ||
               (bVar3 = SurfaceInfos_c::IsSeeThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&pColData->m_pTriangleArray->m_nIndex1 +
                                                  lVar6)), bVar3 == '\0')) &&
              ((!bShootThroughStuff ||
               (bVar3 = SurfaceInfos_c::IsShootThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&pColData->m_pTriangleArray->m_nIndex1 +
                                                  lVar6)), bVar3 == '\0')))) &&
             (bVar2 = ProcessLineTriangle(&CStack_90,pColData->m_pTriCompressedVectorArray,
                                          (CColTriangle *)
                                          ((long)pColData->m_pTriangleArray + lVar6 + -0xc),
                                          (CColTrianglePlane *)
                                          ((long)&(pColData->m_pTrianglePlaneArray->
                                                  m_compressedNormal).super_RwV3d.x + lVar7),
                                          colPoint,(float *)&local_a0,(CStoredCollPoly *)0x0), bVar2
             )) {
            ms_iProcessLineNumCrossings = ms_iProcessLineNumCrossings + 1;
          }
          lVar5 = lVar5 + 1;
          lVar6 = lVar6 + 0x10;
          lVar7 = lVar7 + 0x14;
        } while (lVar5 < pColData->m_nNoOfTriangles);
      }
      RVar1 = local_a0.super_RwV3d.x;
      if (local_a0.super_RwV3d.x < *fCollisionRatio) {
        CVar8 = operator*(mat,&colPoint->m_vecPosition);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        (colPoint->m_vecPosition).super_RwV3d.x = CVar8.super_RwV3d.x;
        (colPoint->m_vecPosition).super_RwV3d.y = CVar8.super_RwV3d.y;
        (colPoint->m_vecPosition).super_RwV3d.z = CVar8.super_RwV3d.z;
        CVar8 = Multiply3x3(mat,&colPoint->m_vecNormal);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
        (colPoint->m_vecNormal).super_RwV3d.x = CVar8.super_RwV3d.x;
        (colPoint->m_vecNormal).super_RwV3d.y = CVar8.super_RwV3d.y;
        (colPoint->m_vecNormal).super_RwV3d.z = CVar8.super_RwV3d.z;
        *fCollisionRatio = RVar1;
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ec3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49ec88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000153, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x49ec88` | **CBRANCH** | `` | `(ram, 0x49eccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x49ec88` | **INT_AND** | `(unique, 0x10000153, 1)` | `(ram, 0xa72fd8, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x49ec94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 5 | `0x49ec94` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49ec94` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x49ec94` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49ec94` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49ec94` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xa72fd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49ec98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x49ec98` | **CBRANCH** | `` | `(ram, 0x49eccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x49eca4` | **COPY** | `(ram, 0xa72fc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x49eca8` | **COPY** | `(ram, 0xa72fd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x49ecbc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000016c, 8), (unique, 0x1000017c, 8),...` | Direct function call |
| 15 | `0x49ecbc` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x49ecbc` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x49ecbc` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x49ecbc` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49ecbc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49ecbc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49ecbc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xa72f88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49ecc8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001a4, 8)` | Direct function call |
| 23 | `0x49ecc8` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x49ecc8` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x49ecc8` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49ecc8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49ecc8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xa72fd8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49eccc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x49eccc` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x49eccc` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x49eccc` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x49eccc` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x49eccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49ecd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x49ecd0` | **CBRANCH** | `` | `(ram, 0x49ef44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x49ece4` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x10000184, 8)` | Direct function call |
| 37 | `0x49ece4` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49ece4` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49ece4` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x49ece4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49ece4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xa72f88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49ecf0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000018c, 8), (unique, 0x10000508, 8)` | Direct function call |
| 43 | `0x49ecf0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x49ecf0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x49ecf0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x49ecf0` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x49ecf0` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x49ecf0` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x49ecf0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x49ecf0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xa72f88, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49ecf0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x49ecf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49ed04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000194, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x49ed04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x49ed04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x49ed04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x49ed04` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x49ed04` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x49ed04` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x49ed04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49ed04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49ed04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49ed04` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49ed04` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xa72f88, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49ed08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x49ed0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x49ed1c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 68 | `0x49ed1c` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49ed1c` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49ed1c` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49ed1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49ed1c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49ed20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49ed28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x10000510, 8)` | Direct function call |
| 80 | `0x49ed28` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49ed28` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49ed28` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49ed28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49ed28` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49ed28` | **CAST** | `(unique, 0x10000510, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 91 | `0x49ed2c` | **CBRANCH** | `` | `(ram, 0x49ef44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x49ed34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 93 | `0x49ed3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 94 | `0x49ed3c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x49ed44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 96 | `0x49ed44` | **CBRANCH** | `` | `(ram, 0x49edc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x49ed50` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x49ed54` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 99 | `0x49ed58` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 100 | `0x49ed58` | **CBRANCH** | `` | `(ram, 0x49ed74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x49ed58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x49ed58` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x49ed58` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x49ed58` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49ed58` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49ed58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49ed58` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49ed5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x49ed5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49ed64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x49ed64` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49ed64` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49ed64` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x49ed64` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x49ed64` | **INT_ADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (register, 0x40d0, 8)` | Integer addition |
| 121 | `0x49ed64` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 122 | `0x49ed64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 123 | `0x49ed68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x100001ac, 8), (register, 0x4008, 4)` | Direct function call |
| 124 | `0x49ed68` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x49ed68` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49ed68` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49ed68` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x49ed68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x49ed68` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x49ed68` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49ed70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x49ed70` | **CBRANCH** | `` | `(ram, 0x49edac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x49ed74` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 139 | `0x49ed74` | **CBRANCH** | `` | `(ram, 0x49ed90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x49ed74` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x49ed74` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x49ed74` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x49ed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x49ed74` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x49ed78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x49ed78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x49ed80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 153 | `0x49ed80` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49ed80` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49ed80` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x49ed80` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x49ed80` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (register, 0x40d0, 8)` | Integer addition |
| 158 | `0x49ed80` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 159 | `0x49ed80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 160 | `0x49ed84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x100001b4, 8), (register, 0x4008, 4)` | Direct function call |
| 161 | `0x49ed84` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x49ed84` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49ed84` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49ed84` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49ed84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49ed84` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x49ed84` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49ed8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x49ed8c` | **CBRANCH** | `` | `(ram, 0x49edac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x49ed90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x49ed90` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x49ed90` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x49ed90` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x49ed90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x49ed90` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x49ed90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x49ed94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x49ed98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x49eda4` | **INT_ADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (unique, 0x1000025c, 8)` | Integer addition |
| 190 | `0x49eda4` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 191 | `0x49eda4` | **CAST** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 192 | `0x49eda4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000540, 8)` | Type cast without changing bit representation |
| 193 | `0x49eda8` | **CALL** | `` | `(ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 194 | `0x49eda8` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49eda8` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49eda8` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49eda8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49eda8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49eda8` | **CAST** | `(unique, 0x10000548, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x49edac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 206 | `0x49edac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x49edac` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x49edac` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x49edac` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x49edac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x49edac` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x49edac` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x49edb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 219 | `0x49edb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Integer addition |
| 220 | `0x49edbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 221 | `0x49edbc` | **CBRANCH** | `` | `(ram, 0x49ed58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x49edc0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x49edc0` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x49edc0` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x49edc0` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x49edc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x49edc0` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x49edc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49edc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 235 | `0x49edc8` | **CBRANCH** | `` | `(ram, 0x49ee44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x49edd4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x49edd8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 238 | `0x49eddc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 239 | `0x49eddc` | **CBRANCH** | `` | `(ram, 0x49edf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x49eddc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x49eddc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x49eddc` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x49eddc` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x49eddc` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x49eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x49eddc` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x49ede0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x49ede0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x49ede8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 255 | `0x49ede8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x49ede8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x49ede8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49ede8` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49ede8` | **INT_ADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (register, 0x40d0, 8)` | Integer addition |
| 260 | `0x49ede8` | **CAST** | `(unique, 0x10000550, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 261 | `0x49ede8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 262 | `0x49edec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x100001bc, 8), (register, 0x4008, 4)` | Direct function call |
| 263 | `0x49edec` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x49edec` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49edec` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x49edec` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x49edec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x49edec` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x49edec` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x49edf4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 276 | `0x49edf4` | **CBRANCH** | `` | `(ram, 0x49ee30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x49edf8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 278 | `0x49edf8` | **CBRANCH** | `` | `(ram, 0x49ee14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x49edf8` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x49edf8` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x49edf8` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49edf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x49edf8` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49edfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x49edfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x49ee04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 292 | `0x49ee04` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x49ee04` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x49ee04` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x49ee04` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x49ee04` | **INT_ADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (register, 0x40d0, 8)` | Integer addition |
| 297 | `0x49ee04` | **CAST** | `(unique, 0x10000560, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 298 | `0x49ee04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 299 | `0x49ee08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x100001c4, 8), (register, 0x4008, 4)` | Direct function call |
| 300 | `0x49ee08` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x49ee08` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x49ee08` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x49ee08` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x49ee08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49ee08` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49ee08` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x49ee10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x49ee10` | **CBRANCH** | `` | `(ram, 0x49ee30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x49ee14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x49ee14` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x49ee14` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x49ee14` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x49ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x49ee14` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x49ee14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x49ee18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x49ee1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x49ee28` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (unique, 0x100002bc, 8)` | Integer addition |
| 329 | `0x49ee28` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 330 | `0x49ee28` | **CAST** | `(unique, 0x10000570, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 331 | `0x49ee28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000578, 8)` | Type cast without changing bit representation |
| 332 | `0x49ee2c` | **CALL** | `` | `(ram, 0x49dd7c, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 333 | `0x49ee2c` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x49ee2c` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x49ee2c` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x49ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x49ee2c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x49ee2c` | **CAST** | `(unique, 0x10000580, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 344 | `0x49ee30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 345 | `0x49ee30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x49ee30` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x49ee30` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x49ee30` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x49ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x49ee30` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x49ee30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x49ee34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 358 | `0x49ee38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Integer addition |
| 359 | `0x49ee40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 360 | `0x49ee40` | **CBRANCH** | `` | `(ram, 0x49eddc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 361 | `0x49ee44` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x49ee44` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x49ee44` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x49ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x49ee44` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x49ee48` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x40c0, 8)` | Direct function call |
| 372 | `0x49ee48` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49ee48` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49ee48` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x49ee48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x49ee48` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x49ee4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x49ee4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x49ee54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 385 | `0x49ee54` | **CBRANCH** | `` | `(ram, 0x49eefc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 386 | `0x49ee68` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 387 | `0x49ee6c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 388 | `0x49ee70` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 389 | `0x49ee74` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 390 | `0x49ee74` | **CBRANCH** | `` | `(ram, 0x49ee90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x49ee74` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x49ee74` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x49ee74` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x49ee74` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x49ee74` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x49ee74` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x49ee74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x49ee74` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x49ee78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x49ee78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x49ee80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x49ee80` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49ee80` | **INT_ADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (register, 0x40e0, 8)` | Integer addition |
| 409 | `0x49ee80` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 410 | `0x49ee80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 411 | `0x49ee84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x100001cc, 8), (register, 0x4008, 4)` | Direct function call |
| 412 | `0x49ee84` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x49ee84` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x49ee84` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x49ee84` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49ee84` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49ee84` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x49ee8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 425 | `0x49ee8c` | **CBRANCH** | `` | `(ram, 0x49eee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x49ee90` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 427 | `0x49ee90` | **CBRANCH** | `` | `(ram, 0x49eeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x49ee90` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x49ee90` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x49ee90` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x49ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x49ee90` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x49ee94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x49ee94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x49ee9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 441 | `0x49ee9c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x49ee9c` | **INT_ADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (register, 0x40e0, 8)` | Integer addition |
| 443 | `0x49ee9c` | **CAST** | `(unique, 0x10000598, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 444 | `0x49ee9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 445 | `0x49eea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x100001d4, 8), (register, 0x4008, 4)` | Direct function call |
| 446 | `0x49eea0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x49eea0` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49eea0` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49eea0` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49eea0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49eea0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x49eea8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 459 | `0x49eea8` | **CBRANCH** | `` | `(ram, 0x49eee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 460 | `0x49eeac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 461 | `0x49eeac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 462 | `0x49eeac` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x49eeac` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x49eeac` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x49eeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x49eeac` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x49eeac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x49eeac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x49eeb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x49eeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x49eeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x49eeb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x49eec0` | **INT_ADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (unique, 0x1000032c, 8)` | Integer addition |
| 479 | `0x49eec0` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 480 | `0x49eec0` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 481 | `0x49eec0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 482 | `0x49eec4` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x49eec4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x49eec4` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x49eec4` | **INT_ADD** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (register, 0x40d0, 8)` | Integer addition |
| 486 | `0x49eec4` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 487 | `0x49eec4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005c0, 8)` | Type cast without changing bit representation |
| 488 | `0x49eed0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e6bc, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 489 | `0x49eed0` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x49eed0` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x49eed0` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x49eed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x49eed0` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x49eed0` | **CAST** | `(unique, 0x100005c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 500 | `0x49eed4` | **CBRANCH** | `` | `(ram, 0x49eee4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 501 | `0x49eedc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x49eee4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 503 | `0x49eee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 504 | `0x49eee4` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x49eee4` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x49eee4` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x49eee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x49eee4` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x49eee4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x49eee8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 516 | `0x49eeec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Integer addition |
| 517 | `0x49eef0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Integer addition |
| 518 | `0x49eef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 519 | `0x49eef8` | **CBRANCH** | `` | `(ram, 0x49ee74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x49eefc` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x49eefc` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x49eefc` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x49eefc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x49eefc` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x49eefc` | **COPY** | `(unique, 0x10000504, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 531 | `0x49ef04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 532 | `0x49ef08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 533 | `0x49ef0c` | **CBRANCH** | `` | `(ram, 0x49ef44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 534 | `0x49ef18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x100005d0, 8)` | Direct function call |
| 535 | `0x49ef18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x49ef18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x49ef18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x49ef18` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x49ef18` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x49ef18` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x49ef18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x49ef18` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x49ef18` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x49ef1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x49ef24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 551 | `0x49ef24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 552 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x49ef24` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x49ef24` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x49ef24` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x49ef24` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x49ef24` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x49ef24` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x49ef24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x49ef28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 567 | `0x49ef28` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x49ef28` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x49ef28` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x49ef28` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x49ef28` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x49ef28` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x49ef28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x49ef2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 575 | `0x49ef2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x49ef2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x49ef2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x49ef2c` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x49ef2c` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x49ef2c` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x49ef2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x49ef2c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x49ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (register, 0x5000, 4)` | Store value to memory address |
| 589 | `0x49ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 590 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49ef34` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49ef34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x49ef34` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x49ef34` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x49ef34` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x49ef34` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x49ef34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000042c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x49ef38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 605 | `0x49ef38` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x49ef38` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x49ef38` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x49ef38` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x49ef38` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x49ef38` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x49ef38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x49ef3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000504, 4)` | Store value to memory address |
| 613 | `0x49ef3c` | **INDIRECT** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x49ef3c` | **INDIRECT** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x49ef3c` | **INDIRECT** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x49ef3c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x49ef44` | **MULTIEQUAL** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x49ef44` | **MULTIEQUAL** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x49ef44` | **MULTIEQUAL** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x49ef44` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x49ef48` | **COPY** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8)` | Direct copy/assignment of a value |
| 622 | `0x49ef48` | **COPY** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4)` | Direct copy/assignment of a value |
| 623 | `0x49ef48` | **COPY** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1)` | Direct copy/assignment of a value |
| 624 | `0x49ef48` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 625 | `0x49ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 626 | `0x49ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 627 | `0x49ef68` | **COPY** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8)` | Direct copy/assignment of a value |
| 628 | `0x49ef68` | **COPY** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4)` | Direct copy/assignment of a value |
| 629 | `0x49ef68` | **COPY** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1)` | Direct copy/assignment of a value |
| 630 | `0x49ef68` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 631 | `0x49ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 632 | `0x49ef68` | **COPY** | `(ram, 0xa72fc8, 8)` | `(ram, 0xa72fc8, 8)` | Direct copy/assignment of a value |
| 633 | `0x49ef68` | **COPY** | `(ram, 0xa72fd0, 4)` | `(ram, 0xa72fd0, 4)` | Direct copy/assignment of a value |
| 634 | `0x49ef68` | **COPY** | `(ram, 0xa72fd8, 1)` | `(ram, 0xa72fd8, 1)` | Direct copy/assignment of a value |
| 635 | `0x49ef68` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 636 | `0x49ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 220 | 461 | 241 |
| fCollisionRatio | (register, 0x4020, 8) | ? | — | 194 | 648 | 454 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 194 | 2619 | 2425 |
| local_a0 | (register, 0x5000, 4) | ? | — | 757 | 2590 | 1833 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2590 | 2591 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2591 | 2592 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2592 | 2592 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2593 | 2621 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2593 | 2621 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2594 | 2621 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2594 | 2617 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2595 | 2617 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2595 | 2616 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2616 | 2619 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2613 | 2618 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2596 | 2615 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2596 | 2615 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2597 | 2615 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2597 | 2612 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2598 | 2612 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2598 | 2611 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2611 | 2614 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2599 | 2613 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2599 | 2608 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2600 | 2610 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2600 | 2610 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2601 | 2610 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2601 | 2606 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2602 | 2606 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2602 | 2605 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2605 | 2608 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2314 | 3424 | 1110 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2603 | 2604 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2604 | 2604 | 0 |
| bShootThroughStuff | (register, 0x4030, 1) | ? | — | 240 | 481 | 241 |
| RVar1 | (unique, 0x10000504, 4) | ? | — | 648 | 3424 | 2776 |
| bVar2 | (register, 0x4000, 1) | ? | — | 185 | 190 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 539 | 544 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 233 | 236 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 253 | 256 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 350 | 353 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 370 | 373 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 474 | 477 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 494 | 497 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 77 | 78 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 291 | 1851 | 1560 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 408 | 1846 | 1438 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 563 | 1872 | 1309 |
| lVar5 | (register, 0x4098, 8) | ? | — | 291 | 1851 | 1560 |
| lVar5 | (register, 0x4098, 8) | ? | — | 216 | 1851 | 1635 |
| lVar5 | (register, 0x4098, 8) | ? | — | 408 | 1846 | 1438 |
| lVar5 | (register, 0x4098, 8) | ? | — | 331 | 1846 | 1515 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 563 | 1872 | 1309 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 455 | 1872 | 1417 |
| local_b0 | (register, 0x5000, 4) | ? | — | 761 | 2477 | 1716 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2477 | 2478 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2478 | 2505 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2479 | 2507 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2479 | 2507 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2480 | 2507 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2480 | 2503 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2481 | 2503 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2481 | 2502 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2502 | 2505 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2499 | 2504 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2482 | 2501 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2482 | 2501 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2483 | 2501 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2483 | 2498 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2484 | 2498 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2484 | 2497 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2497 | 2500 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2485 | 2499 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2485 | 2494 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2486 | 2496 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2486 | 2496 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2487 | 2496 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2487 | 2492 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2488 | 2492 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2488 | 2491 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2491 | 2494 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2489 | 2493 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2489 | 2490 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2490 | 2490 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 132 | 639 | 507 |
| pColData | (register, 0x40c0, 8) | ? | — | 118 | 3357 | 3239 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 298 | 1870 | 1572 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 415 | 1866 | 1451 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 570 | 1876 | 1306 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 298 | 3408 | 3110 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 217 | 1870 | 1653 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 415 | 3412 | 2997 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 334 | 1866 | 1532 |
| lVar6 | (register, 0x40e0, 8) | ? | — | 570 | 3354 | 2784 |
| lVar6 | (register, 0x40e0, 8) | ? | — | 458 | 1876 | 1418 |
| line | (register, 0x4000, 8) | ? | — | 3314 | 3425 | 111 |
| colPoint | (register, 0x4018, 8) | ? | — | 284 | 3450 | 3166 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 577 | 1864 | 1287 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 577 | 3399 | 2822 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 454 | 1864 | 1410 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 136 | 757 | 621 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 152 | 761 | 609 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 623 | 765 | 142 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 639 | 769 | 130 |
| colModel | (register, 0x4010, 8) | ? | — | 3313 | 3426 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSeeThroughStuff | bool | 1 |
| fCollisionRatio | float * | 1 |
| bShootThroughStuff | bool | 1 |
| mat | CMatrix * | 1 |
| line | CColLine * | 1 |
| colPoint | CColPoint * | 1 |
| colModel | CColModel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ed58 | INDIRECT@0x49ed68, MULTIEQUAL@0x49ed74 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ed74 | INDIRECT@0x49ed84, MULTIEQUAL@0x49ed90 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ed90 | INDIRECT@0x49eda8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49edac | MULTIEQUAL@0x49ed58, MULTIEQUAL@0x49edc0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49edc0 | MULTIEQUAL@0x49eddc, MULTIEQUAL@0x49ee44 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49eddc | INDIRECT@0x49edec, MULTIEQUAL@0x49edf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49edf8 | INDIRECT@0x49ee08, MULTIEQUAL@0x49ee14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ee14 | INDIRECT@0x49ee2c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ee30 | MULTIEQUAL@0x49eddc, MULTIEQUAL@0x49ee44 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ee44 | INDIRECT@0x49ee48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ee74 | INDIRECT@0x49ee84, MULTIEQUAL@0x49ee90 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49ee90 | INDIRECT@0x49eea0, MULTIEQUAL@0x49eeac |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49eeac | INDIRECT@0x49eed0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49eee4 | MULTIEQUAL@0x49ee74, MULTIEQUAL@0x49eefc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x49eefc | COPY@0x49eefc, FLOAT_LESS@0x49ef08, INDIRECT@0x49ef18 |
| lVar5 | (register, 0x4098, 8) | 0x49ed58 | INT_ADD@0x49edb0 |
| lVar5 | (register, 0x4098, 8) | 0x49eddc | INT_ADD@0x49ee34 |
| lVar5 | (register, 0x40d8, 8) | 0x49ee74 | INT_ADD@0x49eee8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ed58 | INDIRECT@0x49ed68, MULTIEQUAL@0x49ed74 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ed74 | INDIRECT@0x49ed84, MULTIEQUAL@0x49ed90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ed90 | INDIRECT@0x49eda8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49edac | MULTIEQUAL@0x49ed58, MULTIEQUAL@0x49edc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49edc0 | MULTIEQUAL@0x49eddc, MULTIEQUAL@0x49ee44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49eddc | INDIRECT@0x49edec, MULTIEQUAL@0x49edf8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49edf8 | INDIRECT@0x49ee08, MULTIEQUAL@0x49ee14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ee14 | INDIRECT@0x49ee2c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ee30 | MULTIEQUAL@0x49eddc, MULTIEQUAL@0x49ee44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ee44 | INDIRECT@0x49ee48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ee74 | INDIRECT@0x49ee84, MULTIEQUAL@0x49ee90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49ee90 | INDIRECT@0x49eea0, MULTIEQUAL@0x49eeac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49eeac | INDIRECT@0x49eed0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49eee4 | MULTIEQUAL@0x49ee74, MULTIEQUAL@0x49eefc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x49eefc | INDIRECT@0x49ef18 |
| lVar6 | (register, 0x40d0, 8) | 0x49ed58 | INT_ADD@0x49ed64, INT_ADD@0x49ed80, INT_ADD@0x49eda4, INT_ADD@0x49edb4 |
| lVar6 | (register, 0x40d0, 8) | 0x49eddc | INT_ADD@0x49ede8, INT_ADD@0x49ee04, INT_ADD@0x49ee28, INT_ADD@0x49ee38 |
| lVar6 | (register, 0x40e0, 8) | 0x49ee74 | INT_ADD@0x49ee80, INT_ADD@0x49ee9c, INT_ADD@0x49eec0, INT_ADD@0x49eeec |
| lVar7 | (register, 0x40d0, 8) | 0x49ee74 | INT_ADD@0x49eec4, INT_ADD@0x49eef0 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 299

## Decompiler AST

Nodes: 1308 | Edges: 1307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49ec3c | — |
| block_1 | BlockNode | B1 | 0x49ec8c | — |
| block_2 | BlockNode | B2 | 0x49ec9c | — |
| block_3 | BlockNode | B3 | 0x49eccc | — |
| block_4 | BlockNode | B4 | 0x49ecd4 | — |
| block_5 | BlockNode | B5 | 0x49ed30 | — |
| block_6 | BlockNode | B6 | 0x49ed48 | — |
| block_7 | BlockNode | B7 | 0x49ed58 | — |
| block_8 | BlockNode | B8 | 0x49ed5c | — |
| block_9 | BlockNode | B9 | 0x49ed74 | — |
| block_10 | BlockNode | B10 | 0x49ed78 | — |
| block_11 | BlockNode | B11 | 0x49ed90 | — |
| block_12 | BlockNode | B12 | 0x49edac | — |
| block_13 | BlockNode | B13 | 0x49edc0 | — |
| block_14 | BlockNode | B14 | 0x49edcc | — |
| block_15 | BlockNode | B15 | 0x49eddc | — |
| block_16 | BlockNode | B16 | 0x49ede0 | — |
| block_17 | BlockNode | B17 | 0x49edf8 | — |
| block_18 | BlockNode | B18 | 0x49edfc | — |
| block_19 | BlockNode | B19 | 0x49ee14 | — |
| block_20 | BlockNode | B20 | 0x49ee30 | — |
| block_21 | BlockNode | B21 | 0x49ee44 | — |
| block_22 | BlockNode | B22 | 0x49ee58 | — |
| block_23 | BlockNode | B23 | 0x49ee74 | — |
| block_24 | BlockNode | B24 | 0x49ee78 | — |
| block_25 | BlockNode | B25 | 0x49ee90 | — |
| block_26 | BlockNode | B26 | 0x49ee94 | — |
| block_27 | BlockNode | B27 | 0x49eeac | — |
| block_28 | BlockNode | B28 | 0x49eed8 | — |
| block_29 | BlockNode | B29 | 0x49eee4 | — |
| block_30 | BlockNode | B30 | 0x49eefc | — |
| block_31 | BlockNode | B31 | 0x49ef10 | — |
| block_32 | BlockNode | B32 | 0x49ef44 | — |
| stmt_0 | StmtNode | assignment | 0x49ec3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49ec88 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000153, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x49ec88 | 2 |
| expr_5 | ExprNode | None (ram, 0x49eccc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x49ec88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000153, 1) (ram, 0xa72fd8, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x49ec94 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49ec94 | 5 |
| expr_11 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x4d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49ec94 | 6 |
| expr_13 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x4d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49ec94 | 7 |
| expr_15 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49ec94 | 8 |
| expr_17 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49ec94 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xa72fd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49ec98 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x49ec98 | 11 |
| expr_23 | ExprNode | None (ram, 0x49eccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x49eca4 | 12 |
| expr_25 | ExprNode | (ram, 0xa72fc8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49eca8 | 13 |
| expr_27 | ExprNode | (ram, 0xa72fd0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x49ecbc | 14 |
| expr_29 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000016c, 8), (unique, 0x1000017c, 8), (u... | — | — |
| stmt_30 | StmtNode | assignment | 0x49ecbc | 15 |
| expr_31 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x6a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49ecbc | 16 |
| expr_33 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x6a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49ecbc | 17 |
| expr_35 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x6a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49ecbc | 18 |
| expr_37 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x6a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ecbc | 19 |
| expr_39 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49ecbc | 20 |
| expr_41 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ecbc | 21 |
| expr_43 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xa72f88, 8) | — | — |
| stmt_44 | StmtNode | call | 0x49ecc8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ecc8 | 23 |
| expr_47 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x74, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ecc8 | 24 |
| expr_49 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x74, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ecc8 | 25 |
| expr_51 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x74, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49ecc8 | 26 |
| expr_53 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ecc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xa72fd8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x49eccc | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49eccc | 29 |
| expr_59 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49eccc | 30 |
| expr_61 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49eccc | 31 |
| expr_63 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x49eccc | 32 |
| expr_65 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49eccc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ecd0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x49ecd0 | 35 |
| expr_71 | ExprNode | None (ram, 0x49ef44, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x49ece4 | 36 |
| expr_73 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x10000184, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49ece4 | 37 |
| expr_75 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49ece4 | 38 |
| expr_77 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49ece4 | 39 |
| expr_79 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49ece4 | 40 |
| expr_81 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ece4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xa72f88, 8) | — | — |
| stmt_84 | StmtNode | call | 0x49ecf0 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x1000018c, 8), (unique, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x49ecf0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49ecf0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49ecf0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49ecf0 | 46 |
| expr_93 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49ecf0 | 47 |
| expr_95 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49ecf0 | 48 |
| expr_97 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49ecf0 | 49 |
| expr_99 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49ecf0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xa72f88, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49ecf0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000508, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49ecf4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x49ed04 | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000194, 8), (unique, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x49ed04 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49ed04 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49ed04 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49ed04 | 57 |
| expr_115 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49ed04 | 58 |
| expr_117 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49ed04 | 59 |
| expr_119 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49ed04 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49ed04 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49ed04 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x98, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49ed04 | 63 |
| expr_127 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x98, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49ed04 | 64 |
| expr_129 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xa72f88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49ed08 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49ed0c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_134 | StmtNode | call | 0x49ed1c | 67 |
| expr_135 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_136 | StmtNode | assignment | 0x49ed1c | 68 |
| expr_137 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0xaf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49ed1c | 69 |
| expr_139 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0xaf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49ed1c | 70 |
| expr_141 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0xaf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49ed1c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0xaf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49ed1c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0xaf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49ed1c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0xaf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ed1c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xaf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49ed1c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xaf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ed1c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xaf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ed1c | 77 |
| expr_155 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xaf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ed20 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_158 | StmtNode | call | 0x49ed28 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_160 | StmtNode | assignment | 0x49ed28 | 80 |
| expr_161 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0xb9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ed28 | 81 |
| expr_163 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49ed28 | 82 |
| expr_165 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0xb9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ed28 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49ed28 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ed28 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49ed28 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49ed28 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49ed28 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49ed28 | 89 |
| expr_179 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xb9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49ed28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000510, 8) (register, 0x4010, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x49ed2c | 91 |
| expr_183 | ExprNode | None (ram, 0x49ef44, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | load | 0x49ed34 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_186 | StmtNode | load | 0x49ed3c | 93 |
| expr_187 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ed3c | 94 |
| expr_189 | ExprNode | (unique, 0x1000020c, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49ed44 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x49ed44 | 96 |
| expr_193 | ExprNode | None (ram, 0x49edc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x49ed50 | 97 |
| expr_195 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49ed54 | 98 |
| expr_197 | ExprNode | (register, 0x40d0, 8) (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49ed58 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (register, 0x4028, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x49ed58 | 100 |
| expr_201 | ExprNode | None (ram, 0x49ed74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x49ed58 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49ed58 | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49ed58 | 103 |
| expr_207 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49ed58 | 104 |
| expr_209 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49ed58 | 105 |
| expr_211 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x49ed58 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x49ed58 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x49ed58 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x49ed58 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x49ed58 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x49ed58 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x49ed58 | 112 |
| expr_225 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_226 | StmtNode | load | 0x49ed5c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x49ed5c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x49ed64 | 115 |
| expr_231 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49ed64 | 116 |
| expr_233 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49ed64 | 117 |
| expr_235 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49ed64 | 118 |
| expr_237 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49ed64 | 119 |
| expr_239 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x49ed64 | 120 |
| expr_241 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (register, 0x40d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49ed64 | 121 |
| expr_243 | ExprNode | (unique, 0x10000518, 8) (unique, 0x100004c4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x49ed64 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000520, 8) | — | — |
| stmt_246 | StmtNode | call | 0x49ed68 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x31f130, 8), (unique, 0x100001ac, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x49ed68 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x49ed68 | 125 |
| expr_251 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0xe9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49ed68 | 126 |
| expr_253 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0xe9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49ed68 | 127 |
| expr_255 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0xe9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49ed68 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49ed68 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xe9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49ed68 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49ed68 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49ed68 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49ed68 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49ed68 | 134 |
| expr_269 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xe9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49ed68 | 135 |
| expr_271 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49ed70 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x49ed70 | 137 |
| expr_275 | ExprNode | None (ram, 0x49edac, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x49ed74 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (register, 0x4030, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x49ed74 | 139 |
| expr_279 | ExprNode | None (ram, 0x49ed90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x49ed74 | 140 |
| expr_281 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49ed74 | 141 |
| expr_283 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49ed74 | 142 |
| expr_285 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x49ed74 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x49ed74 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x49ed74 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x49ed74 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x49ed74 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x49ed74 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x49ed74 | 149 |
| expr_299 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_300 | StmtNode | load | 0x49ed78 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x49ed78 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x49ed80 | 152 |
| expr_305 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49ed80 | 153 |
| expr_307 | ExprNode | (unique, 0x10000234, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49ed80 | 154 |
| expr_309 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49ed80 | 155 |
| expr_311 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x49ed80 | 156 |
| expr_313 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x49ed80 | 157 |
| expr_315 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (register, 0x40d0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49ed80 | 158 |
| expr_317 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100004d4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x49ed80 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000530, 8) | — | — |
| stmt_320 | StmtNode | call | 0x49ed84 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x31ef30, 8), (unique, 0x100001b4, 8), (register,... | — | — |
| stmt_322 | StmtNode | assignment | 0x49ed84 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x49ed84 | 162 |
| expr_325 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0xfd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49ed84 | 163 |
| expr_327 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0xfd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49ed84 | 164 |
| expr_329 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0xfd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49ed84 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49ed84 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49ed84 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49ed84 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49ed84 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49ed84 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49ed84 | 171 |
| expr_343 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0xfd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49ed84 | 172 |
| expr_345 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49ed8c | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x49ed8c | 174 |
| expr_349 | ExprNode | None (ram, 0x49edac, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | load | 0x49ed90 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49ed90 | 176 |
| expr_353 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49ed90 | 177 |
| expr_355 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49ed90 | 178 |
| expr_357 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x49ed90 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x49ed90 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x49ed90 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x49ed90 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x49ed90 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x49ed90 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x49ed90 | 185 |
| expr_371 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49ed90 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49ed94 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x49ed98 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49eda4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x49eda4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000025c, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49eda4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000538, 8) (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x49eda4 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (unique, 0x10000540, 8) | — | — |
| stmt_386 | StmtNode | call | 0x49eda8 | 193 |
| expr_387 | ExprNode | None (ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_388 | StmtNode | assignment | 0x49eda8 | 194 |
| expr_389 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49eda8 | 195 |
| expr_391 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (const, 0x11c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49eda8 | 196 |
| expr_393 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (const, 0x11c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49eda8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49eda8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49eda8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49eda8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49eda8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49eda8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49eda8 | 203 |
| expr_407 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x11c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49eda8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000548, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | load | 0x49edac | 205 |
| expr_411 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x49edac | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x49edac | 207 |
| expr_415 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49edac | 208 |
| expr_417 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x49edac | 209 |
| expr_419 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x49edac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x49edac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x49edac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x49edac | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x49edac | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x49edac | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x49edac | 216 |
| expr_433 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49edac | 217 |
| expr_435 | ExprNode | (unique, 0x10000264, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x49edb0 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x49edb4 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x14, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x49edbc | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x49edbc | 221 |
| expr_443 | ExprNode | None (ram, 0x49ed58, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | load | 0x49edc0 | 222 |
| expr_445 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x49edc0 | 223 |
| expr_447 | ExprNode | (ram, 0xa72fc8, 8) (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49edc0 | 224 |
| expr_449 | ExprNode | (ram, 0xa72fd0, 4) (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49edc0 | 225 |
| expr_451 | ExprNode | (ram, 0xa72fd8, 1) (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x49edc0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x49edc0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x49edc0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x49edc0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x49edc0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x49edc0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x49edc0 | 232 |
| expr_465 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49ec3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x49ec88 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000153, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000153, 1), (const, 0x0, 1) | inferred |
| 2 | 0x49ec88 | if ((unique, 0x30c00, 1)) goto (ram, 0x49eccc, 1) |  | (ram, 0x49eccc, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x49ec88 | (unique, 0x10000153, 1) = int_and((ram, 0xa72fd8, 1), (const, 0x1, 1)) | (unique, 0x10000153, 1) | (ram, 0xa72fd8, 1), (const, 0x1, 1) | inferred |
| 4 | 0x49ec94 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000019c, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000019c, 8) | inferred |
| 5 | 0x49ec94 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x4d, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x4d, 4) | inferred |
| 6 | 0x49ec94 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x4d, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x4d, 4) | inferred |
| 7 | 0x49ec94 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x4d, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x4d, 4) | inferred |
| 8 | 0x49ec94 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x4d, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x4d, 4) | inferred |
| 9 | 0x49ec94 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72fd8, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xa72fd8, 8) | inferred |
| 10 | 0x49ec98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x49ec98 | if ((unique, 0x31500, 1)) goto (ram, 0x49eccc, 1) |  | (ram, 0x49eccc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x49eca4 | (ram, 0xa72fc8, 8) = copy((const, 0x0, 8)) | (ram, 0xa72fc8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x49eca8 | (ram, 0xa72fd0, 4) = copy((const, 0x0, 4)) | (ram, 0xa72fd0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x49ecbc | (ram, 0x326810, 8)((unique, 0x1000016c, 8), (unique, 0x1000017c, 8), (unique, 0x10000174, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000016c, 8), (unique, 0x1000017c, 8... | inferred |
| 15 | 0x49ecbc | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x6a, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x6a, 4) | inferred |
| 16 | 0x49ecbc | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x6a, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x6a, 4) | inferred |
| 17 | 0x49ecbc | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x6a, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x6a, 4) | inferred |
| 18 | 0x49ecbc | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x6a, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x6a, 4) | inferred |
| 19 | 0x49ecbc | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 20 | 0x49ecbc | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 21 | 0x49ecbc | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f88, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xa72f88, 8) | inferred |
| 22 | 0x49ecc8 | (ram, 0x32b5b0, 8)((unique, 0x100001a4, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001a4, 8) | inferred |
| 23 | 0x49ecc8 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x74, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x74, 4) | inferred |
| 24 | 0x49ecc8 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x74, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x74, 4) | inferred |
| 25 | 0x49ecc8 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x74, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x74, 4) | inferred |
| 26 | 0x49ecc8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x74, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x74, 4) | inferred |
| 27 | 0x49ecc8 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xa72fd8, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xa72fd8, 8) | inferred |
| 28 | 0x49eccc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x49eccc | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 30 | 0x49eccc | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 31 | 0x49eccc | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 32 | 0x49eccc | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 33 | 0x49eccc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 34 | 0x49ecd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49ecd0 | if ((unique, 0x31600, 1)) goto (ram, 0x49ef44, 1) |  | (ram, 0x49ef44, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x49ece4 | (ram, 0x328dc0, 8)((register, 0x4008, 8), (unique, 0x10000184, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x10000184, 8) | inferred |
| 37 | 0x49ece4 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x84, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x84, 4) | inferred |
| 38 | 0x49ece4 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x84, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x84, 4) | inferred |
| 39 | 0x49ece4 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x84, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x84, 4) | inferred |
| 40 | 0x49ece4 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x84, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x84, 4) | inferred |
| 41 | 0x49ece4 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f88, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xa72f88, 8) | inferred |
| 42 | 0x49ecf0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000018c, 8), (unique, 0x10000508, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000018c, 8), (unique, 0x10000508, 8) | inferred |
| 43 | 0x49ecf0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 44 | 0x49ecf0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 45 | 0x49ecf0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 46 | 0x49ecf0 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x88, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x88, 4) | inferred |
| 47 | 0x49ecf0 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x88, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x88, 4) | inferred |
| 48 | 0x49ecf0 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x88, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x88, 4) | inferred |
| 49 | 0x49ecf0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x88, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x88, 4) | inferred |
| 50 | 0x49ecf0 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f88, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xa72f88, 8) | inferred |
| 51 | 0x49ecf0 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x49ecf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x49ed04 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000194, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000194, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x49ed04 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 55 | 0x49ed04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 56 | 0x49ed04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 57 | 0x49ed04 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x98, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x98, 4) | inferred |
| 58 | 0x49ed04 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x98, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x98, 4) | inferred |
| 59 | 0x49ed04 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x98, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x98, 4) | inferred |
| 60 | 0x49ed04 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x98, 4) | inferred |
| 61 | 0x49ed04 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x98, 4) | inferred |
| 62 | 0x49ed04 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x98, 4) | inferred |
| 63 | 0x49ed04 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x98, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x98, 4) | inferred |
| 64 | 0x49ed04 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f88, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xa72f88, 8) | inferred |
| 65 | 0x49ed08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 66 | 0x49ed0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 67 | 0x49ed1c | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 68 | 0x49ed1c | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0xaf, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0xaf, 4) | inferred |
| 69 | 0x49ed1c | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0xaf, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0xaf, 4) | inferred |
| 70 | 0x49ed1c | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0xaf, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0xaf, 4) | inferred |
| 71 | 0x49ed1c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0xaf, 4) | inferred |
| 72 | 0x49ed1c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0xaf, 4) | inferred |
| 73 | 0x49ed1c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0xaf, 4) | inferred |
| 74 | 0x49ed1c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xaf, 4) | inferred |
| 75 | 0x49ed1c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xaf, 4) | inferred |
| 76 | 0x49ed1c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xaf, 4) | inferred |
| 77 | 0x49ed1c | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xaf, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xaf, 4) | inferred |
| 78 | 0x49ed20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 79 | 0x49ed28 | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((unique, 0x23700, 8), (unique, 0x10000510, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x10000510, 8) | inferred |
| 80 | 0x49ed28 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0xb9, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0xb9, 4) | inferred |
| 81 | 0x49ed28 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0xb9, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0xb9, 4) | inferred |
| 82 | 0x49ed28 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0xb9, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0xb9, 4) | inferred |
| 83 | 0x49ed28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb9, 4) | inferred |
| 84 | 0x49ed28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb9, 4) | inferred |
| 85 | 0x49ed28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb9, 4) | inferred |
| 86 | 0x49ed28 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb9, 4) | inferred |
| 87 | 0x49ed28 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb9, 4) | inferred |
| 88 | 0x49ed28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb9, 4) | inferred |
| 89 | 0x49ed28 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xb9, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xb9, 4) | inferred |
| 90 | 0x49ed28 | (unique, 0x10000510, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000510, 8) | (register, 0x4010, 8) | inferred |
| 91 | 0x49ed2c | if ((register, 0x4000, 1)) goto (ram, 0x49ef44, 1) |  | (ram, 0x49ef44, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x49ed34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 93 | 0x49ed3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 94 | 0x49ed3c | (unique, 0x1000020c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x49ed44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 96 | 0x49ed44 | if ((unique, 0x2400, 1)) goto (ram, 0x49edc0, 1) |  | (ram, 0x49edc0, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x49ed50 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x49ed54 | (register, 0x40d0, 8) = copy((const, 0x10, 8)) | (register, 0x40d0, 8) | (const, 0x10, 8) | inferred |
| 99 | 0x49ed58 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 100 | 0x49ed58 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ed74, 1) |  | (ram, 0x49ed74, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x49ed58 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x49ed58 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x49ed58 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 104 | 0x49ed58 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 105 | 0x49ed58 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 106 | 0x49ed58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 107 | 0x49ed58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 108 | 0x49ed58 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 109 | 0x49ed58 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 110 | 0x49ed58 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 111 | 0x49ed58 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 112 | 0x49ed58 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 113 | 0x49ed5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x49ed5c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 115 | 0x49ed64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x49ed64 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x49ed64 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x49ed64 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 119 | 0x49ed64 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 120 | 0x49ed64 | (unique, 0x10000520, 8) = (unique, 0x10000518, 8) + (register, 0x40d0, 8) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (register, 0x40d0, 8) | exact |
| 121 | 0x49ed64 | (unique, 0x10000518, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0x10000518, 8) | (unique, 0x100004c4, 8) | inferred |
| 122 | 0x49ed64 | (unique, 0xe300, 8) = cast((unique, 0x10000520, 8)) | (unique, 0xe300, 8) | (unique, 0x10000520, 8) | inferred |
| 123 | 0x49ed68 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x100001ac, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x100001ac, 8), (register, 0x4008, 4) | inferred |
| 124 | 0x49ed68 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 125 | 0x49ed68 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0xe9, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0xe9, 4) | inferred |
| 126 | 0x49ed68 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0xe9, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0xe9, 4) | inferred |
| 127 | 0x49ed68 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0xe9, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0xe9, 4) | inferred |
| 128 | 0x49ed68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe9, 4) | inferred |
| 129 | 0x49ed68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe9, 4) | inferred |
| 130 | 0x49ed68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe9, 4) | inferred |
| 131 | 0x49ed68 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe9, 4) | inferred |
| 132 | 0x49ed68 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe9, 4) | inferred |
| 133 | 0x49ed68 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe9, 4) | inferred |
| 134 | 0x49ed68 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xe9, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xe9, 4) | inferred |
| 135 | 0x49ed68 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 136 | 0x49ed70 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 137 | 0x49ed70 | if ((unique, 0x31300, 1)) goto (ram, 0x49edac, 1) |  | (ram, 0x49edac, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x49ed74 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 139 | 0x49ed74 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ed90, 1) |  | (ram, 0x49ed90, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x49ed74 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 141 | 0x49ed74 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 142 | 0x49ed74 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 143 | 0x49ed74 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 144 | 0x49ed74 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 145 | 0x49ed74 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 146 | 0x49ed74 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 147 | 0x49ed74 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 148 | 0x49ed74 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 149 | 0x49ed74 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 150 | 0x49ed78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x49ed78 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 152 | 0x49ed80 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 153 | 0x49ed80 | (unique, 0x10000234, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x49ed80 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 155 | 0x49ed80 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 156 | 0x49ed80 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 157 | 0x49ed80 | (unique, 0x10000530, 8) = (unique, 0x10000528, 8) + (register, 0x40d0, 8) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (register, 0x40d0, 8) | exact |
| 158 | 0x49ed80 | (unique, 0x10000528, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0x10000528, 8) | (unique, 0x100004d4, 8) | inferred |
| 159 | 0x49ed80 | (unique, 0xe300, 8) = cast((unique, 0x10000530, 8)) | (unique, 0xe300, 8) | (unique, 0x10000530, 8) | inferred |
| 160 | 0x49ed84 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x100001b4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x100001b4, 8), (register, 0x4008, 4) | inferred |
| 161 | 0x49ed84 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 162 | 0x49ed84 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0xfd, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0xfd, 4) | inferred |
| 163 | 0x49ed84 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0xfd, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0xfd, 4) | inferred |
| 164 | 0x49ed84 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0xfd, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0xfd, 4) | inferred |
| 165 | 0x49ed84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | inferred |
| 166 | 0x49ed84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfd, 4) | inferred |
| 167 | 0x49ed84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | inferred |
| 168 | 0x49ed84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | inferred |
| 169 | 0x49ed84 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | inferred |
| 170 | 0x49ed84 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | inferred |
| 171 | 0x49ed84 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0xfd, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0xfd, 4) | inferred |
| 172 | 0x49ed84 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 173 | 0x49ed8c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 174 | 0x49ed8c | if ((unique, 0x31300, 1)) goto (ram, 0x49edac, 1) |  | (ram, 0x49edac, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x49ed90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x49ed90 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 177 | 0x49ed90 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 178 | 0x49ed90 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 179 | 0x49ed90 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 180 | 0x49ed90 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 181 | 0x49ed90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 182 | 0x49ed90 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 183 | 0x49ed90 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 184 | 0x49ed90 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 185 | 0x49ed90 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 186 | 0x49ed90 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 187 | 0x49ed94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 188 | 0x49ed98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 189 | 0x49eda4 | (unique, 0x10000540, 8) = (unique, 0x10000538, 8) + (unique, 0x1000025c, 8) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (unique, 0x1000025c, 8) | exact |
| 190 | 0x49eda4 | (unique, 0x1000025c, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x1000025c, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 191 | 0x49eda4 | (unique, 0x10000538, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8) | inferred |
| 192 | 0x49eda4 | (register, 0x4008, 8) = cast((unique, 0x10000540, 8)) | (register, 0x4008, 8) | (unique, 0x10000540, 8) | inferred |
| 193 | 0x49eda8 | (ram, 0x49d8e8, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x10000548, 8)) |  | (ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 194 | 0x49eda8 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x11c, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x11c, 4) | inferred |
| 195 | 0x49eda8 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x11c, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x11c, 4) | inferred |
| 196 | 0x49eda8 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x11c, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x11c, 4) | inferred |
| 197 | 0x49eda8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11c, 4) | inferred |
| 198 | 0x49eda8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11c, 4) | inferred |
| 199 | 0x49eda8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | inferred |
| 200 | 0x49eda8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11c, 4) | inferred |
| 201 | 0x49eda8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11c, 4) | inferred |
| 202 | 0x49eda8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11c, 4) | inferred |
| 203 | 0x49eda8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x11c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x11c, 4) | inferred |
| 204 | 0x49eda8 | (unique, 0x10000548, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000548, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x49edac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 206 | 0x49edac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 207 | 0x49edac | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 208 | 0x49edac | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 209 | 0x49edac | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 210 | 0x49edac | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 211 | 0x49edac | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 212 | 0x49edac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 213 | 0x49edac | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 214 | 0x49edac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 215 | 0x49edac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 216 | 0x49edac | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 217 | 0x49edac | (unique, 0x10000264, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x49edb0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 219 | 0x49edb4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x14, 8) | exact |
| 220 | 0x49edbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 221 | 0x49edbc | if ((unique, 0x2400, 1)) goto (ram, 0x49ed58, 1) |  | (ram, 0x49ed58, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x49edc0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x49edc0 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 224 | 0x49edc0 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 225 | 0x49edc0 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 226 | 0x49edc0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 227 | 0x49edc0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 228 | 0x49edc0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 229 | 0x49edc0 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 230 | 0x49edc0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 231 | 0x49edc0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 232 | 0x49edc0 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 233 | 0x49edc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 234 | 0x49edc8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 235 | 0x49edc8 | if ((unique, 0x2400, 1)) goto (ram, 0x49ee44, 1) |  | (ram, 0x49ee44, 1), (unique, 0x2400, 1) | inferred |
| 236 | 0x49edd4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x49edd8 | (register, 0x40d0, 8) = copy((const, 0x18, 8)) | (register, 0x40d0, 8) | (const, 0x18, 8) | inferred |
| 238 | 0x49eddc | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 239 | 0x49eddc | if ((unique, 0x30c00, 1)) goto (ram, 0x49edf8, 1) |  | (ram, 0x49edf8, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x49eddc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 241 | 0x49eddc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x49eddc | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 243 | 0x49eddc | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 244 | 0x49eddc | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 245 | 0x49eddc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 246 | 0x49eddc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 247 | 0x49eddc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 248 | 0x49eddc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 249 | 0x49eddc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 250 | 0x49eddc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 251 | 0x49eddc | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 252 | 0x49ede0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x49ede0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 254 | 0x49ede8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 255 | 0x49ede8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 256 | 0x49ede8 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 257 | 0x49ede8 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 258 | 0x49ede8 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 259 | 0x49ede8 | (unique, 0x10000558, 8) = (unique, 0x10000550, 8) + (register, 0x40d0, 8) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (register, 0x40d0, 8) | exact |
| 260 | 0x49ede8 | (unique, 0x10000550, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0x10000550, 8) | (unique, 0x100004e4, 8) | inferred |
| 261 | 0x49ede8 | (unique, 0xe300, 8) = cast((unique, 0x10000558, 8)) | (unique, 0xe300, 8) | (unique, 0x10000558, 8) | inferred |
| 262 | 0x49edec | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x100001bc, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x100001bc, 8), (register, 0x4008, 4) | inferred |
| 263 | 0x49edec | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 264 | 0x49edec | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x15e, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x15e, 4) | inferred |
| 265 | 0x49edec | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x15e, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x15e, 4) | inferred |
| 266 | 0x49edec | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x15e, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x15e, 4) | inferred |
| 267 | 0x49edec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x15e, 4) | inferred |
| 268 | 0x49edec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x15e, 4) | inferred |
| 269 | 0x49edec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15e, 4) | inferred |
| 270 | 0x49edec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15e, 4) | inferred |
| 271 | 0x49edec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15e, 4) | inferred |
| 272 | 0x49edec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15e, 4) | inferred |
| 273 | 0x49edec | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x15e, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x15e, 4) | inferred |
| 274 | 0x49edec | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 275 | 0x49edf4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 276 | 0x49edf4 | if ((unique, 0x31300, 1)) goto (ram, 0x49ee30, 1) |  | (ram, 0x49ee30, 1), (unique, 0x31300, 1) | inferred |
| 277 | 0x49edf8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 278 | 0x49edf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ee14, 1) |  | (ram, 0x49ee14, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x49edf8 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 280 | 0x49edf8 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 281 | 0x49edf8 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 282 | 0x49edf8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 283 | 0x49edf8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 284 | 0x49edf8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 285 | 0x49edf8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 286 | 0x49edf8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 287 | 0x49edf8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 288 | 0x49edf8 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 289 | 0x49edfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x49edfc | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 291 | 0x49ee04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 292 | 0x49ee04 | (unique, 0x10000294, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x49ee04 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 294 | 0x49ee04 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 295 | 0x49ee04 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 296 | 0x49ee04 | (unique, 0x10000568, 8) = (unique, 0x10000560, 8) + (register, 0x40d0, 8) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (register, 0x40d0, 8) | exact |
| 297 | 0x49ee04 | (unique, 0x10000560, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10000560, 8) | (unique, 0x100004f4, 8) | inferred |
| 298 | 0x49ee04 | (unique, 0xe300, 8) = cast((unique, 0x10000568, 8)) | (unique, 0xe300, 8) | (unique, 0x10000568, 8) | inferred |
| 299 | 0x49ee08 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x100001c4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x100001c4, 8), (register, 0x4008, 4) | inferred |
| 300 | 0x49ee08 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 301 | 0x49ee08 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x172, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x172, 4) | inferred |
| 302 | 0x49ee08 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x172, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x172, 4) | inferred |
| 303 | 0x49ee08 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x172, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x172, 4) | inferred |
| 304 | 0x49ee08 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x172, 4) | inferred |
| 305 | 0x49ee08 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x172, 4) | inferred |
| 306 | 0x49ee08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x172, 4) | inferred |
| 307 | 0x49ee08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x172, 4) | inferred |
| 308 | 0x49ee08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x172, 4) | inferred |
| 309 | 0x49ee08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x172, 4) | inferred |
| 310 | 0x49ee08 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x172, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x172, 4) | inferred |
| 311 | 0x49ee08 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 312 | 0x49ee10 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 313 | 0x49ee10 | if ((unique, 0x31300, 1)) goto (ram, 0x49ee30, 1) |  | (ram, 0x49ee30, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x49ee14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x49ee14 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 316 | 0x49ee14 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 317 | 0x49ee14 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 318 | 0x49ee14 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 319 | 0x49ee14 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 320 | 0x49ee14 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 321 | 0x49ee14 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 322 | 0x49ee14 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 323 | 0x49ee14 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 324 | 0x49ee14 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 325 | 0x49ee14 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 326 | 0x49ee18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 327 | 0x49ee1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 328 | 0x49ee28 | (unique, 0x10000578, 8) = (unique, 0x10000570, 8) + (unique, 0x100002bc, 8) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (unique, 0x100002bc, 8) | exact |
| 329 | 0x49ee28 | (unique, 0x100002bc, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100002bc, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 330 | 0x49ee28 | (unique, 0x10000570, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000570, 8) | (register, 0x4040, 8) | inferred |
| 331 | 0x49ee28 | (register, 0x4008, 8) = cast((unique, 0x10000578, 8)) | (register, 0x4008, 8) | (unique, 0x10000578, 8) | inferred |
| 332 | 0x49ee2c | (ram, 0x49dd7c, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x10000580, 8)) |  | (ram, 0x49dd7c, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 333 | 0x49ee2c | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x191, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x191, 4) | inferred |
| 334 | 0x49ee2c | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x191, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x191, 4) | inferred |
| 335 | 0x49ee2c | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x191, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x191, 4) | inferred |
| 336 | 0x49ee2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x191, 4) | inferred |
| 337 | 0x49ee2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x191, 4) | inferred |
| 338 | 0x49ee2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x191, 4) | inferred |
| 339 | 0x49ee2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x191, 4) | inferred |
| 340 | 0x49ee2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x191, 4) | inferred |
| 341 | 0x49ee2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x191, 4) | inferred |
| 342 | 0x49ee2c | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x191, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x191, 4) | inferred |
| 343 | 0x49ee2c | (unique, 0x10000580, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000580, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x49ee30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 345 | 0x49ee30 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 346 | 0x49ee30 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 347 | 0x49ee30 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 348 | 0x49ee30 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 349 | 0x49ee30 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 350 | 0x49ee30 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 351 | 0x49ee30 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 352 | 0x49ee30 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 353 | 0x49ee30 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 354 | 0x49ee30 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 355 | 0x49ee30 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 356 | 0x49ee30 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 357 | 0x49ee34 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 358 | 0x49ee38 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | exact |
| 359 | 0x49ee40 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x49ee40 | if ((unique, 0x2400, 1)) goto (ram, 0x49eddc, 1) |  | (ram, 0x49eddc, 1), (unique, 0x2400, 1) | inferred |
| 361 | 0x49ee44 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 362 | 0x49ee44 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 363 | 0x49ee44 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 364 | 0x49ee44 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 365 | 0x49ee44 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 366 | 0x49ee44 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 367 | 0x49ee44 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 368 | 0x49ee44 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 369 | 0x49ee44 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 370 | 0x49ee44 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 371 | 0x49ee48 | (ram, 0x49c41c, 8)((register, 0x40c0, 8)) |  | (ram, 0x49c41c, 8), (register, 0x40c0, 8) | inferred |
| 372 | 0x49ee48 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x1b0, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x1b0, 4) | inferred |
| 373 | 0x49ee48 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x1b0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x1b0, 4) | inferred |
| 374 | 0x49ee48 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x1b0, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x1b0, 4) | inferred |
| 375 | 0x49ee48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4) | inferred |
| 376 | 0x49ee48 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4) | inferred |
| 377 | 0x49ee48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4) | inferred |
| 378 | 0x49ee48 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4) | inferred |
| 379 | 0x49ee48 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4) | inferred |
| 380 | 0x49ee48 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | inferred |
| 381 | 0x49ee48 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x1b0, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x1b0, 4) | inferred |
| 382 | 0x49ee4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x49ee4c | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 384 | 0x49ee54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 385 | 0x49ee54 | if ((unique, 0x2400, 1)) goto (ram, 0x49eefc, 1) |  | (ram, 0x49eefc, 1), (unique, 0x2400, 1) | inferred |
| 386 | 0x49ee68 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 387 | 0x49ee6c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 388 | 0x49ee70 | (register, 0x40e0, 8) = copy((const, 0xc, 8)) | (register, 0x40e0, 8) | (const, 0xc, 8) | inferred |
| 389 | 0x49ee74 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 390 | 0x49ee74 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ee90, 1) |  | (ram, 0x49ee90, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x49ee74 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x49ee74 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x49ee74 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 394 | 0x49ee74 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 395 | 0x49ee74 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 396 | 0x49ee74 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 397 | 0x49ee74 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 398 | 0x49ee74 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 399 | 0x49ee74 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 400 | 0x49ee74 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 401 | 0x49ee74 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 402 | 0x49ee74 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 403 | 0x49ee74 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 404 | 0x49ee78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x49ee78 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 406 | 0x49ee80 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x49ee80 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 408 | 0x49ee80 | (unique, 0x10000590, 8) = (unique, 0x10000588, 8) + (register, 0x40e0, 8) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (register, 0x40e0, 8) | exact |
| 409 | 0x49ee80 | (unique, 0x10000588, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0x10000588, 8) | (unique, 0x100002dc, 8) | inferred |
| 410 | 0x49ee80 | (unique, 0xe300, 8) = cast((unique, 0x10000590, 8)) | (unique, 0xe300, 8) | (unique, 0x10000590, 8) | inferred |
| 411 | 0x49ee84 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x100001cc, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x100001cc, 8), (register, 0x4008, 4) | inferred |
| 412 | 0x49ee84 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 413 | 0x49ee84 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x1da, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x1da, 4) | inferred |
| 414 | 0x49ee84 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x1da, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x1da, 4) | inferred |
| 415 | 0x49ee84 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x1da, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x1da, 4) | inferred |
| 416 | 0x49ee84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1da, 4) | inferred |
| 417 | 0x49ee84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1da, 4) | inferred |
| 418 | 0x49ee84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1da, 4) | inferred |
| 419 | 0x49ee84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1da, 4) | inferred |
| 420 | 0x49ee84 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1da, 4) | inferred |
| 421 | 0x49ee84 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1da, 4) | inferred |
| 422 | 0x49ee84 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x1da, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x1da, 4) | inferred |
| 423 | 0x49ee84 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 424 | 0x49ee8c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 425 | 0x49ee8c | if ((unique, 0x31300, 1)) goto (ram, 0x49eee4, 1) |  | (ram, 0x49eee4, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x49ee90 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 427 | 0x49ee90 | if ((unique, 0x30c00, 1)) goto (ram, 0x49eeac, 1) |  | (ram, 0x49eeac, 1), (unique, 0x30c00, 1) | inferred |
| 428 | 0x49ee90 | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 429 | 0x49ee90 | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 430 | 0x49ee90 | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 431 | 0x49ee90 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 432 | 0x49ee90 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 433 | 0x49ee90 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 434 | 0x49ee90 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 435 | 0x49ee90 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 436 | 0x49ee90 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 437 | 0x49ee90 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 438 | 0x49ee94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x49ee94 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 440 | 0x49ee9c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 441 | 0x49ee9c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 442 | 0x49ee9c | (unique, 0x100005a0, 8) = (unique, 0x10000598, 8) + (register, 0x40e0, 8) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (register, 0x40e0, 8) | exact |
| 443 | 0x49ee9c | (unique, 0x10000598, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x10000598, 8) | (unique, 0x100002f4, 8) | inferred |
| 444 | 0x49ee9c | (unique, 0xe300, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a0, 8) | inferred |
| 445 | 0x49eea0 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x100001d4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x100001d4, 8), (register, 0x4008, 4) | inferred |
| 446 | 0x49eea0 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 447 | 0x49eea0 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x1ee, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x1ee, 4) | inferred |
| 448 | 0x49eea0 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x1ee, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x1ee, 4) | inferred |
| 449 | 0x49eea0 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x1ee, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x1ee, 4) | inferred |
| 450 | 0x49eea0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4) | inferred |
| 451 | 0x49eea0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4) | inferred |
| 452 | 0x49eea0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4) | inferred |
| 453 | 0x49eea0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ee, 4) | inferred |
| 454 | 0x49eea0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ee, 4) | inferred |
| 455 | 0x49eea0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ee, 4) | inferred |
| 456 | 0x49eea0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x1ee, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x1ee, 4) | inferred |
| 457 | 0x49eea0 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 458 | 0x49eea8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 459 | 0x49eea8 | if ((unique, 0x31300, 1)) goto (ram, 0x49eee4, 1) |  | (ram, 0x49eee4, 1), (unique, 0x31300, 1) | inferred |
| 460 | 0x49eeac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 461 | 0x49eeac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 462 | 0x49eeac | (ram, 0xa72fc8, 8) = phi((ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (ram, 0xa72fc8, 8) | inferred |
| 463 | 0x49eeac | (ram, 0xa72fd0, 4) = phi((ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (ram, 0xa72fd0, 4) | inferred |
| 464 | 0x49eeac | (ram, 0xa72fd8, 1) = phi((ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (ram, 0xa72fd8, 1) | inferred |
| 465 | 0x49eeac | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 466 | 0x49eeac | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 467 | 0x49eeac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 468 | 0x49eeac | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 469 | 0x49eeac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 470 | 0x49eeac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 471 | 0x49eeac | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4) | inferred |
| 472 | 0x49eeac | (unique, 0xef00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 473 | 0x49eeac | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 474 | 0x49eeb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x49eeb0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 476 | 0x49eeb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 477 | 0x49eeb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 478 | 0x49eec0 | (unique, 0x100005b0, 8) = (unique, 0x100005a8, 8) + (unique, 0x1000032c, 8) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (unique, 0x1000032c, 8) | exact |
| 479 | 0x49eec0 | (unique, 0x1000032c, 8) = (register, 0x40e0, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x1000032c, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 480 | 0x49eec0 | (unique, 0x100005a8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100005a8, 8) | (unique, 0x48400, 8) | inferred |
| 481 | 0x49eec0 | (register, 0x4010, 8) = cast((unique, 0x100005b0, 8)) | (register, 0x4010, 8) | (unique, 0x100005b0, 8) | inferred |
| 482 | 0x49eec4 | (unique, 0x10000334, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 483 | 0x49eec4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 484 | 0x49eec4 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 485 | 0x49eec4 | (unique, 0x100005c0, 8) = (unique, 0x100005b8, 8) + (register, 0x40d0, 8) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (register, 0x40d0, 8) | exact |
| 486 | 0x49eec4 | (unique, 0x100005b8, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x100005b8, 8) | (unique, 0x1000048c, 8) | inferred |
| 487 | 0x49eec4 | (unique, 0x24100, 8) = cast((unique, 0x100005c0, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c0, 8) | inferred |
| 488 | 0x49eed0 | (register, 0x4000, 1) = (ram, 0x49e6bc, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (unique, 0x100005c8, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x49e6bc, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 489 | 0x49eed0 | (ram, 0xa72fc8, 8) = indirect((ram, 0xa72fc8, 8), (const, 0x21b, 4)) | (ram, 0xa72fc8, 8) | (ram, 0xa72fc8, 8), (const, 0x21b, 4) | inferred |
| 490 | 0x49eed0 | (ram, 0xa72fd0, 4) = indirect((ram, 0xa72fd0, 4), (const, 0x21b, 4)) | (ram, 0xa72fd0, 4) | (ram, 0xa72fd0, 4), (const, 0x21b, 4) | inferred |
| 491 | 0x49eed0 | (ram, 0xa72fd8, 1) = indirect((ram, 0xa72fd8, 1), (const, 0x21b, 4)) | (ram, 0xa72fd8, 1) | (ram, 0xa72fd8, 1), (const, 0x21b, 4) | inferred |
| 492 | 0x49eed0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21b, 4) | inferred |
| 493 | 0x49eed0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x21b, 4) | inferred |
| 494 | 0x49eed0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21b, 4) | inferred |
| 495 | 0x49eed0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21b, 4) | inferred |
| 496 | 0x49eed0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21b, 4) | inferred |
| 497 | 0x49eed0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21b, 4) | inferred |
| 498 | 0x49eed0 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x21b, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x21b, 4) | inferred |
| 499 | 0x49eed0 | (unique, 0x100005c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c8, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x49ec3c\n0x49ec88"]
    BB1["Block 1\n0x49ec8c\n0x49ec98"]
    BB2["Block 2\n0x49ec9c\n0x49ecc8"]
    BB3["Block 3\n0x49eccc\n0x49ecd0"]
    BB4["Block 4\n0x49ecd4\n0x49ed2c"]
    BB5["Block 5\n0x49ed30\n0x49ed44"]
    BB6["Block 6\n0x49ed48\n0x49ed54"]
    BB7["Block 7\n0x49ed58\n0x49ed58"]
    BB8["Block 8\n0x49ed5c\n0x49ed70"]
    BB9["Block 9\n0x49ed74\n0x49ed74"]
    BB10["Block 10\n0x49ed78\n0x49ed8c"]
    BB11["Block 11\n0x49ed90\n0x49eda8"]
    BB12["Block 12\n0x49edac\n0x49edbc"]
    BB13["Block 13\n0x49edc0\n0x49edc8"]
    BB14["Block 14\n0x49edcc\n0x49edd8"]
    BB15["Block 15\n0x49eddc\n0x49eddc"]
    BB16["Block 16\n0x49ede0\n0x49edf4"]
    BB17["Block 17\n0x49edf8\n0x49edf8"]
    BB18["Block 18\n0x49edfc\n0x49ee10"]
    BB19["Block 19\n0x49ee14\n0x49ee2c"]
    BB20["Block 20\n0x49ee30\n0x49ee40"]
    BB21["Block 21\n0x49ee44\n0x49ee54"]
    BB22["Block 22\n0x49ee58\n0x49ee70"]
    BB23["Block 23\n0x49ee74\n0x49ee74"]
    BB24["Block 24\n0x49ee78\n0x49ee8c"]
    BB25["Block 25\n0x49ee90\n0x49ee90"]
    BB26["Block 26\n0x49ee94\n0x49eea8"]
    BB27["Block 27\n0x49eeac\n0x49eed4"]
    BB28["Block 28\n0x49eed8\n0x49eee0"]
    BB29["Block 29\n0x49eee4\n0x49eef8"]
    BB30["Block 30\n0x49eefc\n0x49ef0c"]
    BB31["Block 31\n0x49ef10\n0x49ef68"]
    BB32["Block 32\n0x49ef44\n0x49ef68"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB7
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ec3c | 0x49ec88 | 0 | 2 |
| 1 | 0x49ec8c | 0x49ec98 | 1 | 2 |
| 2 | 0x49ec9c | 0x49ecc8 | 1 | 1 |
| 3 | 0x49eccc | 0x49ecd0 | 3 | 2 |
| 4 | 0x49ecd4 | 0x49ed2c | 1 | 2 |
| 5 | 0x49ed30 | 0x49ed44 | 1 | 2 |
| 6 | 0x49ed48 | 0x49ed54 | 1 | 1 |
| 7 | 0x49ed58 | 0x49ed58 | 2 | 2 |
| 8 | 0x49ed5c | 0x49ed70 | 1 | 2 |
| 9 | 0x49ed74 | 0x49ed74 | 2 | 2 |
| 10 | 0x49ed78 | 0x49ed8c | 1 | 2 |
| 11 | 0x49ed90 | 0x49eda8 | 2 | 1 |
| 12 | 0x49edac | 0x49edbc | 3 | 2 |
| 13 | 0x49edc0 | 0x49edc8 | 2 | 2 |
| 14 | 0x49edcc | 0x49edd8 | 1 | 1 |
| 15 | 0x49eddc | 0x49eddc | 2 | 2 |
| 16 | 0x49ede0 | 0x49edf4 | 1 | 2 |
| 17 | 0x49edf8 | 0x49edf8 | 2 | 2 |
| 18 | 0x49edfc | 0x49ee10 | 1 | 2 |
| 19 | 0x49ee14 | 0x49ee2c | 2 | 1 |
| 20 | 0x49ee30 | 0x49ee40 | 3 | 2 |
| 21 | 0x49ee44 | 0x49ee54 | 2 | 2 |
| 22 | 0x49ee58 | 0x49ee70 | 1 | 1 |
| 23 | 0x49ee74 | 0x49ee74 | 2 | 2 |
| 24 | 0x49ee78 | 0x49ee8c | 1 | 2 |
| 25 | 0x49ee90 | 0x49ee90 | 2 | 2 |
| 26 | 0x49ee94 | 0x49eea8 | 1 | 2 |
| 27 | 0x49eeac | 0x49eed4 | 2 | 2 |
| 28 | 0x49eed8 | 0x49eee0 | 1 | 1 |
| 29 | 0x49eee4 | 0x49eef8 | 4 | 2 |
| 30 | 0x49eefc | 0x49ef0c | 2 | 2 |
| 31 | 0x49ef10 | 0x49ef68 | 1 | 0 |
| 32 | 0x49ef44 | 0x49ef68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x49ec3c\n0x49ec8b"]
    BB1["Block 1\n0x49ec8c\n0x49ec9b"]
    BB2["Block 2\n0x49ec9c\n0x49eccb"]
    BB3["Block 3\n0x49eccc\n0x49ecd3"]
    BB4["Block 4\n0x49ecd4\n0x49ed2f"]
    BB5["Block 5\n0x49ed30\n0x49ed47"]
    BB6["Block 6\n0x49ed48\n0x49ed57"]
    BB7["Block 7\n0x49ed58\n0x49ed5b"]
    BB8["Block 8\n0x49ed5c\n0x49ed73"]
    BB9["Block 9\n0x49ed74\n0x49ed77"]
    BB10["Block 10\n0x49ed78\n0x49ed8f"]
    BB11["Block 11\n0x49ed90\n0x49edab"]
    BB12["Block 12\n0x49edac\n0x49edbf"]
    BB13["Block 13\n0x49edc0\n0x49edcb"]
    BB14["Block 14\n0x49edcc\n0x49eddb"]
    BB15["Block 15\n0x49eddc\n0x49eddf"]
    BB16["Block 16\n0x49ede0\n0x49edf7"]
    BB17["Block 17\n0x49edf8\n0x49edfb"]
    BB18["Block 18\n0x49edfc\n0x49ee13"]
    BB19["Block 19\n0x49ee14\n0x49ee2f"]
    BB20["Block 20\n0x49ee30\n0x49ee43"]
    BB21["Block 21\n0x49ee44\n0x49ee57"]
    BB22["Block 22\n0x49ee58\n0x49ee73"]
    BB23["Block 23\n0x49ee74\n0x49ee77"]
    BB24["Block 24\n0x49ee78\n0x49ee8f"]
    BB25["Block 25\n0x49ee90\n0x49ee93"]
    BB26["Block 26\n0x49ee94\n0x49eeab"]
    BB27["Block 27\n0x49eeac\n0x49eed7"]
    BB28["Block 28\n0x49eed8\n0x49eee3"]
    BB29["Block 29\n0x49eee4\n0x49eefb"]
    BB30["Block 30\n0x49eefc\n0x49ef0f"]
    BB31["Block 31\n0x49ef10\n0x49ef43"]
    BB32["Block 32\n0x49ef44\n0x49ef47"]
    BB33["Block 33\n0x49ef48\n0x49ef6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB23
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49ec3c | 0x49ec8b | 20 |
| 1 | 0x49ec8c | 0x49ec9b | 4 |
| 2 | 0x49ec9c | 0x49eccb | 12 |
| 3 | 0x49eccc | 0x49ecd3 | 2 |
| 4 | 0x49ecd4 | 0x49ed2f | 23 |
| 5 | 0x49ed30 | 0x49ed47 | 6 |
| 6 | 0x49ed48 | 0x49ed57 | 4 |
| 7 | 0x49ed58 | 0x49ed5b | 1 |
| 8 | 0x49ed5c | 0x49ed73 | 6 |
| 9 | 0x49ed74 | 0x49ed77 | 1 |
| 10 | 0x49ed78 | 0x49ed8f | 6 |
| 11 | 0x49ed90 | 0x49edab | 7 |
| 12 | 0x49edac | 0x49edbf | 5 |
| 13 | 0x49edc0 | 0x49edcb | 3 |
| 14 | 0x49edcc | 0x49eddb | 4 |
| 15 | 0x49eddc | 0x49eddf | 1 |
| 16 | 0x49ede0 | 0x49edf7 | 6 |
| 17 | 0x49edf8 | 0x49edfb | 1 |
| 18 | 0x49edfc | 0x49ee13 | 6 |
| 19 | 0x49ee14 | 0x49ee2f | 7 |
| 20 | 0x49ee30 | 0x49ee43 | 5 |
| 21 | 0x49ee44 | 0x49ee57 | 5 |
| 22 | 0x49ee58 | 0x49ee73 | 7 |
| 23 | 0x49ee74 | 0x49ee77 | 1 |
| 24 | 0x49ee78 | 0x49ee8f | 6 |
| 25 | 0x49ee90 | 0x49ee93 | 1 |
| 26 | 0x49ee94 | 0x49eeab | 6 |
| 27 | 0x49eeac | 0x49eed7 | 11 |
| 28 | 0x49eed8 | 0x49eee3 | 3 |
| 29 | 0x49eee4 | 0x49eefb | 6 |
| 30 | 0x49eefc | 0x49ef0f | 5 |
| 31 | 0x49ef10 | 0x49ef43 | 13 |
| 32 | 0x49ef44 | 0x49ef47 | 1 |
| 33 | 0x49ef48 | 0x49ef6b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 23 | 29 |
| 21 | 30 |
| 30 | 31 |
| 3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSeeThroughStuff | bool |
| parameter | fCollisionRatio | float * |
| parameter | bShootThroughStuff | bool |
| parameter | mat | CMatrix * |
| parameter | line | CColLine * |
| parameter | colPoint | CColPoint * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x31ef30, 8) |
| call_arg | callee: (ram, 0x49d8e8, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x31ef30, 8) |
| call_arg | callee: (ram, 0x49dd7c, 8) |
| call_arg | callee: (ram, 0x49c41c, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x31ef30, 8) |
| call_arg | callee: (ram, 0x49e6bc, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x1000049c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSight["ProcessLineOfSight"]
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineOfSight
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessLineOfSight -->|"call"| __cxa_guard_acquire_callee
    __cxa_atexit_callee["__cxa_atexit"]
    ProcessLineOfSight -->|"call"| __cxa_atexit_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessLineOfSight -->|"call"| __cxa_guard_release_callee
    Invert_callee["Invert"]
    ProcessLineOfSight -->|"call"| Invert_callee
    operator__callee["operator*"]
    ProcessLineOfSight -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineOfSight -->|"call"| operator__callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    ProcessLineOfSight -->|"call"| TestLineBox_DW_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    ProcessLineOfSight -->|"call"| IsShootThrough_callee
    ProcessLineSphere_callee["ProcessLineSphere"]
    ProcessLineOfSight -->|"call"| ProcessLineSphere_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    ProcessLineOfSight -->|"call"| IsShootThrough_callee
    ProcessLineBox_callee["ProcessLineBox"]
    ProcessLineOfSight -->|"call"| ProcessLineBox_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    ProcessLineOfSight -->|"call"| CalculateTrianglePlanes_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    ProcessLineOfSight -->|"call"| IsShootThrough_callee
    ProcessLineTriangle_callee["ProcessLineTriangle"]
    ProcessLineOfSight -->|"call"| ProcessLineTriangle_callee
    operator__callee["operator*"]
    ProcessLineOfSight -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessLineOfSight -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLineOfSight` | `CCollision` | `0x32abe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x49ec94` | No | Yes | __cxa_guard_acquire |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x49ecbc` | No | Yes | __cxa_atexit |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x49ecc8` | No | Yes | __cxa_guard_release |
| `Invert` | `—` | `0x328dc0` | `0x49ece4` | No | Yes | Invert |
| `operator*` | `—` | `0x3272a0` | `0x49ecf0` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x49ed04` | No | Yes | operator* |
| `CColLine` | `CColLine` | `0x3281a0` | `0x49ed1c` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x49ed28` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49ed68` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49ed84` | No | Yes | IsShootThrough |
| `ProcessLineSphere` | `CCollision` | `0x49d8e8` | `0x49eda8` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49edec` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49ee08` | No | Yes | IsShootThrough |
| `ProcessLineBox` | `CCollision` | `0x49dd7c` | `0x49ee2c` | No | No |  |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x49ee48` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49ee84` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49eea0` | No | Yes | IsShootThrough |
| `ProcessLineTriangle` | `CCollision` | `0x49e6bc` | `0x49eed0` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x49ef18` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x49ef2c` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466a0` | — | — | DATA | No | Yes |
| `0x32abec` | CCollision::ProcessLineOfSight | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e48` | — | — | INDIRECTION | No | Yes |
| `0x8b1158` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

