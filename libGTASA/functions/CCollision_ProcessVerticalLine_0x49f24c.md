# Function: `ProcessVerticalLine`

> **Qualified Name:** `CCollision::ProcessVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f24c` |
| **Signature** | `bool ProcessVerticalLine(CColLine * Line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 221 |
| **Body Range** | `0x49f24c` .. `0x49f5bf` |

## Function Metadata

**Comment:**

Collision.cpp:5709
DWARF DIE: 498825
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49f24c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessVerticalLine(CColLine * Line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: TestLineBox_DW @ 0x49da3c | CCollision
 * CALLEE: IsSeeThrough @ 0x31f130 | SurfaceInfos_c
 * CALLEE: ProcessLineSphere @ 0x49d8e8 | CCollision
 * CALLEE: ProcessLineBox @ 0x49dd7c | CCollision
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: ProcessLineTriangle @ 0x49e6bc | CCollision
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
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
 * TYPE: CColLine * | CColLine
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColPoint * | CColPoint
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12    | /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12   uint32   4   m_pad   ""
   16   CVector   12   m_vecEnd   ""
   28   uint32   4   m_pad2   ""
}
Length: 32 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined3 | undefined3
 */

/* Collision.cpp:5709
   DWARF DIE: 498825
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessVerticalLine
               (CColLine *Line,CMatrix *mat,CColModel *colModel,CColPoint *colPoint,
               float *fCollisionRatio,bool bSeeThroughStuff,bool bShootThroughStuff,
               CStoredCollPoly *pStoredPoly)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  RwReal RVar4;
  RwReal RVar5;
  undefined8 uVar6;
  bool bVar7;
  bool8 bVar8;
  int iVar9;
  long lVar10;
  CCollisionData *pColData;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CColLine local_90;
  float local_64;
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaZ@[???]
                       Unresolved local var: CColLine TempLine@[???]
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pColData = colModel->m_pColData;
  if (pColData != (CCollisionData *)0x0) {
    if (((ProcessVerticalLine(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool,CStoredCollPoly*)
          ::TempStoredPoly & 1) == 0) &&
       (iVar9 = __cxa_guard_acquire(&ProcessVerticalLine(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool,CStoredCollPoly*)
                                     ::TempStoredPoly), iVar9 != 0)) {
      __cxa_guard_release(&ProcessVerticalLine(CColLine_const&,CMatrix_const&,CColModel&,CColPoint&,float&,bool,bool,CStoredCollPoly*)
                           ::TempStoredPoly);
    }
    fVar14 = (Line->m_vecStart).super_RwV3d.y - mat->ty;
    fVar13 = (Line->m_vecStart).super_RwV3d.x - mat->tx;
    fVar15 = (Line->m_vecStart).super_RwV3d.z - mat->tz;
    local_90.m_vecStart.super_RwV3d.x = fVar14 * mat->yx + mat->xx * fVar13 + mat->zx * fVar15;
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
    local_90.m_vecStart.super_RwV3d.y = fVar14 * mat->yy + mat->xy * fVar13 + mat->zy * fVar15;
    local_90.m_vecStart.super_RwV3d.z = fVar14 * mat->yz + mat->xz * fVar13 + mat->zz * fVar15;
    fVar14 = (Line->m_vecEnd).super_RwV3d.y - mat->ty;
    fVar13 = (Line->m_vecEnd).super_RwV3d.x - mat->tx;
    fVar15 = (Line->m_vecEnd).super_RwV3d.z - mat->tz;
    local_90.m_vecEnd.super_RwV3d.x = fVar14 * mat->yx + mat->xx * fVar13 + mat->zx * fVar15;
    local_90.m_vecEnd.super_RwV3d.y = fVar14 * mat->yy + mat->xy * fVar13 + mat->zy * fVar15;
    local_90.m_vecEnd.super_RwV3d.z = fVar14 * mat->yz + mat->xz * fVar13 + mat->zz * fVar15;
    bVar7 = TestLineBox_DW(&local_90,(CBox *)colModel);
    if (bVar7) {
      local_64 = *fCollisionRatio;
      if (0 < pColData->m_nNoOfSpheres) {
        lVar10 = 0;
        lVar11 = 0x10;
        do {
          if ((!bSeeThroughStuff) ||
             (bVar8 = SurfaceInfos_c::IsSeeThrough
                                (&g_surfaceInfos,
                                 (uint)*(byte *)((long)&(pColData->m_pSphereArray->super_CSphere).
                                                        m_vecCentre.super_RwV3d.x + lVar11)),
             bVar8 == '\0')) {
            ProcessLineSphere(&local_90,
                              (CColSphere *)((long)pColData->m_pSphereArray + lVar11 + -0x10),
                              colPoint,&local_64);
          }
          lVar10 = lVar10 + 1;
          lVar11 = lVar11 + 0x14;
        } while (lVar10 < pColData->m_nNoOfSpheres);
      }
      if (0 < pColData->m_nNoOfBoxes) {
        lVar10 = 0;
        lVar11 = 0x18;
        do {
          if ((!bSeeThroughStuff) ||
             (bVar8 = SurfaceInfos_c::IsSeeThrough
                                (&g_surfaceInfos,
                                 (uint)*(byte *)((long)&(pColData->m_pBoxArray->super_CBox).m_vecMin
                                                        .super_RwV3d.x + lVar11)), bVar8 == '\0')) {
            ProcessLineBox(&local_90,(CColBox *)((long)pColData->m_pBoxArray + lVar11 + -0x18),
                           colPoint,&local_64);
          }
          lVar10 = lVar10 + 1;
          lVar11 = lVar11 + 0x1c;
        } while (lVar10 < pColData->m_nNoOfBoxes);
      }
      CalculateTrianglePlanes(pColData);
      ProcessVerticalLine::TempStoredPoly.bValidPolyStored = false;
      if (0 < pColData->m_nNoOfTriangles) {
        lVar12 = 0;
        lVar10 = 0;
        lVar11 = 0xc;
        do {
          if ((!bSeeThroughStuff) ||
             (bVar8 = SurfaceInfos_c::IsSeeThrough
                                (&g_surfaceInfos,
                                 (uint)*(byte *)((long)&pColData->m_pTriangleArray->m_nIndex1 +
                                                lVar11)), bVar8 == '\0')) {
            ProcessLineTriangle(&local_90,pColData->m_pTriCompressedVectorArray,
                                (CColTriangle *)((long)pColData->m_pTriangleArray + lVar11 + -0xc),
                                (CColTrianglePlane *)
                                ((long)&(pColData->m_pTrianglePlaneArray->m_compressedNormal).
                                        super_RwV3d.x + lVar12),colPoint,&local_64,
                                &ProcessVerticalLine::TempStoredPoly);
          }
          lVar10 = lVar10 + 1;
          lVar11 = lVar11 + 0x10;
          lVar12 = lVar12 + 0x14;
        } while (lVar10 < pColData->m_nNoOfTriangles);
      }
      fVar13 = local_64;
      if (local_64 < *fCollisionRatio) {
        CVar16 = operator*(mat,&colPoint->m_vecPosition);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        (colPoint->m_vecPosition).super_RwV3d.x = CVar16.super_RwV3d.x;
        (colPoint->m_vecPosition).super_RwV3d.y = CVar16.super_RwV3d.y;
        (colPoint->m_vecPosition).super_RwV3d.z = CVar16.super_RwV3d.z;
        CVar16 = Multiply3x3(mat,&colPoint->m_vecNormal);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
        (colPoint->m_vecNormal).super_RwV3d.x = CVar16.super_RwV3d.x;
        (colPoint->m_vecNormal).super_RwV3d.y = CVar16.super_RwV3d.y;
        (colPoint->m_vecNormal).super_RwV3d.z = CVar16.super_RwV3d.z;
        RVar5 = ProcessVerticalLine::TempStoredPoly.V3.super_RwV3d.z;
        RVar4 = ProcessVerticalLine::TempStoredPoly.V3.super_RwV3d.y;
        if ((pStoredPoly != (CStoredCollPoly *)0x0) &&
           (ProcessVerticalLine::TempStoredPoly.bValidPolyStored != false)) {
          uVar1 = ProcessVerticalLine::TempStoredPoly._37_3_;
          uVar2 = ProcessVerticalLine::TempStoredPoly.lighting;
          pStoredPoly->bValidPolyStored = ProcessVerticalLine::TempStoredPoly.bValidPolyStored;
          *(undefined3 *)&pStoredPoly->field_0x25 = uVar1;
          pStoredPoly->lighting = uVar2;
          (pStoredPoly->V3).super_RwV3d.y = RVar4;
          RVar4 = ProcessVerticalLine::TempStoredPoly.V3.super_RwV3d.y;
          uVar3 = ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d._4_8_;
          (pStoredPoly->V3).super_RwV3d.z = RVar5;
          (pStoredPoly->V3).super_RwV3d.x = ProcessVerticalLine::TempStoredPoly.V3.super_RwV3d.x;
          uVar6 = ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d._4_8_;
          (pStoredPoly->V3).super_RwV3d.y = RVar4;
          ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d.y = (RwReal)uVar3;
          ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d.z = SUB84(uVar3,4);
          RVar4 = ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d.z;
          (pStoredPoly->V2).super_RwV3d.y = ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d.y;
          ProcessVerticalLine::TempStoredPoly.V2.super_RwV3d._4_8_ = uVar6;
          uVar3 = ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d._0_8_;
          (pStoredPoly->V2).super_RwV3d.z = RVar4;
          *(undefined8 *)&(pStoredPoly->V1).super_RwV3d.z =
               ProcessVerticalLine::TempStoredPoly._8_8_;
          uVar6 = ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d._0_8_;
          ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d.x = (RwReal)uVar3;
          ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d.y = SUB84(uVar3,4);
          RVar4 = ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d.y;
          (pStoredPoly->V1).super_RwV3d.x = ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d.x;
          ProcessVerticalLine::TempStoredPoly.V1.super_RwV3d._0_8_ = uVar6;
          (pStoredPoly->V1).super_RwV3d.y = RVar4;
          CVar16 = operator*(mat,&pStoredPoly->V1);
          (pStoredPoly->V1).super_RwV3d.x = CVar16.super_RwV3d.x;
          (pStoredPoly->V1).super_RwV3d.y = CVar16.super_RwV3d.y;
          (pStoredPoly->V1).super_RwV3d.z = CVar16.super_RwV3d.z;
          CVar16 = operator*(mat,&pStoredPoly->V2);
          (pStoredPoly->V2).super_RwV3d.x = CVar16.super_RwV3d.x;
          (pStoredPoly->V2).super_RwV3d.y = CVar16.super_RwV3d.y;
          (pStoredPoly->V2).super_RwV3d.z = CVar16.super_RwV3d.z;
          CVar16 = operator*(mat,&pStoredPoly->V3);
          (pStoredPoly->V3).super_RwV3d.x = CVar16.super_RwV3d.x;
          (pStoredPoly->V3).super_RwV3d.y = CVar16.super_RwV3d.y;
          (pStoredPoly->V3).super_RwV3d.z = CVar16.super_RwV3d.z;
        }
        *fCollisionRatio = fVar13;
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
| 0 | `0x49f274` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x49f274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49f290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x49f290` | **CBRANCH** | `` | `(ram, 0x49f598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49f2a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000146, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x49f2a0` | **CBRANCH** | `` | `(ram, 0x49f2c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x49f2a0` | **INT_AND** | `(unique, 0x10000146, 1)` | `(ram, 0xa73010, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x49f2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 8 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x49f2ac` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x49f2ac` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xa73010, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49f2b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x49f2b0` | **CBRANCH** | `` | `(ram, 0x49f2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49f2bc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000182, 8)` | Direct function call |
| 21 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49f2bc` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49f2bc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xa73010, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49f2c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8)` | Load value from memory address |
| 32 | `0x49f2c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x49f2c0` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x49f2c0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49f2c0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49f2c0` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49f2c0` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49f2c0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49f2c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49f2c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x49f2c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x49f2c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49f2c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49f2c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 53 | `0x49f2c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x49f2c8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49f2c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49f2cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x49f2cc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49f2cc` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49f2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49f2d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x49f2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49f2d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x49f2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49f2d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 65 | `0x49f2dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x49f2e0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 67 | `0x49f2e4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 68 | `0x49f2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x49f2e8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x49f2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 71 | `0x49f2ec` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x49f2f4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 73 | `0x49f2f4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x49f2f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49f2f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49f2f8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x49f2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49f2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49f304` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 80 | `0x49f308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x49f308` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x49f30c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 83 | `0x49f30c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x49f314` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x49f314` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x49f314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49f314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49f318` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x49f318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49f31c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 91 | `0x49f320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x49f320` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x49f324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 94 | `0x49f324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x49f32c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 96 | `0x49f32c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x49f32c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49f32c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x49f32c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x49f32c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x49f32c` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49f32c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x49f330` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x49f330` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49f330` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49f330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49f334` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 108 | `0x49f338` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 109 | `0x49f33c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 110 | `0x49f340` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 111 | `0x49f344` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 112 | `0x49f348` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 113 | `0x49f34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x49f34c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x49f350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 116 | `0x49f350` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x49f354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x49f354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x49f358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 120 | `0x49f358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x49f35c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x49f35c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x49f360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x49f360` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x49f36c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x1000084a, 8)` | Direct function call |
| 126 | `0x49f36c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49f36c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49f36c` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x49f36c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x49f36c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x49f36c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x49f36c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x49f36c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x49f36c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5220, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5280, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49f36c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49f36c` | **CAST** | `(unique, 0x1000084a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 142 | `0x49f370` | **CBRANCH** | `` | `(ram, 0x49f598, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x49f378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 144 | `0x49f380` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 145 | `0x49f380` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x49f388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 147 | `0x49f388` | **CBRANCH** | `` | `(ram, 0x49f3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x49f394` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x49f398` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 150 | `0x49f39c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 151 | `0x49f39c` | **CBRANCH** | `` | `(ram, 0x49f3b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x49f39c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x49f39c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x49f39c` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x49f39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x49f3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x49f3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x49f3a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x49f3a8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49f3a8` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x49f3a8` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49f3a8` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x49f3a8` | **INT_ADD** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000852, 8), (register, 0x40d0, 8)` | Integer addition |
| 178 | `0x49f3a8` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 179 | `0x49f3a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000085a, 8)` | Type cast without changing bit representation |
| 180 | `0x49f3ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x1000018a, 8), (register, 0x4008, 4)` | Direct function call |
| 181 | `0x49f3ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x49f3ac` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49f3ac` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49f3b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 200 | `0x49f3b4` | **CBRANCH** | `` | `(ram, 0x49f3d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x49f3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x49f3b8` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x49f3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x49f3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x49f3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x49f3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x49f3cc` | **INT_ADD** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (unique, 0x100002a2, 8)` | Integer addition |
| 222 | `0x49f3cc` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 223 | `0x49f3cc` | **CAST** | `(unique, 0x10000862, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 224 | `0x49f3cc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000086a, 8)` | Type cast without changing bit representation |
| 225 | `0x49f3d0` | **CALL** | `` | `(ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 226 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49f3d0` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x49f3d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49f3d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 243 | `0x49f3d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 244 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x49f3d4` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x49f3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x49f3d4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x49f3d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 262 | `0x49f3dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8)` | Integer addition |
| 263 | `0x49f3e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 264 | `0x49f3e4` | **CBRANCH** | `` | `(ram, 0x49f39c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x49f3e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49f3e8` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x49f3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x49f3e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x49f3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 284 | `0x49f3f0` | **CBRANCH** | `` | `(ram, 0x49f450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x49f3fc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x49f400` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 287 | `0x49f404` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 288 | `0x49f404` | **CBRANCH** | `` | `(ram, 0x49f420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x49f404` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49f404` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x49f404` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x49f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x49f408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x49f408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x49f410` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 310 | `0x49f410` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x49f410` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x49f410` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x49f410` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x49f410` | **INT_ADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (register, 0x40d0, 8)` | Integer addition |
| 315 | `0x49f410` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 316 | `0x49f410` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000087a, 8)` | Type cast without changing bit representation |
| 317 | `0x49f414` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x10000192, 8), (register, 0x4008, 4)` | Direct function call |
| 318 | `0x49f414` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x49f414` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x49f414` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x49f414` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x49f414` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x49f414` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x49f414` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x49f414` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x49f414` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x49f414` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x49f414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x49f414` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x49f41c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 337 | `0x49f41c` | **CBRANCH** | `` | `(ram, 0x49f43c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x49f420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x49f420` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x49f420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x49f420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x49f424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x49f428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x49f434` | **INT_ADD** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (unique, 0x100002ea, 8)` | Integer addition |
| 359 | `0x49f434` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 360 | `0x49f434` | **CAST** | `(unique, 0x10000882, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 361 | `0x49f434` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 362 | `0x49f438` | **CALL** | `` | `(ram, 0x49dd7c, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 363 | `0x49f438` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x49f438` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x49f438` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x49f438` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x49f438` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x49f438` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x49f438` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x49f438` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x49f438` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49f438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49f43c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 380 | `0x49f43c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 381 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x49f43c` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x49f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x49f43c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x49f440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 399 | `0x49f444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1c, 8)` | Integer addition |
| 400 | `0x49f44c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 401 | `0x49f44c` | **CBRANCH** | `` | `(ram, 0x49f404, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 402 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x49f450` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x49f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x49f454` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x40c0, 8)` | Direct function call |
| 419 | `0x49f454` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49f454` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49f454` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49f454` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49f454` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49f454` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x49f454` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x49f454` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x49f454` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49f454` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49f460` | **COPY** | `(ram, 0xa73004, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 436 | `0x49f464` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 437 | `0x49f464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x49f46c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 439 | `0x49f46c` | **CBRANCH** | `` | `(ram, 0x49f4e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 440 | `0x49f47c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 441 | `0x49f480` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 442 | `0x49f484` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 443 | `0x49f48c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 444 | `0x49f48c` | **CBRANCH** | `` | `(ram, 0x49f4a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x49f48c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x49f48c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x49f48c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x49f48c` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x49f48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x49f490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x49f490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x49f498` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 467 | `0x49f498` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x49f498` | **INT_ADD** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000892, 8), (register, 0x4098, 8)` | Integer addition |
| 469 | `0x49f498` | **CAST** | `(unique, 0x10000892, 8)` | `(unique, 0x1000030a, 8)` | Type cast without changing bit representation |
| 470 | `0x49f498` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000089a, 8)` | Type cast without changing bit representation |
| 471 | `0x49f49c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4)` | Direct function call |
| 472 | `0x49f49c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 473 | `0x49f49c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x49f49c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x49f49c` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x49f49c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x49f49c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x49f49c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x49f49c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x49f49c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x49f49c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x49f49c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x49f49c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x49f4a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 491 | `0x49f4a4` | **CBRANCH** | `` | `(ram, 0x49f4d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 492 | `0x49f4a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 493 | `0x49f4a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 494 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x49f4a8` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x49f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x49f4a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x49f4a8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x49f4ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x49f4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x49f4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x49f4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x49f4bc` | **INT_ADD** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (unique, 0x10000342, 8)` | Integer addition |
| 517 | `0x49f4bc` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 518 | `0x49f4bc` | **CAST** | `(unique, 0x100008a2, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 519 | `0x49f4bc` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100008aa, 8)` | Type cast without changing bit representation |
| 520 | `0x49f4c0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x49f4c0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x49f4c0` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x49f4c0` | **INT_ADD** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008b2, 8), (register, 0x40e0, 8)` | Integer addition |
| 524 | `0x49f4c0` | **CAST** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000672, 8)` | Type cast without changing bit representation |
| 525 | `0x49f4c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008ba, 8)` | Type cast without changing bit representation |
| 526 | `0x49f4cc` | **CALL** | `` | `(ram, 0x49e6bc, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 527 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x49f4cc` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x49f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x49f4cc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xa72fe0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x49f4d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 545 | `0x49f4d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 546 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x49f4d0` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x49f4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x49f4d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x49f4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 564 | `0x49f4d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 565 | `0x49f4dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x14, 8)` | Integer addition |
| 566 | `0x49f4e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 567 | `0x49f4e4` | **CBRANCH** | `` | `(ram, 0x49f48c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 568 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x49f4e8` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x49f4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x49f4e8` | **COPY** | `(unique, 0x10000826, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 585 | `0x49f4f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 586 | `0x49f4f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 587 | `0x49f4f8` | **CBRANCH** | `` | `(ram, 0x49f598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 588 | `0x49f504` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x100008c2, 8)` | Direct function call |
| 589 | `0x49f504` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 590 | `0x49f504` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x49f504` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x49f504` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x49f504` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x49f504` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x49f504` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49f504` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49f504` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49f504` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x49f504` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x49f504` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x49f504` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x49f504` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x49f508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x49f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (register, 0x5000, 4)` | Store value to memory address |
| 611 | `0x49f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 612 | `0x49f510` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x49f510` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x49f510` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x49f510` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x49f510` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x49f510` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x49f510` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x49f510` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x49f510` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x49f510` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x49f510` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x49f510` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x49f510` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x49f510` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x49f510` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x49f510` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x49f510` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x49f510` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x49f510` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000532, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x49f514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 637 | `0x49f514` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49f514` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49f514` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x49f514` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x49f514` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x49f514` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x49f514` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x49f514` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49f514` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x49f514` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x49f514` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x49f514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000542, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x49f518` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 650 | `0x49f518` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x49f518` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x49f518` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x49f518` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x49f518` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x49f518` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x49f518` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x49f518` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x49f518` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x49f518` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x49f518` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x49f518` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x49f518` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x49f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x5000, 4)` | Store value to memory address |
| 670 | `0x49f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 671 | `0x49f524` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x49f524` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x49f524` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x49f524` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x49f524` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x49f524` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x49f524` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x49f524` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x49f524` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x49f524` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x49f524` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x49f524` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x49f524` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x49f524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x49f524` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x49f524` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x49f524` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x49f524` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x49f524` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x49f528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 696 | `0x49f528` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x49f528` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x49f528` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x49f528` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x49f528` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x49f528` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x49f528` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x49f528` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x49f528` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x49f528` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x49f528` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x49f528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x49f528` | **COPY** | `(unique, 0x1000081a, 4)` | `(ram, 0xa72ffc, 4)` | Direct copy/assignment of a value |
| 709 | `0x49f528` | **COPY** | `(unique, 0x10000822, 4)` | `(ram, 0xa73000, 4)` | Direct copy/assignment of a value |
| 710 | `0x49f52c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 711 | `0x49f52c` | **CBRANCH** | `` | `(ram, 0x49f58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 712 | `0x49f534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa73004, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 713 | `0x49f534` | **CBRANCH** | `` | `(ram, 0x49f58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 714 | `0x49f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8), (ram, 0xa73004, 1)` | Store value to memory address |
| 715 | `0x49f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000742, 8), (unique, 0x1000081a, 4)` | Store value to memory address |
| 716 | `0x49f544` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x49f544` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x49f544` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x49f544` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x49f544` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x49f544` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x49f544` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x49f544` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x49f544` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x49f544` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x49f544` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x49f544` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x49f544` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x49f544` | **SUBPIECE** | `(unique, 0x1000015b, 3)` | `(ram, 0xa73005, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 735 | `0x49f544` | **SUBPIECE** | `(unique, 0x1000015e, 4)` | `(ram, 0xa73005, 7), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 736 | `0x49f544` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4038, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x49f544` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4038, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x49f544` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x49f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8), (unique, 0x1000015b, 3)` | Store value to memory address |
| 740 | `0x49f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8), (unique, 0x1000015e, 4)` | Store value to memory address |
| 741 | `0x49f544` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x49f544` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x49f544` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x49f544` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x49f544` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x49f544` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x49f544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8), (unique, 0x10000822, 4)` | Store value to memory address |
| 748 | `0x49f544` | **COPY** | `(unique, 0x10000806, 8)` | `(ram, 0xa72ff0, 8)` | Direct copy/assignment of a value |
| 749 | `0x49f544` | **COPY** | `(unique, 0x1000081e, 4)` | `(ram, 0xa72ffc, 4)` | Direct copy/assignment of a value |
| 750 | `0x49f544` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 751 | `0x49f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000772, 8), (ram, 0xa72ff8, 4)` | Store value to memory address |
| 752 | `0x49f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8), (ram, 0xa72ff0, 4)` | Store value to memory address |
| 753 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x49f54c` | **INDIRECT** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x49f54c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x49f54c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x49f54c` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x49f54c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x49f54c` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x49f54c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x49f54c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x49f54c` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x49f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8), (unique, 0x1000081e, 4)` | Store value to memory address |
| 778 | `0x49f54c` | **SUBPIECE** | `(ram, 0xa72ff0, 4)` | `(unique, 0x10000806, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x49f54c` | **SUBPIECE** | `(ram, 0xa72ff4, 4)` | `(unique, 0x10000806, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x49f54c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x49f54c` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x49f54c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x49f54c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x49f54c` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x49f54c` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x49f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x10000816, 4)` | Store value to memory address |
| 787 | `0x49f54c` | **COPY** | `(unique, 0x100007f2, 8)` | `(ram, 0xa72fe0, 8)` | Direct copy/assignment of a value |
| 788 | `0x49f54c` | **COPY** | `(unique, 0x1000080e, 8)` | `(ram, 0xa72ff0, 8)` | Direct copy/assignment of a value |
| 789 | `0x49f54c` | **COPY** | `(unique, 0x10000816, 4)` | `(ram, 0xa72ff4, 4)` | Direct copy/assignment of a value |
| 790 | `0x49f54c` | **COPY** | `(unique, 0x1000083a, 8)` | `(unique, 0x1000080e, 8)` | Direct copy/assignment of a value |
| 791 | `0x49f54c` | **COPY** | `(ram, 0xa72ff0, 8)` | `(unique, 0x10000842, 8)` | Direct copy/assignment of a value |
| 792 | `0x49f554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (ram, 0xa72fe8, 8)` | Store value to memory address |
| 793 | `0x49f554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8), (ram, 0xa72fe0, 4)` | Store value to memory address |
| 794 | `0x49f554` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x49f554` | **INDIRECT** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x49f554` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x49f554` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x49f554` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x49f554` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x49f554` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x49f554` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x49f554` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x49f554` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x49f554` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x49f554` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x49f554` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x49f554` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x49f554` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x49f554` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x49f554` | **SUBPIECE** | `(ram, 0xa72fe0, 4)` | `(unique, 0x100007f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 816 | `0x49f554` | **SUBPIECE** | `(ram, 0xa72fe4, 4)` | `(unique, 0x100007f2, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 817 | `0x49f554` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x49f554` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x49f554` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x49f554` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x49f554` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x49f554` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x49f554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x10000802, 4)` | Store value to memory address |
| 824 | `0x49f554` | **COPY** | `(unique, 0x100007fa, 8)` | `(ram, 0xa72fe0, 8)` | Direct copy/assignment of a value |
| 825 | `0x49f554` | **COPY** | `(unique, 0x10000802, 4)` | `(ram, 0xa72fe4, 4)` | Direct copy/assignment of a value |
| 826 | `0x49f554` | **COPY** | `(unique, 0x1000082a, 8)` | `(unique, 0x100007fa, 8)` | Direct copy/assignment of a value |
| 827 | `0x49f554` | **COPY** | `(ram, 0xa72fe0, 8)` | `(unique, 0x10000832, 8)` | Direct copy/assignment of a value |
| 828 | `0x49f554` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 829 | `0x49f558` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x100008da, 8)` | Direct function call |
| 830 | `0x49f558` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x49f558` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x49f558` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x49f558` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x49f558` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x49f558` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x49f558` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x49f558` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x49f558` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x49f558` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x49f558` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x49f558` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x49f558` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x49f558` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 850 | `0x49f55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x49f564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 852 | `0x49f564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 853 | `0x49f564` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x49f564` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x49f564` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x49f564` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x49f564` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x49f564` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x49f564` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x49f564` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x49f564` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x49f564` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x49f564` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x49f564` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x49f564` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x49f564` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x49f564` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x49f564` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x49f564` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x49f564` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x49f564` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x49f568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 878 | `0x49f568` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x49f568` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x49f568` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x49f568` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x49f568` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x49f568` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x49f568` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x49f568` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x49f568` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x49f568` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x49f568` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x49f568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x49f56c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 891 | `0x49f56c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 892 | `0x49f56c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x49f56c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x49f56c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x49f56c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x49f56c` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x49f56c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x49f56c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x49f56c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x49f56c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x49f56c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x49f56c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x49f56c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x49f570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x49f578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (register, 0x5000, 4)` | Store value to memory address |
| 912 | `0x49f578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 913 | `0x49f578` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x49f578` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x49f578` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x49f578` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x49f578` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x49f578` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x49f578` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x49f578` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x49f578` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x49f578` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x49f578` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x49f578` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x49f578` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x49f578` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x49f578` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x49f578` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x49f578` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x49f578` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x49f578` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x49f57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 938 | `0x49f57c` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x49f57c` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x49f57c` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x49f57c` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x49f57c` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x49f57c` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x49f57c` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x49f57c` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x49f57c` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x49f57c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x49f57c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x49f57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x49f580` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 951 | `0x49f580` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x49f580` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x49f580` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x49f580` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x49f580` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x49f580` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x49f580` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x49f580` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x49f580` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x49f580` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x49f580` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x49f580` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x49f580` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x49f584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (register, 0x5000, 4)` | Store value to memory address |
| 971 | `0x49f584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 972 | `0x49f584` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x49f584` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x49f584` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x49f584` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x49f584` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x49f584` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x49f584` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x49f584` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x49f584` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x49f584` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x49f584` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x49f584` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x49f584` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x49f584` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x49f584` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x49f584` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x49f584` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x49f584` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x49f584` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x49f588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 997 | `0x49f588` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x49f588` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x49f588` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x49f588` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x49f588` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x49f588` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x49f588` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x49f588` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x49f588` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x49f588` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x49f588` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x49f588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x49f58c` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x49f590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000826, 4)` | Store value to memory address |
| 1019 | `0x49f590` | **INDIRECT** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x49f590` | **INDIRECT** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x49f590` | **INDIRECT** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x49f590` | **INDIRECT** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x49f590` | **INDIRECT** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x49f590` | **INDIRECT** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x49f590` | **INDIRECT** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x49f590` | **INDIRECT** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x49f590` | **INDIRECT** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x49f598` | **MULTIEQUAL** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x49f59c` | **COPY** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8)` | Direct copy/assignment of a value |
| 1038 | `0x49f59c` | **COPY** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8)` | Direct copy/assignment of a value |
| 1039 | `0x49f59c` | **COPY** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8)` | Direct copy/assignment of a value |
| 1040 | `0x49f59c` | **COPY** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4)` | Direct copy/assignment of a value |
| 1041 | `0x49f59c` | **COPY** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4)` | Direct copy/assignment of a value |
| 1042 | `0x49f59c` | **COPY** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4)` | Direct copy/assignment of a value |
| 1043 | `0x49f59c` | **COPY** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1)` | Direct copy/assignment of a value |
| 1044 | `0x49f59c` | **COPY** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7)` | Direct copy/assignment of a value |
| 1045 | `0x49f59c` | **COPY** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1)` | Direct copy/assignment of a value |
| 1046 | `0x49f5bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1047 | `0x49f5bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1048 | `0x49f5bc` | **COPY** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8)` | Direct copy/assignment of a value |
| 1049 | `0x49f5bc` | **COPY** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8)` | Direct copy/assignment of a value |
| 1050 | `0x49f5bc` | **COPY** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8)` | Direct copy/assignment of a value |
| 1051 | `0x49f5bc` | **COPY** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4)` | Direct copy/assignment of a value |
| 1052 | `0x49f5bc` | **COPY** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4)` | Direct copy/assignment of a value |
| 1053 | `0x49f5bc` | **COPY** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4)` | Direct copy/assignment of a value |
| 1054 | `0x49f5bc` | **COPY** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1)` | Direct copy/assignment of a value |
| 1055 | `0x49f5bc` | **COPY** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7)` | Direct copy/assignment of a value |
| 1056 | `0x49f5bc` | **COPY** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1)` | Direct copy/assignment of a value |
| 1057 | `0x49f5bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1058 | `0x49f5bc` | **COPY** | `(ram, 0xa72fe0, 8)` | `(ram, 0xa72fe0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x49f5bc` | **COPY** | `(ram, 0xa72fe8, 8)` | `(ram, 0xa72fe8, 8)` | Direct copy/assignment of a value |
| 1060 | `0x49f5bc` | **COPY** | `(ram, 0xa72ff0, 8)` | `(ram, 0xa72ff0, 8)` | Direct copy/assignment of a value |
| 1061 | `0x49f5bc` | **COPY** | `(ram, 0xa72ff8, 4)` | `(ram, 0xa72ff8, 4)` | Direct copy/assignment of a value |
| 1062 | `0x49f5bc` | **COPY** | `(ram, 0xa72ffc, 4)` | `(ram, 0xa72ffc, 4)` | Direct copy/assignment of a value |
| 1063 | `0x49f5bc` | **COPY** | `(ram, 0xa73000, 4)` | `(ram, 0xa73000, 4)` | Direct copy/assignment of a value |
| 1064 | `0x49f5bc` | **COPY** | `(ram, 0xa73004, 1)` | `(ram, 0xa73004, 1)` | Direct copy/assignment of a value |
| 1065 | `0x49f5bc` | **COPY** | `(ram, 0xa73005, 7)` | `(ram, 0xa73005, 7)` | Direct copy/assignment of a value |
| 1066 | `0x49f5bc` | **COPY** | `(ram, 0xa73010, 1)` | `(ram, 0xa73010, 1)` | Direct copy/assignment of a value |
| 1067 | `0x49f5bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 685 | 881 | 196 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 701 | 885 | 184 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 744 | 889 | 145 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 760 | 893 | 133 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 776 | 897 | 121 |
| Line | (register, 0x4000, 8) | ? | — | 5576 | 5598 | 22 |
| fVar15 | (register, 0x5040, 4) | ? | — | 268 | 298 | 30 |
| fVar15 | (register, 0x5080, 4) | ? | — | 163 | 236 | 73 |
| fVar14 | (register, 0x5020, 4) | ? | — | 148 | 229 | 81 |
| fVar14 | (register, 0x5020, 4) | ? | — | 258 | 283 | 25 |
| colModel | (register, 0x4010, 8) | ? | — | 5575 | 5829 | 254 |
| fVar13 | (unique, 0x10000826, 4) | ? | — | 785 | 5824 | 5039 |
| fVar13 | (register, 0x5000, 4) | ? | — | 153 | 234 | 81 |
| fVar13 | (register, 0x5000, 4) | ? | — | 263 | 292 | 29 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 639 | 1881 | 1242 |
| lVar12 | (register, 0x40e0, 8) | ? | — | 639 | 5730 | 5091 |
| lVar12 | (register, 0x40e0, 8) | ? | — | 546 | 1881 | 1335 |
| mat | (register, 0x4008, 8) | ? | — | 685 | 5593 | 4908 |
| fCollisionRatio | (register, 0x4020, 8) | ? | — | 316 | 785 | 469 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 400 | 1875 | 1475 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 497 | 1870 | 1373 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 632 | 1854 | 1222 |
| lVar11 | (register, 0x4098, 8) | ? | — | 632 | 5627 | 4995 |
| lVar11 | (register, 0x4098, 8) | ? | — | 550 | 1854 | 1304 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 400 | 5747 | 5347 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 339 | 1875 | 1536 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 497 | 5749 | 5252 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 436 | 1870 | 1434 |
| colPoint | (register, 0x4018, 8) | ? | — | 386 | 5844 | 5458 |
| pColData | (register, 0x40c0, 8) | ? | — | 48 | 5630 | 5582 |
| bShootThroughStuff | (register, 0x4030, 1) | ? | — | — | — | — |
| lVar10 | (unique, 0x23700, 8) | ? | — | 393 | 1860 | 1467 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 490 | 1856 | 1366 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 625 | 1877 | 1252 |
| lVar10 | (register, 0x4098, 8) | ? | — | 393 | 1860 | 1467 |
| lVar10 | (register, 0x4098, 8) | ? | — | 338 | 1860 | 1522 |
| lVar10 | (register, 0x4098, 8) | ? | — | 490 | 1856 | 1366 |
| lVar10 | (register, 0x4098, 8) | ? | — | 433 | 1856 | 1423 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 625 | 1877 | 1252 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 547 | 1877 | 1330 |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 342 | 560 | 218 |
| iVar9 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 355 | 358 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 452 | 455 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 573 | 576 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 307 | 312 | 5 |
| pStoredPoly | (register, 0x4038, 8) | ? | — | 716 | 5847 | 5131 |
| local_90 | (register, 0x5000, 4) | ? | — | 237 | 4994 | 4757 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4994 | 5020 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4995 | 5021 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4995 | 5021 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4996 | 5021 | 25 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4996 | 5018 | 22 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5018 | 5020 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5014 | 5019 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4997 | 5016 | 19 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4997 | 5016 | 19 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4998 | 5016 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4998 | 5013 | 15 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5013 | 5015 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4999 | 5014 | 15 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4999 | 5011 | 12 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5000 | 5012 | 12 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5000 | 5012 | 12 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5001 | 5012 | 11 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5001 | 5009 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5009 | 5011 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5002 | 5010 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5002 | 5003 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5003 | 5004 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5004 | 5005 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5005 | 5006 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 5006 | 5006 | 0 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 316 | 5175 | 4859 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5150 | 5176 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5150 | 5176 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5151 | 5176 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5151 | 5173 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5173 | 5175 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5169 | 5174 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5152 | 5171 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5152 | 5171 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5153 | 5171 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5153 | 5168 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5168 | 5170 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5154 | 5169 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5154 | 5166 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5155 | 5167 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5155 | 5167 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5156 | 5167 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5156 | 5164 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5164 | 5166 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4392 | 5824 | 1432 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5157 | 5158 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5158 | 5159 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5159 | 5160 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5160 | 5161 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5161 | 5161 | 0 |
| uVar6 | (unique, 0x100007fa, 8) | ? | — | 5816 | 5825 | 9 |
| uVar6 | (unique, 0x1000080e, 8) | ? | — | 5819 | 5827 | 8 |
| uVar6 | (unique, 0x1000082a, 8) | ? | — | 4447 | 5825 | 1378 |
| uVar6 | (unique, 0x10000832, 8) | ? | — | 4447 | 5826 | 1379 |
| uVar6 | (unique, 0x1000083a, 8) | ? | — | 4553 | 5827 | 1274 |
| uVar6 | (unique, 0x10000842, 8) | ? | — | 4553 | 5828 | 1275 |
| RVar5 | (unique, 0x10000822, 4) | ? | — | 5787 | 5823 | 36 |
| RVar4 | (unique, 0x10000802, 4) | ? | — | 5814 | 5817 | 3 |
| RVar4 | (unique, 0x10000816, 4) | ? | — | 5805 | 5820 | 15 |
| RVar4 | (unique, 0x1000081a, 4) | ? | — | 908 | 5821 | 4913 |
| RVar4 | (unique, 0x1000081e, 4) | ? | — | 5796 | 5822 | 26 |
| uVar3 | (unique, 0x100007f2, 8) | ? | — | 5806 | 5815 | 9 |
| uVar3 | (unique, 0x10000806, 8) | ? | — | 5797 | 5818 | 21 |
| uVar2 | (unique, 0x1000015e, 4) | ? | — | 5773 | 5778 | 5 |
| uVar1 | (unique, 0x1000015b, 3) | ? | — | 5772 | 5777 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Line | CColLine * | 1 |
| colModel | CColModel * | 1 |
| mat | CMatrix * | 1 |
| fCollisionRatio | float * | 1 |
| colPoint | CColPoint * | 1 |
| bShootThroughStuff | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar12 | (register, 0x40e0, 8) | 0x49f48c | INT_ADD@0x49f4c0, INT_ADD@0x49f4dc |
| lVar11 | (register, 0x4098, 8) | 0x49f48c | INT_ADD@0x49f498, INT_ADD@0x49f4bc, INT_ADD@0x49f4d8 |
| lVar11 | (register, 0x40d0, 8) | 0x49f39c | INT_ADD@0x49f3a8, INT_ADD@0x49f3cc, INT_ADD@0x49f3dc |
| lVar11 | (register, 0x40d0, 8) | 0x49f404 | INT_ADD@0x49f410, INT_ADD@0x49f434, INT_ADD@0x49f444 |
| lVar10 | (register, 0x4098, 8) | 0x49f39c | INT_ADD@0x49f3d8 |
| lVar10 | (register, 0x4098, 8) | 0x49f404 | INT_ADD@0x49f440 |
| lVar10 | (register, 0x40d8, 8) | 0x49f48c | INT_ADD@0x49f4d4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f39c | INDIRECT@0x49f3ac, MULTIEQUAL@0x49f3b8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f3b8 | INDIRECT@0x49f3d0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f3d4 | MULTIEQUAL@0x49f39c, MULTIEQUAL@0x49f3e8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f3e8 | MULTIEQUAL@0x49f404, MULTIEQUAL@0x49f450 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f404 | INDIRECT@0x49f414, MULTIEQUAL@0x49f420 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f420 | INDIRECT@0x49f438 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f43c | MULTIEQUAL@0x49f404, MULTIEQUAL@0x49f450 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f450 | INDIRECT@0x49f454 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f48c | INDIRECT@0x49f49c, MULTIEQUAL@0x49f4a8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f4a8 | INDIRECT@0x49f4cc |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f4d0 | MULTIEQUAL@0x49f48c, MULTIEQUAL@0x49f4e8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x49f4e8 | INDIRECT@0x49f504 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f39c | INDIRECT@0x49f3ac, MULTIEQUAL@0x49f3b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f3b8 | INDIRECT@0x49f3d0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f3d4 | MULTIEQUAL@0x49f39c, MULTIEQUAL@0x49f3e8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f3e8 | MULTIEQUAL@0x49f404, MULTIEQUAL@0x49f450 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f404 | INDIRECT@0x49f414, MULTIEQUAL@0x49f420 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f420 | INDIRECT@0x49f438 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f43c | MULTIEQUAL@0x49f404, MULTIEQUAL@0x49f450 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f450 | INDIRECT@0x49f454 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f48c | INDIRECT@0x49f49c, MULTIEQUAL@0x49f4a8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f4a8 | INDIRECT@0x49f4cc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f4d0 | MULTIEQUAL@0x49f48c, MULTIEQUAL@0x49f4e8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49f4e8 | COPY@0x49f4e8, FLOAT_LESS@0x49f4f4, INDIRECT@0x49f504 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 350

## Decompiler AST

Nodes: 2166 | Edges: 2165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49f24c | — |
| block_1 | BlockNode | B1 | 0x49f294 | — |
| block_2 | BlockNode | B2 | 0x49f2a4 | — |
| block_3 | BlockNode | B3 | 0x49f2b4 | — |
| block_4 | BlockNode | B4 | 0x49f2c0 | — |
| block_5 | BlockNode | B5 | 0x49f374 | — |
| block_6 | BlockNode | B6 | 0x49f38c | — |
| block_7 | BlockNode | B7 | 0x49f39c | — |
| block_8 | BlockNode | B8 | 0x49f3a0 | — |
| block_9 | BlockNode | B9 | 0x49f3b8 | — |
| block_10 | BlockNode | B10 | 0x49f3d4 | — |
| block_11 | BlockNode | B11 | 0x49f3e8 | — |
| block_12 | BlockNode | B12 | 0x49f3f4 | — |
| block_13 | BlockNode | B13 | 0x49f404 | — |
| block_14 | BlockNode | B14 | 0x49f408 | — |
| block_15 | BlockNode | B15 | 0x49f420 | — |
| block_16 | BlockNode | B16 | 0x49f43c | — |
| block_17 | BlockNode | B17 | 0x49f450 | — |
| block_18 | BlockNode | B18 | 0x49f470 | — |
| block_19 | BlockNode | B19 | 0x49f48c | — |
| block_20 | BlockNode | B20 | 0x49f490 | — |
| block_21 | BlockNode | B21 | 0x49f4a8 | — |
| block_22 | BlockNode | B22 | 0x49f4d0 | — |
| block_23 | BlockNode | B23 | 0x49f4e8 | — |
| block_24 | BlockNode | B24 | 0x49f4fc | — |
| block_25 | BlockNode | B25 | 0x49f530 | — |
| block_26 | BlockNode | B26 | 0x49f538 | — |
| block_27 | BlockNode | B27 | 0x49f58c | — |
| block_28 | BlockNode | B28 | 0x49f598 | — |
| stmt_0 | StmtNode | load | 0x49f274 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49f274 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49f290 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x49f290 | 3 |
| expr_7 | ExprNode | None (ram, 0x49f598, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49f2a0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000146, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x49f2a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x49f2c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x49f2a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000146, 1) (ram, 0xa73010, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x49f2ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49f2ac | 8 |
| expr_17 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (const, 0x51, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49f2ac | 9 |
| expr_19 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (const, 0x51, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49f2ac | 10 |
| expr_21 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (const, 0x51, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49f2ac | 11 |
| expr_23 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (const, 0x51, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49f2ac | 12 |
| expr_25 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (const, 0x51, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49f2ac | 13 |
| expr_27 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (const, 0x51, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49f2ac | 14 |
| expr_29 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49f2ac | 15 |
| expr_31 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (const, 0x51, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49f2ac | 16 |
| expr_33 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (const, 0x51, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49f2ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xa73010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49f2b0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x49f2b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x49f2c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x49f2bc | 20 |
| expr_41 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000182, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49f2bc | 21 |
| expr_43 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49f2bc | 22 |
| expr_45 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49f2bc | 23 |
| expr_47 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49f2bc | 24 |
| expr_49 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49f2bc | 25 |
| expr_51 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49f2bc | 26 |
| expr_53 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49f2bc | 27 |
| expr_55 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49f2bc | 28 |
| expr_57 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49f2bc | 29 |
| expr_59 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49f2bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xa73010, 8) | — | — |
| stmt_62 | StmtNode | load | 0x49f2c0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000062a, 8) | — | — |
| stmt_64 | StmtNode | load | 0x49f2c0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49f2c0 | 33 |
| expr_67 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49f2c0 | 34 |
| expr_69 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49f2c0 | 35 |
| expr_71 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49f2c0 | 36 |
| expr_73 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49f2c0 | 37 |
| expr_75 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49f2c0 | 38 |
| expr_77 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49f2c0 | 39 |
| expr_79 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x49f2c0 | 40 |
| expr_81 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7) | — | — |
| stmt_82 | StmtNode | assignment | 0x49f2c0 | 41 |
| expr_83 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x49f2c0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49f2c0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49f2c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49f2c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49f2c0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x100004aa, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49f2c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x49f2c4 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x49f2c4 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49f2c4 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49f2c4 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | load | 0x49f2c8 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_106 | StmtNode | load | 0x49f2c8 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49f2c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49f2c8 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x49f2cc | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49f2cc | 57 |
| expr_115 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49f2cc | 58 |
| expr_117 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49f2cc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x49f2d0 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49f2d0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | load | 0x49f2d4 | 62 |
| expr_125 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49f2d4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49f2d8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49f2dc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49f2e0 | 66 |
| expr_133 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49f2e4 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49f2e8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49f2e8 | 69 |
| expr_139 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49f2ec | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49f2ec | 71 |
| expr_143 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | load | 0x49f2f4 | 72 |
| expr_145 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | load | 0x49f2f4 | 73 |
| expr_147 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49f2f4 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49f2f4 | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | load | 0x49f2f8 | 76 |
| expr_153 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49f2f8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49f2fc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49f304 | 79 |
| expr_159 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49f308 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49f308 | 81 |
| expr_163 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49f30c | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49f30c | 83 |
| expr_167 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | load | 0x49f314 | 84 |
| expr_169 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x49f314 | 85 |
| expr_171 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49f314 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49f314 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_176 | StmtNode | load | 0x49f318 | 88 |
| expr_177 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49f318 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49f31c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49f320 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49f320 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49f324 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49f324 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | load | 0x49f32c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004d2, 8) | — | — |
| stmt_192 | StmtNode | load | 0x49f32c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49f32c | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49f32c | 98 |
| expr_197 | ExprNode | (unique, 0x10000242, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49f32c | 99 |
| expr_199 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49f32c | 100 |
| expr_201 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x49f32c | 101 |
| expr_203 | ExprNode | (unique, 0x100004da, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49f32c | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004da, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x49f330 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49f330 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49f330 | 105 |
| expr_211 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49f330 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ea, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49f334 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49f338 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49f33c | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49f340 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49f344 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49f348 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49f34c | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49f34c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49f350 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49f350 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49f354 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49f354 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49f358 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49f358 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49f35c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49f35c | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49f360 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49f360 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | call | 0x49f36c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_252 | StmtNode | assignment | 0x49f36c | 126 |
| expr_253 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (const, 0x133, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49f36c | 127 |
| expr_255 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (const, 0x133, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49f36c | 128 |
| expr_257 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (const, 0x133, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49f36c | 129 |
| expr_259 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (const, 0x133, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49f36c | 130 |
| expr_261 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (const, 0x133, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49f36c | 131 |
| expr_263 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (const, 0x133, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49f36c | 132 |
| expr_265 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (const, 0x133, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49f36c | 133 |
| expr_267 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (const, 0x133, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49f36c | 134 |
| expr_269 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (const, 0x133, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49f36c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5220, 4), (const, 0x133, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49f36c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5280, 4), (const, 0x133, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49f36c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49f36c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (const, 0x133, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49f36c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5060, 4), (const, 0x133, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49f36c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49f36c | 141 |
| expr_283 | ExprNode | (unique, 0x1000084a, 8) (register, 0x4010, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x49f370 | 142 |
| expr_285 | ExprNode | None (ram, 0x49f598, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | load | 0x49f378 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_288 | StmtNode | load | 0x49f380 | 144 |
| expr_289 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49f380 | 145 |
| expr_291 | ExprNode | (unique, 0x1000026a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49f388 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x49f388 | 147 |
| expr_295 | ExprNode | None (ram, 0x49f3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x49f394 | 148 |
| expr_297 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49f398 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49f39c | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (register, 0x4028, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x49f39c | 151 |
| expr_303 | ExprNode | None (ram, 0x49f3b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x49f39c | 152 |
| expr_305 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49f39c | 153 |
| expr_307 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49f39c | 154 |
| expr_309 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49f39c | 155 |
| expr_311 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x49f39c | 156 |
| expr_313 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x49f39c | 157 |
| expr_315 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49f39c | 158 |
| expr_317 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49f39c | 159 |
| expr_319 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (ram, 0xa73000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49f39c | 160 |
| expr_321 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (ram, 0xa73004, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49f39c | 161 |
| expr_323 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (ram, 0xa73005, 7) | — | — |
| stmt_324 | StmtNode | assignment | 0x49f39c | 162 |
| expr_325 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (ram, 0xa73010, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x49f39c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x49f39c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x49f39c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x49f39c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x49f39c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x49f39c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x49f39c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_340 | StmtNode | load | 0x49f3a0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x49f3a0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x49f3a8 | 172 |
| expr_345 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49f3a8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49f3a8 | 174 |
| expr_349 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49f3a8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000652, 8) (unique, 0x100004fa, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49f3a8 | 176 |
| expr_353 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49f3a8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x10000852, 8), (register, 0x40d0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49f3a8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000852, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49f3a8 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000085a, 8) | — | — |
| stmt_360 | StmtNode | call | 0x49f3ac | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (ram, 0x31f130, 8), (unique, 0x1000018a, 8), (register,... | — | — |
| stmt_362 | StmtNode | assignment | 0x49f3ac | 181 |
| expr_363 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x49f3ac | 182 |
| expr_365 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (const, 0x163, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49f3ac | 183 |
| expr_367 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (const, 0x163, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49f3ac | 184 |
| expr_369 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (const, 0x163, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49f3ac | 185 |
| expr_371 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (const, 0x163, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49f3ac | 186 |
| expr_373 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (const, 0x163, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49f3ac | 187 |
| expr_375 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (const, 0x163, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49f3ac | 188 |
| expr_377 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (const, 0x163, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49f3ac | 189 |
| expr_379 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (const, 0x163, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49f3ac | 190 |
| expr_381 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (const, 0x163, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49f3ac | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x163, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49f3ac | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x163, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49f3ac | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x163, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49f3ac | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49f3ac | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49f3ac | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49f3ac | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x163, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49f3ac | 198 |
| expr_397 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x49f3b4 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x49f3b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x49f3d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | load | 0x49f3b8 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49f3b8 | 202 |
| expr_405 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x49f3b8 | 203 |
| expr_407 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49f3b8 | 204 |
| expr_409 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49f3b8 | 205 |
| expr_411 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49f3b8 | 206 |
| expr_413 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49f3b8 | 207 |
| expr_415 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (ram, 0xa73000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49f3b8 | 208 |
| expr_417 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (ram, 0xa73004, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x49f3b8 | 209 |
| expr_419 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (ram, 0xa73005, 7) | — | — |
| stmt_420 | StmtNode | assignment | 0x49f3b8 | 210 |
| expr_421 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (ram, 0xa73010, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x49f3b8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x49f3b8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x49f3b8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x49f3b8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x49f3b8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x49f3b8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x49f3b8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x49f3b8 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x49f3bc | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x49f3c0 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x49f3cc | 221 |
| expr_443 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x10000862, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x49f3cc | 222 |
| expr_445 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x49f3cc | 223 |
| expr_447 | ExprNode | (unique, 0x10000862, 8) (register, 0x4040, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49f3cc | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (unique, 0x1000086a, 8) | — | — |
| stmt_450 | StmtNode | call | 0x49f3d0 | 225 |
| expr_451 | ExprNode | None (ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_452 | StmtNode | assignment | 0x49f3d0 | 226 |
| expr_453 | ExprNode | (ram, 0xa72fe0, 8) (ram, 0xa72fe0, 8), (const, 0x182, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49f3d0 | 227 |
| expr_455 | ExprNode | (ram, 0xa72fe8, 8) (ram, 0xa72fe8, 8), (const, 0x182, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49f3d0 | 228 |
| expr_457 | ExprNode | (ram, 0xa72ff0, 8) (ram, 0xa72ff0, 8), (const, 0x182, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49f3d0 | 229 |
| expr_459 | ExprNode | (ram, 0xa72ff8, 4) (ram, 0xa72ff8, 4), (const, 0x182, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x49f3d0 | 230 |
| expr_461 | ExprNode | (ram, 0xa72ffc, 4) (ram, 0xa72ffc, 4), (const, 0x182, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x49f3d0 | 231 |
| expr_463 | ExprNode | (ram, 0xa73000, 4) (ram, 0xa73000, 4), (const, 0x182, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x49f3d0 | 232 |
| expr_465 | ExprNode | (ram, 0xa73004, 1) (ram, 0xa73004, 1), (const, 0x182, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x49f3d0 | 233 |
| expr_467 | ExprNode | (ram, 0xa73005, 7) (ram, 0xa73005, 7), (const, 0x182, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x49f3d0 | 234 |
| expr_469 | ExprNode | (ram, 0xa73010, 1) (ram, 0xa73010, 1), (const, 0x182, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49f274 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x49f274 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 2 | 0x49f290 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49f290 | if ((unique, 0x31600, 1)) goto (ram, 0x49f598, 1) |  | (ram, 0x49f598, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x49f2a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000146, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000146, 1), (const, 0x0, 1) | inferred |
| 5 | 0x49f2a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f2c0, 1) |  | (ram, 0x49f2c0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x49f2a0 | (unique, 0x10000146, 1) = int_and((ram, 0xa73010, 1), (const, 0x1, 1)) | (unique, 0x10000146, 1) | (ram, 0xa73010, 1), (const, 0x1, 1) | inferred |
| 7 | 0x49f2ac | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000017a, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000017a, 8) | inferred |
| 8 | 0x49f2ac | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x51, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x51, 4) | inferred |
| 9 | 0x49f2ac | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x51, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x51, 4) | inferred |
| 10 | 0x49f2ac | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x51, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x51, 4) | inferred |
| 11 | 0x49f2ac | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x51, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x51, 4) | inferred |
| 12 | 0x49f2ac | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x51, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x51, 4) | inferred |
| 13 | 0x49f2ac | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x51, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x51, 4) | inferred |
| 14 | 0x49f2ac | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x51, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x51, 4) | inferred |
| 15 | 0x49f2ac | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x51, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x51, 4) | inferred |
| 16 | 0x49f2ac | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x51, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x51, 4) | inferred |
| 17 | 0x49f2ac | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xa73010, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xa73010, 8) | inferred |
| 18 | 0x49f2b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x49f2b0 | if ((unique, 0x31500, 1)) goto (ram, 0x49f2c0, 1) |  | (ram, 0x49f2c0, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x49f2bc | (ram, 0x32b5b0, 8)((unique, 0x10000182, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000182, 8) | inferred |
| 21 | 0x49f2bc | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x5d, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x5d, 4) | inferred |
| 22 | 0x49f2bc | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x5d, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x5d, 4) | inferred |
| 23 | 0x49f2bc | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x5d, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x5d, 4) | inferred |
| 24 | 0x49f2bc | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x5d, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x49f2bc | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x5d, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x49f2bc | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x5d, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x5d, 4) | inferred |
| 27 | 0x49f2bc | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x5d, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x5d, 4) | inferred |
| 28 | 0x49f2bc | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x5d, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x5d, 4) | inferred |
| 29 | 0x49f2bc | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x5d, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x5d, 4) | inferred |
| 30 | 0x49f2bc | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xa73010, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xa73010, 8) | inferred |
| 31 | 0x49f2c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000062a, 8) | exact |
| 32 | 0x49f2c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x49f2c0 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 34 | 0x49f2c0 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 35 | 0x49f2c0 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 36 | 0x49f2c0 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 37 | 0x49f2c0 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 38 | 0x49f2c0 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 39 | 0x49f2c0 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 40 | 0x49f2c0 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 41 | 0x49f2c0 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 42 | 0x49f2c0 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49f2c0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x49f2c0 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 45 | 0x49f2c0 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x49f2c0 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49f2c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x49f2c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x49f2c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x49f2c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 51 | 0x49f2c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 52 | 0x49f2c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 53 | 0x49f2c8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x49f2c8 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49f2c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 56 | 0x49f2cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x49f2cc | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49f2cc | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x49f2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x49f2d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x49f2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 62 | 0x49f2d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x49f2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 64 | 0x49f2d8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x49f2dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x49f2e0 | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 67 | 0x49f2e4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x49f2e8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x49f2e8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x49f2ec | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x49f2ec | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x49f2f4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 73 | 0x49f2f4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x49f2f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 75 | 0x49f2f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 76 | 0x49f2f8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x49f2f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 78 | 0x49f2fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 79 | 0x49f304 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 80 | 0x49f308 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x49f308 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x49f30c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x49f30c | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x49f314 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x49f314 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x49f314 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 87 | 0x49f314 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 88 | 0x49f318 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x49f318 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 90 | 0x49f31c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 91 | 0x49f320 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x49f320 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x49f324 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x49f324 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x49f32c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 96 | 0x49f32c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x49f32c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 98 | 0x49f32c | (unique, 0x10000242, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x49f32c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x49f32c | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 101 | 0x49f32c | (unique, 0x100004da, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x49f32c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004da, 8), (const, 0x4, 8) | inferred |
| 103 | 0x49f330 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x49f330 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x49f330 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49f330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 107 | 0x49f334 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x49f338 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x49f33c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x49f340 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 111 | 0x49f344 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 112 | 0x49f348 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 113 | 0x49f34c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x49f34c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x49f350 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x49f350 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x49f354 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x49f354 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x49f358 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x49f358 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x49f35c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x49f35c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x49f360 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x49f360 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x49f36c | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((unique, 0x23700, 8), (unique, 0x1000084a, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x1000084a, 8) | inferred |
| 126 | 0x49f36c | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x133, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x133, 4) | inferred |
| 127 | 0x49f36c | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x133, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x133, 4) | inferred |
| 128 | 0x49f36c | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x133, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x133, 4) | inferred |
| 129 | 0x49f36c | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x133, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x133, 4) | inferred |
| 130 | 0x49f36c | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x133, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x133, 4) | inferred |
| 131 | 0x49f36c | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x133, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x133, 4) | inferred |
| 132 | 0x49f36c | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x133, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x133, 4) | inferred |
| 133 | 0x49f36c | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x133, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x133, 4) | inferred |
| 134 | 0x49f36c | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x133, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x133, 4) | inferred |
| 135 | 0x49f36c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5220, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5220, 4), (const, 0x133, 4) | inferred |
| 136 | 0x49f36c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5280, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5280, 4), (const, 0x133, 4) | inferred |
| 137 | 0x49f36c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 138 | 0x49f36c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x133, 4) | inferred |
| 139 | 0x49f36c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x133, 4) | inferred |
| 140 | 0x49f36c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 141 | 0x49f36c | (unique, 0x1000084a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000084a, 8) | (register, 0x4010, 8) | inferred |
| 142 | 0x49f370 | if ((register, 0x4000, 1)) goto (ram, 0x49f598, 1) |  | (ram, 0x49f598, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x49f378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 144 | 0x49f380 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 145 | 0x49f380 | (unique, 0x1000026a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x49f388 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 147 | 0x49f388 | if ((unique, 0x2400, 1)) goto (ram, 0x49f3e8, 1) |  | (ram, 0x49f3e8, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x49f394 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x49f398 | (register, 0x40d0, 8) = copy((const, 0x10, 8)) | (register, 0x40d0, 8) | (const, 0x10, 8) | inferred |
| 150 | 0x49f39c | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 151 | 0x49f39c | if ((unique, 0x30c00, 1)) goto (ram, 0x49f3b8, 1) |  | (ram, 0x49f3b8, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x49f39c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x49f39c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x49f39c | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 155 | 0x49f39c | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 156 | 0x49f39c | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 157 | 0x49f39c | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 158 | 0x49f39c | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 159 | 0x49f39c | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 160 | 0x49f39c | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 161 | 0x49f39c | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 162 | 0x49f39c | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 163 | 0x49f39c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 164 | 0x49f39c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 165 | 0x49f39c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 166 | 0x49f39c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 167 | 0x49f39c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 168 | 0x49f39c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 169 | 0x49f39c | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 170 | 0x49f3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x49f3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 172 | 0x49f3a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x49f3a8 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x49f3a8 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 175 | 0x49f3a8 | (unique, 0x10000652, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 176 | 0x49f3a8 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 177 | 0x49f3a8 | (unique, 0x1000085a, 8) = (unique, 0x10000852, 8) + (register, 0x40d0, 8) | (unique, 0x1000085a, 8) | (unique, 0x10000852, 8), (register, 0x40d0, 8) | exact |
| 178 | 0x49f3a8 | (unique, 0x10000852, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0x10000852, 8) | (unique, 0x100006fa, 8) | inferred |
| 179 | 0x49f3a8 | (unique, 0xe300, 8) = cast((unique, 0x1000085a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000085a, 8) | inferred |
| 180 | 0x49f3ac | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x1000018a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x1000018a, 8), (register, 0x4008, 4) | inferred |
| 181 | 0x49f3ac | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 182 | 0x49f3ac | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x163, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x163, 4) | inferred |
| 183 | 0x49f3ac | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x163, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x163, 4) | inferred |
| 184 | 0x49f3ac | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x163, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x163, 4) | inferred |
| 185 | 0x49f3ac | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x163, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x163, 4) | inferred |
| 186 | 0x49f3ac | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x163, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x163, 4) | inferred |
| 187 | 0x49f3ac | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x163, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x163, 4) | inferred |
| 188 | 0x49f3ac | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x163, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x163, 4) | inferred |
| 189 | 0x49f3ac | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x163, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x163, 4) | inferred |
| 190 | 0x49f3ac | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x163, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x163, 4) | inferred |
| 191 | 0x49f3ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x163, 4) | inferred |
| 192 | 0x49f3ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x163, 4) | inferred |
| 193 | 0x49f3ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x163, 4) | inferred |
| 194 | 0x49f3ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | inferred |
| 195 | 0x49f3ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | inferred |
| 196 | 0x49f3ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | inferred |
| 197 | 0x49f3ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x163, 4) | inferred |
| 198 | 0x49f3ac | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 199 | 0x49f3b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 200 | 0x49f3b4 | if ((unique, 0x31300, 1)) goto (ram, 0x49f3d4, 1) |  | (ram, 0x49f3d4, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x49f3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x49f3b8 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 203 | 0x49f3b8 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 204 | 0x49f3b8 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 205 | 0x49f3b8 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 206 | 0x49f3b8 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 207 | 0x49f3b8 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 208 | 0x49f3b8 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 209 | 0x49f3b8 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 210 | 0x49f3b8 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 211 | 0x49f3b8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 212 | 0x49f3b8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 213 | 0x49f3b8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 214 | 0x49f3b8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 215 | 0x49f3b8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 216 | 0x49f3b8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 217 | 0x49f3b8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 218 | 0x49f3b8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 219 | 0x49f3bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 220 | 0x49f3c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 221 | 0x49f3cc | (unique, 0x1000086a, 8) = (unique, 0x10000862, 8) + (unique, 0x100002a2, 8) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8), (unique, 0x100002a2, 8) | exact |
| 222 | 0x49f3cc | (unique, 0x100002a2, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x100002a2, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 223 | 0x49f3cc | (unique, 0x10000862, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000862, 8) | (register, 0x4040, 8) | inferred |
| 224 | 0x49f3cc | (register, 0x4008, 8) = cast((unique, 0x1000086a, 8)) | (register, 0x4008, 8) | (unique, 0x1000086a, 8) | inferred |
| 225 | 0x49f3d0 | (ram, 0x49d8e8, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x49d8e8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 226 | 0x49f3d0 | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x182, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x182, 4) | inferred |
| 227 | 0x49f3d0 | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x182, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x182, 4) | inferred |
| 228 | 0x49f3d0 | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x182, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x182, 4) | inferred |
| 229 | 0x49f3d0 | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x182, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x182, 4) | inferred |
| 230 | 0x49f3d0 | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x182, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x182, 4) | inferred |
| 231 | 0x49f3d0 | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x182, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x182, 4) | inferred |
| 232 | 0x49f3d0 | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x182, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x182, 4) | inferred |
| 233 | 0x49f3d0 | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x182, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x182, 4) | inferred |
| 234 | 0x49f3d0 | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x182, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x182, 4) | inferred |
| 235 | 0x49f3d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x182, 4) | inferred |
| 236 | 0x49f3d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x182, 4) | inferred |
| 237 | 0x49f3d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | inferred |
| 238 | 0x49f3d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x182, 4) | inferred |
| 239 | 0x49f3d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x182, 4) | inferred |
| 240 | 0x49f3d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | inferred |
| 241 | 0x49f3d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x182, 4) | inferred |
| 242 | 0x49f3d4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 243 | 0x49f3d4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 244 | 0x49f3d4 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 245 | 0x49f3d4 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 246 | 0x49f3d4 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 247 | 0x49f3d4 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 248 | 0x49f3d4 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 249 | 0x49f3d4 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 250 | 0x49f3d4 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 251 | 0x49f3d4 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 252 | 0x49f3d4 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 253 | 0x49f3d4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 254 | 0x49f3d4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 255 | 0x49f3d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 256 | 0x49f3d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 257 | 0x49f3d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 258 | 0x49f3d4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 259 | 0x49f3d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 260 | 0x49f3d4 | (unique, 0x100002aa, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 261 | 0x49f3d8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 262 | 0x49f3dc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x14, 8) | exact |
| 263 | 0x49f3e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 264 | 0x49f3e4 | if ((unique, 0x2400, 1)) goto (ram, 0x49f39c, 1) |  | (ram, 0x49f39c, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x49f3e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x49f3e8 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 267 | 0x49f3e8 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 268 | 0x49f3e8 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 269 | 0x49f3e8 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 270 | 0x49f3e8 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 271 | 0x49f3e8 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 272 | 0x49f3e8 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 273 | 0x49f3e8 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 274 | 0x49f3e8 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 275 | 0x49f3e8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 276 | 0x49f3e8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 277 | 0x49f3e8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 278 | 0x49f3e8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 279 | 0x49f3e8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 280 | 0x49f3e8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 281 | 0x49f3e8 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 282 | 0x49f3e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 283 | 0x49f3f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 284 | 0x49f3f0 | if ((unique, 0x2400, 1)) goto (ram, 0x49f450, 1) |  | (ram, 0x49f450, 1), (unique, 0x2400, 1) | inferred |
| 285 | 0x49f3fc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x49f400 | (register, 0x40d0, 8) = copy((const, 0x18, 8)) | (register, 0x40d0, 8) | (const, 0x18, 8) | inferred |
| 287 | 0x49f404 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 288 | 0x49f404 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f420, 1) |  | (ram, 0x49f420, 1), (unique, 0x30c00, 1) | inferred |
| 289 | 0x49f404 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 290 | 0x49f404 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 291 | 0x49f404 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 292 | 0x49f404 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 293 | 0x49f404 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 294 | 0x49f404 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 295 | 0x49f404 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 296 | 0x49f404 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 297 | 0x49f404 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 298 | 0x49f404 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 299 | 0x49f404 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 300 | 0x49f404 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 301 | 0x49f404 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 302 | 0x49f404 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 303 | 0x49f404 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 304 | 0x49f404 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 305 | 0x49f404 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 306 | 0x49f404 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 307 | 0x49f408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x49f408 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 309 | 0x49f410 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 310 | 0x49f410 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x49f410 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 312 | 0x49f410 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 313 | 0x49f410 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 314 | 0x49f410 | (unique, 0x1000087a, 8) = (unique, 0x10000872, 8) + (register, 0x40d0, 8) | (unique, 0x1000087a, 8) | (unique, 0x10000872, 8), (register, 0x40d0, 8) | exact |
| 315 | 0x49f410 | (unique, 0x10000872, 8) = cast((unique, 0x1000070a, 8)) | (unique, 0x10000872, 8) | (unique, 0x1000070a, 8) | inferred |
| 316 | 0x49f410 | (unique, 0xe300, 8) = cast((unique, 0x1000087a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000087a, 8) | inferred |
| 317 | 0x49f414 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x10000192, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x10000192, 8), (register, 0x4008, 4) | inferred |
| 318 | 0x49f414 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 319 | 0x49f414 | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x1c4, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x1c4, 4) | inferred |
| 320 | 0x49f414 | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x1c4, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x1c4, 4) | inferred |
| 321 | 0x49f414 | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x1c4, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x1c4, 4) | inferred |
| 322 | 0x49f414 | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x1c4, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x1c4, 4) | inferred |
| 323 | 0x49f414 | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x1c4, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x1c4, 4) | inferred |
| 324 | 0x49f414 | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x1c4, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x1c4, 4) | inferred |
| 325 | 0x49f414 | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x1c4, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x1c4, 4) | inferred |
| 326 | 0x49f414 | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x1c4, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x1c4, 4) | inferred |
| 327 | 0x49f414 | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x1c4, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x1c4, 4) | inferred |
| 328 | 0x49f414 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c4, 4) | inferred |
| 329 | 0x49f414 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c4, 4) | inferred |
| 330 | 0x49f414 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c4, 4) | inferred |
| 331 | 0x49f414 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4) | inferred |
| 332 | 0x49f414 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4) | inferred |
| 333 | 0x49f414 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | inferred |
| 334 | 0x49f414 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c4, 4) | inferred |
| 335 | 0x49f414 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 336 | 0x49f41c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 337 | 0x49f41c | if ((unique, 0x31300, 1)) goto (ram, 0x49f43c, 1) |  | (ram, 0x49f43c, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x49f420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x49f420 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 340 | 0x49f420 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 341 | 0x49f420 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 342 | 0x49f420 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 343 | 0x49f420 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 344 | 0x49f420 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 345 | 0x49f420 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 346 | 0x49f420 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 347 | 0x49f420 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 348 | 0x49f420 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 349 | 0x49f420 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 350 | 0x49f420 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 351 | 0x49f420 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 352 | 0x49f420 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 353 | 0x49f420 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 354 | 0x49f420 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 355 | 0x49f420 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 356 | 0x49f424 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 357 | 0x49f428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 358 | 0x49f434 | (unique, 0x1000088a, 8) = (unique, 0x10000882, 8) + (unique, 0x100002ea, 8) | (unique, 0x1000088a, 8) | (unique, 0x10000882, 8), (unique, 0x100002ea, 8) | exact |
| 359 | 0x49f434 | (unique, 0x100002ea, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100002ea, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 360 | 0x49f434 | (unique, 0x10000882, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000882, 8) | (register, 0x4040, 8) | inferred |
| 361 | 0x49f434 | (register, 0x4008, 8) = cast((unique, 0x1000088a, 8)) | (register, 0x4008, 8) | (unique, 0x1000088a, 8) | inferred |
| 362 | 0x49f438 | (ram, 0x49dd7c, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x49dd7c, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 363 | 0x49f438 | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x1e3, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x1e3, 4) | inferred |
| 364 | 0x49f438 | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x1e3, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x1e3, 4) | inferred |
| 365 | 0x49f438 | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x1e3, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x1e3, 4) | inferred |
| 366 | 0x49f438 | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x1e3, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x1e3, 4) | inferred |
| 367 | 0x49f438 | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x1e3, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x1e3, 4) | inferred |
| 368 | 0x49f438 | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x1e3, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x1e3, 4) | inferred |
| 369 | 0x49f438 | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x1e3, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x1e3, 4) | inferred |
| 370 | 0x49f438 | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x1e3, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x1e3, 4) | inferred |
| 371 | 0x49f438 | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x1e3, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x1e3, 4) | inferred |
| 372 | 0x49f438 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4) | inferred |
| 373 | 0x49f438 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4) | inferred |
| 374 | 0x49f438 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4) | inferred |
| 375 | 0x49f438 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4) | inferred |
| 376 | 0x49f438 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4) | inferred |
| 377 | 0x49f438 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4) | inferred |
| 378 | 0x49f438 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4) | inferred |
| 379 | 0x49f43c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 380 | 0x49f43c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 381 | 0x49f43c | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 382 | 0x49f43c | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 383 | 0x49f43c | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 384 | 0x49f43c | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 385 | 0x49f43c | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 386 | 0x49f43c | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 387 | 0x49f43c | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 388 | 0x49f43c | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 389 | 0x49f43c | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 390 | 0x49f43c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 391 | 0x49f43c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 392 | 0x49f43c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 393 | 0x49f43c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 394 | 0x49f43c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 395 | 0x49f43c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 396 | 0x49f43c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 397 | 0x49f43c | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 398 | 0x49f440 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 399 | 0x49f444 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1c, 8) | exact |
| 400 | 0x49f44c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 401 | 0x49f44c | if ((unique, 0x2400, 1)) goto (ram, 0x49f404, 1) |  | (ram, 0x49f404, 1), (unique, 0x2400, 1) | inferred |
| 402 | 0x49f450 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 403 | 0x49f450 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 404 | 0x49f450 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 405 | 0x49f450 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 406 | 0x49f450 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 407 | 0x49f450 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 408 | 0x49f450 | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 409 | 0x49f450 | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 410 | 0x49f450 | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 411 | 0x49f450 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 412 | 0x49f450 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 413 | 0x49f450 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 414 | 0x49f450 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 415 | 0x49f450 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 416 | 0x49f450 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 417 | 0x49f450 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 418 | 0x49f454 | (ram, 0x49c41c, 8)((register, 0x40c0, 8)) |  | (ram, 0x49c41c, 8), (register, 0x40c0, 8) | inferred |
| 419 | 0x49f454 | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x202, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x202, 4) | inferred |
| 420 | 0x49f454 | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x202, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x202, 4) | inferred |
| 421 | 0x49f454 | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x202, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x202, 4) | inferred |
| 422 | 0x49f454 | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x202, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x202, 4) | inferred |
| 423 | 0x49f454 | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x202, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x202, 4) | inferred |
| 424 | 0x49f454 | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x202, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x202, 4) | inferred |
| 425 | 0x49f454 | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x202, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x202, 4) | inferred |
| 426 | 0x49f454 | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x202, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x202, 4) | inferred |
| 427 | 0x49f454 | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x202, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x202, 4) | inferred |
| 428 | 0x49f454 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x202, 4) | inferred |
| 429 | 0x49f454 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x202, 4) | inferred |
| 430 | 0x49f454 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x202, 4) | inferred |
| 431 | 0x49f454 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x202, 4) | inferred |
| 432 | 0x49f454 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x202, 4) | inferred |
| 433 | 0x49f454 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x202, 4) | inferred |
| 434 | 0x49f454 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x202, 4) | inferred |
| 435 | 0x49f460 | (ram, 0xa73004, 1) = copy((const, 0x0, 1)) | (ram, 0xa73004, 1) | (const, 0x0, 1) | inferred |
| 436 | 0x49f464 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 437 | 0x49f464 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 438 | 0x49f46c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 439 | 0x49f46c | if ((unique, 0x2400, 1)) goto (ram, 0x49f4e8, 1) |  | (ram, 0x49f4e8, 1), (unique, 0x2400, 1) | inferred |
| 440 | 0x49f47c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 441 | 0x49f480 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 442 | 0x49f484 | (register, 0x4098, 8) = copy((const, 0xc, 8)) | (register, 0x4098, 8) | (const, 0xc, 8) | inferred |
| 443 | 0x49f48c | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 444 | 0x49f48c | if ((unique, 0x30c00, 1)) goto (ram, 0x49f4a8, 1) |  | (ram, 0x49f4a8, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x49f48c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 446 | 0x49f48c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 447 | 0x49f48c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x49f48c | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 449 | 0x49f48c | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 450 | 0x49f48c | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 451 | 0x49f48c | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 452 | 0x49f48c | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 453 | 0x49f48c | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |
| 454 | 0x49f48c | (ram, 0xa73004, 1) = phi((ram, 0xa73004, 1), (ram, 0xa73004, 1)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (ram, 0xa73004, 1) | inferred |
| 455 | 0x49f48c | (ram, 0xa73005, 7) = phi((ram, 0xa73005, 7), (ram, 0xa73005, 7)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (ram, 0xa73005, 7) | inferred |
| 456 | 0x49f48c | (ram, 0xa73010, 1) = phi((ram, 0xa73010, 1), (ram, 0xa73010, 1)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (ram, 0xa73010, 1) | inferred |
| 457 | 0x49f48c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 458 | 0x49f48c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 459 | 0x49f48c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 460 | 0x49f48c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 461 | 0x49f48c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 462 | 0x49f48c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 463 | 0x49f48c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 464 | 0x49f490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x49f490 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 466 | 0x49f498 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 467 | 0x49f498 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 468 | 0x49f498 | (unique, 0x1000089a, 8) = (unique, 0x10000892, 8) + (register, 0x4098, 8) | (unique, 0x1000089a, 8) | (unique, 0x10000892, 8), (register, 0x4098, 8) | exact |
| 469 | 0x49f498 | (unique, 0x10000892, 8) = cast((unique, 0x1000030a, 8)) | (unique, 0x10000892, 8) | (unique, 0x1000030a, 8) | inferred |
| 470 | 0x49f498 | (unique, 0xe300, 8) = cast((unique, 0x1000089a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000089a, 8) | inferred |
| 471 | 0x49f49c | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x1000019a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4) | inferred |
| 472 | 0x49f49c | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 473 | 0x49f49c | (ram, 0xa72fe0, 8) = indirect((ram, 0xa72fe0, 8), (const, 0x23d, 4)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (const, 0x23d, 4) | inferred |
| 474 | 0x49f49c | (ram, 0xa72fe8, 8) = indirect((ram, 0xa72fe8, 8), (const, 0x23d, 4)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (const, 0x23d, 4) | inferred |
| 475 | 0x49f49c | (ram, 0xa72ff0, 8) = indirect((ram, 0xa72ff0, 8), (const, 0x23d, 4)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (const, 0x23d, 4) | inferred |
| 476 | 0x49f49c | (ram, 0xa72ff8, 4) = indirect((ram, 0xa72ff8, 4), (const, 0x23d, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (const, 0x23d, 4) | inferred |
| 477 | 0x49f49c | (ram, 0xa72ffc, 4) = indirect((ram, 0xa72ffc, 4), (const, 0x23d, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (const, 0x23d, 4) | inferred |
| 478 | 0x49f49c | (ram, 0xa73000, 4) = indirect((ram, 0xa73000, 4), (const, 0x23d, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (const, 0x23d, 4) | inferred |
| 479 | 0x49f49c | (ram, 0xa73004, 1) = indirect((ram, 0xa73004, 1), (const, 0x23d, 4)) | (ram, 0xa73004, 1) | (ram, 0xa73004, 1), (const, 0x23d, 4) | inferred |
| 480 | 0x49f49c | (ram, 0xa73005, 7) = indirect((ram, 0xa73005, 7), (const, 0x23d, 4)) | (ram, 0xa73005, 7) | (ram, 0xa73005, 7), (const, 0x23d, 4) | inferred |
| 481 | 0x49f49c | (ram, 0xa73010, 1) = indirect((ram, 0xa73010, 1), (const, 0x23d, 4)) | (ram, 0xa73010, 1) | (ram, 0xa73010, 1), (const, 0x23d, 4) | inferred |
| 482 | 0x49f49c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x23d, 4) | inferred |
| 483 | 0x49f49c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x23d, 4) | inferred |
| 484 | 0x49f49c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23d, 4) | inferred |
| 485 | 0x49f49c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23d, 4) | inferred |
| 486 | 0x49f49c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x23d, 4) | inferred |
| 487 | 0x49f49c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23d, 4) | inferred |
| 488 | 0x49f49c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x23d, 4) | inferred |
| 489 | 0x49f49c | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 490 | 0x49f4a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 491 | 0x49f4a4 | if ((unique, 0x31300, 1)) goto (ram, 0x49f4d0, 1) |  | (ram, 0x49f4d0, 1), (unique, 0x31300, 1) | inferred |
| 492 | 0x49f4a8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 493 | 0x49f4a8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 494 | 0x49f4a8 | (ram, 0xa72fe0, 8) = phi((ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8)) | (ram, 0xa72fe0, 8) | (ram, 0xa72fe0, 8), (ram, 0xa72fe0, 8) | inferred |
| 495 | 0x49f4a8 | (ram, 0xa72fe8, 8) = phi((ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8)) | (ram, 0xa72fe8, 8) | (ram, 0xa72fe8, 8), (ram, 0xa72fe8, 8) | inferred |
| 496 | 0x49f4a8 | (ram, 0xa72ff0, 8) = phi((ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8)) | (ram, 0xa72ff0, 8) | (ram, 0xa72ff0, 8), (ram, 0xa72ff0, 8) | inferred |
| 497 | 0x49f4a8 | (ram, 0xa72ff8, 4) = phi((ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4)) | (ram, 0xa72ff8, 4) | (ram, 0xa72ff8, 4), (ram, 0xa72ff8, 4) | inferred |
| 498 | 0x49f4a8 | (ram, 0xa72ffc, 4) = phi((ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4)) | (ram, 0xa72ffc, 4) | (ram, 0xa72ffc, 4), (ram, 0xa72ffc, 4) | inferred |
| 499 | 0x49f4a8 | (ram, 0xa73000, 4) = phi((ram, 0xa73000, 4), (ram, 0xa73000, 4)) | (ram, 0xa73000, 4) | (ram, 0xa73000, 4), (ram, 0xa73000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x49f24c\n0x49f290"]
    BB1["Block 1\n0x49f294\n0x49f2a0"]
    BB2["Block 2\n0x49f2a4\n0x49f2b0"]
    BB3["Block 3\n0x49f2b4\n0x49f2bc"]
    BB4["Block 4\n0x49f2c0\n0x49f370"]
    BB5["Block 5\n0x49f374\n0x49f388"]
    BB6["Block 6\n0x49f38c\n0x49f398"]
    BB7["Block 7\n0x49f39c\n0x49f39c"]
    BB8["Block 8\n0x49f3a0\n0x49f3b4"]
    BB9["Block 9\n0x49f3b8\n0x49f3d0"]
    BB10["Block 10\n0x49f3d4\n0x49f3e4"]
    BB11["Block 11\n0x49f3e8\n0x49f3f0"]
    BB12["Block 12\n0x49f3f4\n0x49f400"]
    BB13["Block 13\n0x49f404\n0x49f404"]
    BB14["Block 14\n0x49f408\n0x49f41c"]
    BB15["Block 15\n0x49f420\n0x49f438"]
    BB16["Block 16\n0x49f43c\n0x49f44c"]
    BB17["Block 17\n0x49f450\n0x49f46c"]
    BB18["Block 18\n0x49f470\n0x49f488"]
    BB19["Block 19\n0x49f48c\n0x49f48c"]
    BB20["Block 20\n0x49f490\n0x49f4a4"]
    BB21["Block 21\n0x49f4a8\n0x49f4cc"]
    BB22["Block 22\n0x49f4d0\n0x49f4e4"]
    BB23["Block 23\n0x49f4e8\n0x49f4f8"]
    BB24["Block 24\n0x49f4fc\n0x49f52c"]
    BB25["Block 25\n0x49f530\n0x49f534"]
    BB26["Block 26\n0x49f538\n0x49f588"]
    BB27["Block 27\n0x49f58c\n0x49f5bc"]
    BB28["Block 28\n0x49f598\n0x49f5bc"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f24c | 0x49f290 | 0 | 2 |
| 1 | 0x49f294 | 0x49f2a0 | 1 | 2 |
| 2 | 0x49f2a4 | 0x49f2b0 | 1 | 2 |
| 3 | 0x49f2b4 | 0x49f2bc | 1 | 1 |
| 4 | 0x49f2c0 | 0x49f370 | 3 | 2 |
| 5 | 0x49f374 | 0x49f388 | 1 | 2 |
| 6 | 0x49f38c | 0x49f398 | 1 | 1 |
| 7 | 0x49f39c | 0x49f39c | 2 | 2 |
| 8 | 0x49f3a0 | 0x49f3b4 | 1 | 2 |
| 9 | 0x49f3b8 | 0x49f3d0 | 2 | 1 |
| 10 | 0x49f3d4 | 0x49f3e4 | 2 | 2 |
| 11 | 0x49f3e8 | 0x49f3f0 | 2 | 2 |
| 12 | 0x49f3f4 | 0x49f400 | 1 | 1 |
| 13 | 0x49f404 | 0x49f404 | 2 | 2 |
| 14 | 0x49f408 | 0x49f41c | 1 | 2 |
| 15 | 0x49f420 | 0x49f438 | 2 | 1 |
| 16 | 0x49f43c | 0x49f44c | 2 | 2 |
| 17 | 0x49f450 | 0x49f46c | 2 | 2 |
| 18 | 0x49f470 | 0x49f488 | 1 | 1 |
| 19 | 0x49f48c | 0x49f48c | 2 | 2 |
| 20 | 0x49f490 | 0x49f4a4 | 1 | 2 |
| 21 | 0x49f4a8 | 0x49f4cc | 2 | 1 |
| 22 | 0x49f4d0 | 0x49f4e4 | 2 | 2 |
| 23 | 0x49f4e8 | 0x49f4f8 | 2 | 2 |
| 24 | 0x49f4fc | 0x49f52c | 1 | 2 |
| 25 | 0x49f530 | 0x49f534 | 1 | 2 |
| 26 | 0x49f538 | 0x49f588 | 1 | 1 |
| 27 | 0x49f58c | 0x49f5bc | 3 | 0 |
| 28 | 0x49f598 | 0x49f5bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x49f24c\n0x49f293"]
    BB1["Block 1\n0x49f294\n0x49f2a3"]
    BB2["Block 2\n0x49f2a4\n0x49f2b3"]
    BB3["Block 3\n0x49f2b4\n0x49f2bf"]
    BB4["Block 4\n0x49f2c0\n0x49f373"]
    BB5["Block 5\n0x49f374\n0x49f38b"]
    BB6["Block 6\n0x49f38c\n0x49f39b"]
    BB7["Block 7\n0x49f39c\n0x49f39f"]
    BB8["Block 8\n0x49f3a0\n0x49f3b7"]
    BB9["Block 9\n0x49f3b8\n0x49f3d3"]
    BB10["Block 10\n0x49f3d4\n0x49f3e7"]
    BB11["Block 11\n0x49f3e8\n0x49f3f3"]
    BB12["Block 12\n0x49f3f4\n0x49f403"]
    BB13["Block 13\n0x49f404\n0x49f407"]
    BB14["Block 14\n0x49f408\n0x49f41f"]
    BB15["Block 15\n0x49f420\n0x49f43b"]
    BB16["Block 16\n0x49f43c\n0x49f44f"]
    BB17["Block 17\n0x49f450\n0x49f46f"]
    BB18["Block 18\n0x49f470\n0x49f48b"]
    BB19["Block 19\n0x49f48c\n0x49f48f"]
    BB20["Block 20\n0x49f490\n0x49f4a7"]
    BB21["Block 21\n0x49f4a8\n0x49f4cf"]
    BB22["Block 22\n0x49f4d0\n0x49f4e7"]
    BB23["Block 23\n0x49f4e8\n0x49f4fb"]
    BB24["Block 24\n0x49f4fc\n0x49f52f"]
    BB25["Block 25\n0x49f530\n0x49f537"]
    BB26["Block 26\n0x49f538\n0x49f58b"]
    BB27["Block 27\n0x49f58c\n0x49f597"]
    BB28["Block 28\n0x49f598\n0x49f59b"]
    BB29["Block 29\n0x49f59c\n0x49f5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49f24c | 0x49f293 | 18 |
| 1 | 0x49f294 | 0x49f2a3 | 4 |
| 2 | 0x49f2a4 | 0x49f2b3 | 4 |
| 3 | 0x49f2b4 | 0x49f2bf | 3 |
| 4 | 0x49f2c0 | 0x49f373 | 45 |
| 5 | 0x49f374 | 0x49f38b | 6 |
| 6 | 0x49f38c | 0x49f39b | 4 |
| 7 | 0x49f39c | 0x49f39f | 1 |
| 8 | 0x49f3a0 | 0x49f3b7 | 6 |
| 9 | 0x49f3b8 | 0x49f3d3 | 7 |
| 10 | 0x49f3d4 | 0x49f3e7 | 5 |
| 11 | 0x49f3e8 | 0x49f3f3 | 3 |
| 12 | 0x49f3f4 | 0x49f403 | 4 |
| 13 | 0x49f404 | 0x49f407 | 1 |
| 14 | 0x49f408 | 0x49f41f | 6 |
| 15 | 0x49f420 | 0x49f43b | 7 |
| 16 | 0x49f43c | 0x49f44f | 5 |
| 17 | 0x49f450 | 0x49f46f | 8 |
| 18 | 0x49f470 | 0x49f48b | 7 |
| 19 | 0x49f48c | 0x49f48f | 1 |
| 20 | 0x49f490 | 0x49f4a7 | 6 |
| 21 | 0x49f4a8 | 0x49f4cf | 10 |
| 22 | 0x49f4d0 | 0x49f4e7 | 6 |
| 23 | 0x49f4e8 | 0x49f4fb | 5 |
| 24 | 0x49f4fc | 0x49f52f | 13 |
| 25 | 0x49f530 | 0x49f537 | 2 |
| 26 | 0x49f538 | 0x49f58b | 21 |
| 27 | 0x49f58c | 0x49f597 | 3 |
| 28 | 0x49f598 | 0x49f59b | 1 |
| 29 | 0x49f59c | 0x49f5bf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 11 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Line | CColLine * |
| parameter | colModel | CColModel * |
| parameter | mat | CMatrix * |
| parameter | fCollisionRatio | float * |
| parameter | colPoint | CColPoint * |
| parameter | bShootThroughStuff | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x49d8e8, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x49dd7c, 8) |
| call_arg | callee: (ram, 0x49c41c, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x49e6bc, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000682, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000071a, 8) |
| global_write | addr: (unique, 0x10000742, 8) |
| global_write | addr: (unique, 0x100008ca, 8) |
| global_write | addr: (unique, 0x1000072a, 8) |
| global_write | addr: (unique, 0x1000075a, 8) |
| global_write | addr: (unique, 0x10000772, 8) |
| global_write | addr: (unique, 0x100007a2, 8) |
| global_write | addr: (unique, 0x1000078a, 8) |
| global_write | addr: (unique, 0x100007ba, 8) |
| global_write | addr: (unique, 0x100008d2, 8) |
| global_write | addr: (unique, 0x100007d2, 8) |
| global_write | addr: (unique, 0x100007ea, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLine["ProcessVerticalLine"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessVerticalLine
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessVerticalLine -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessVerticalLine -->|"call"| __cxa_guard_release_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    ProcessVerticalLine -->|"call"| TestLineBox_DW_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessVerticalLine -->|"call"| IsSeeThrough_callee
    ProcessLineSphere_callee["ProcessLineSphere"]
    ProcessVerticalLine -->|"call"| ProcessLineSphere_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessVerticalLine -->|"call"| IsSeeThrough_callee
    ProcessLineBox_callee["ProcessLineBox"]
    ProcessVerticalLine -->|"call"| ProcessLineBox_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    ProcessVerticalLine -->|"call"| CalculateTrianglePlanes_callee
    IsSeeThrough_callee["IsSeeThrough"]
    ProcessVerticalLine -->|"call"| IsSeeThrough_callee
    ProcessLineTriangle_callee["ProcessLineTriangle"]
    ProcessVerticalLine -->|"call"| ProcessLineTriangle_callee
    operator__callee["operator*"]
    ProcessVerticalLine -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessVerticalLine -->|"call"| Multiply3x3_callee
    operator__callee["operator*"]
    ProcessVerticalLine -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessVerticalLine -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessVerticalLine -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x31b8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x49f2ac` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x49f2bc` | No | Yes | __cxa_guard_release |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x49f36c` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49f3ac` | No | Yes | IsSeeThrough |
| `ProcessLineSphere` | `CCollision` | `0x49d8e8` | `0x49f3d0` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49f414` | No | Yes | IsSeeThrough |
| `ProcessLineBox` | `CCollision` | `0x49dd7c` | `0x49f438` | No | No |  |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x49f454` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49f49c` | No | Yes | IsSeeThrough |
| `ProcessLineTriangle` | `CCollision` | `0x49e6bc` | `0x49f4cc` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x49f504` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x49f518` | No | Yes | Multiply3x3 |
| `operator*` | `—` | `0x3272a0` | `0x49f558` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x49f56c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x49f580` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed08` | — | — | DATA | No | Yes |
| `0x31b8bc` | CCollision::ProcessVerticalLine | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e58` | — | — | INDIRECTION | No | Yes |
| `0x8b11b0` | — | — | DATA | No | Yes |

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

