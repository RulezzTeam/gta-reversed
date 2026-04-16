# Function: `TestLineOfSight`

> **Qualified Name:** `CCollision::TestLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e998` |
| **Signature** | `bool TestLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, bool bSeeThroughStuff, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x49e998` .. `0x49ec3b` |

## Function Metadata

**Comment:**

Collision.cpp:5272
DWARF DIE: 4984db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49e998
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, bool bSeeThroughStuff, bool bShootThroughStuff)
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
 * CALLEE: TestLineSphere @ 0x49d5c4 | CCollision
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: TestLineTriangle @ 0x49e488 | CCollision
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 */

/* Collision.cpp:5272
   DWARF DIE: 4984db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::TestLineOfSight
               (CColLine *line,CMatrix *mat,CColModel *colModel,bool bSeeThroughStuff,
               bool bShootThroughStuff)

{
  bool bVar1;
  bool8 bVar2;
  int iVar3;
  CCollisionData *pColData;
  long lVar4;
  long lVar5;
  long lVar6;
  CVector CVar7;
  CVector local_90;
  CVector local_80;
  CColLine CStack_70;
  
                    /* Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CColLine lineTransform@[???] */
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pColData = colModel->m_pColData;
  if (pColData != (CCollisionData *)0x0) {
    if (((TestLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,bool,bool)::matTransform & 1) ==
         0) && (iVar3 = __cxa_guard_acquire(&TestLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,bool,bool)
                                             ::matTransform), iVar3 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
      TestLineOfSight::matTransform.m_pRwMat = (RwMatrix *)0x0;
      TestLineOfSight::matTransform.m_owner = 0;
      __cxa_atexit(CMatrix::~CMatrix,&TestLineOfSight::matTransform,&__dso_handle);
      __cxa_guard_release(&TestLineOfSight(CColLine_const&,CMatrix_const&,CColModel&,bool,bool)::
                           matTransform);
    }
    Invert(mat,&TestLineOfSight::matTransform);
    CVar7 = operator*(&TestLineOfSight::matTransform,&line->m_vecStart);
    local_80.super_RwV3d.z = CVar7.super_RwV3d.z;
    local_80.super_RwV3d.y = CVar7.super_RwV3d.y;
    local_80.super_RwV3d.x = CVar7.super_RwV3d.x;
    CVar7 = operator*(&TestLineOfSight::matTransform,&line->m_vecEnd);
    local_90.super_RwV3d.z = CVar7.super_RwV3d.z;
    local_90.super_RwV3d.y = CVar7.super_RwV3d.y;
    local_90.super_RwV3d.x = CVar7.super_RwV3d.x;
    CColLine::CColLine(&CStack_70,&local_80,&local_90);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
    bVar1 = TestLineBox_DW(&CStack_70,(CBox *)colModel);
    if (bVar1) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfSpheres) {
        lVar4 = 0;
        lVar6 = 0x10;
        do {
          if ((((!bSeeThroughStuff) ||
               (bVar2 = SurfaceInfos_c::IsSeeThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&(pColData->m_pSphereArray->super_CSphere).
                                                          m_vecCentre.super_RwV3d.x + lVar6)),
               bVar2 == '\0')) &&
              ((!bShootThroughStuff ||
               (bVar2 = SurfaceInfos_c::IsShootThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&(pColData->m_pSphereArray->super_CSphere).
                                                          m_vecCentre.super_RwV3d.x + lVar6)),
               bVar2 == '\0')))) &&
             (bVar1 = TestLineSphere(&CStack_70,
                                     (CColSphere *)((long)pColData->m_pSphereArray + lVar6 + -0x10))
             , bVar1)) {
            return true;
          }
          lVar4 = lVar4 + 1;
          lVar6 = lVar6 + 0x14;
        } while (lVar4 < pColData->m_nNoOfSpheres);
      }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfBoxes) {
        lVar4 = 0;
        lVar6 = 0x18;
        do {
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
          if ((((!bSeeThroughStuff) ||
               (bVar2 = SurfaceInfos_c::IsSeeThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&(pColData->m_pBoxArray->super_CBox).
                                                          m_vecMin.super_RwV3d.x + lVar6)),
               bVar2 == '\0')) &&
              ((!bShootThroughStuff ||
               (bVar2 = SurfaceInfos_c::IsShootThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&(pColData->m_pBoxArray->super_CBox).
                                                          m_vecMin.super_RwV3d.x + lVar6)),
               bVar2 == '\0')))) &&
             (bVar1 = TestLineBox_DW(&CStack_70,
                                     (CBox *)((long)pColData->m_pBoxArray + lVar6 + -0x18)), bVar1))
          {
            return true;
          }
          lVar4 = lVar4 + 1;
          lVar6 = lVar6 + 0x1c;
        } while (lVar4 < pColData->m_nNoOfBoxes);
      }
      CalculateTrianglePlanes(pColData);
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
      if (0 < pColData->m_nNoOfTriangles) {
        lVar5 = 0;
        lVar4 = 0;
        lVar6 = 0xc;
        do {
          if ((((!bSeeThroughStuff) ||
               (bVar2 = SurfaceInfos_c::IsSeeThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&pColData->m_pTriangleArray->m_nIndex1 +
                                                  lVar6)), bVar2 == '\0')) &&
              ((!bShootThroughStuff ||
               (bVar2 = SurfaceInfos_c::IsShootThrough
                                  (&g_surfaceInfos,
                                   (uint)*(byte *)((long)&pColData->m_pTriangleArray->m_nIndex1 +
                                                  lVar6)), bVar2 == '\0')))) &&
             (bVar1 = TestLineTriangle(&CStack_70,pColData->m_pTriCompressedVectorArray,
                                       (CColTriangle *)
                                       ((long)pColData->m_pTriangleArray + lVar6 + -0xc),
                                       (CColTrianglePlane *)
                                       ((long)&(pColData->m_pTrianglePlaneArray->m_compressedNormal)
                                               .super_RwV3d.x + lVar5)), bVar1)) {
            return true;
          }
          lVar4 = lVar4 + 1;
          lVar6 = lVar6 + 0x10;
          lVar5 = lVar5 + 0x14;
        } while (lVar4 < pColData->m_nNoOfTriangles);
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e998` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49e9b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x49e9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49e9cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x49e9cc` | **CBRANCH** | `` | `(ram, 0x49ec14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49e9dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x49e9dc` | **CBRANCH** | `` | `(ram, 0x49ea20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x49e9dc` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(ram, 0xa72f80, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x49e9e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000172, 8)` | Direct function call |
| 9 | `0x49e9e8` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49e9e8` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49e9e8` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49e9e8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xa72f80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49e9ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x49e9ec` | **CBRANCH** | `` | `(ram, 0x49ea20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x49e9f8` | **COPY** | `(ram, 0xa72f70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x49e9fc` | **COPY** | `(ram, 0xa72f78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x49ea10` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000142, 8), (unique, 0x10000152, 8),...` | Direct function call |
| 18 | `0x49ea10` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49ea10` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49ea10` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49ea10` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49ea10` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49ea10` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xa72f30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49ea1c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 25 | `0x49ea1c` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49ea1c` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49ea1c` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49ea1c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xa72f80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49ea20` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x49ea20` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x49ea20` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x49ea30` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 33 | `0x49ea30` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49ea30` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49ea30` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49ea30` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xa72f30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49ea3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000162, 8), (unique, 0x100003ea, 8)` | Direct function call |
| 38 | `0x49ea3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x49ea3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x49ea3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x49ea3c` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x49ea3c` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x49ea3c` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x49ea3c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xa72f30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49ea3c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x49ea40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49ea50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000016a, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x49ea50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x49ea50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x49ea50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x49ea50` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x49ea50` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x49ea50` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x49ea50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x49ea50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x49ea50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x49ea50` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xa72f30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49ea54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49ea58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49ea68` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 61 | `0x49ea68` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49ea68` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49ea68` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49ea68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49ea6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x49ea74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x100003f2, 8)` | Direct function call |
| 72 | `0x49ea74` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49ea74` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49ea74` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49ea74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49ea74` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 82 | `0x49ea78` | **CBRANCH** | `` | `(ram, 0x49ec14, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 83 | `0x49ea7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 84 | `0x49ea7c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49ea84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 86 | `0x49ea84` | **CBRANCH** | `` | `(ram, 0x49eafc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x49ea90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x49ea94` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 89 | `0x49ea98` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 90 | `0x49ea98` | **CBRANCH** | `` | `(ram, 0x49eab4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x49ea98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x49ea98` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x49ea98` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x49ea98` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x49ea98` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x49ea98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x49ea9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x49ea9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49eaa4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x49eaa4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49eaa4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49eaa4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49eaa4` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49eaa4` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (register, 0x40c0, 8)` | Integer addition |
| 110 | `0x49eaa4` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 111 | `0x49eaa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 112 | `0x49eaa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x10000182, 8), (register, 0x4008, 4)` | Direct function call |
| 113 | `0x49eaa8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x49eaa8` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49eaa8` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x49eaa8` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49eaa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49eaa8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x49eab0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x49eab0` | **CBRANCH** | `` | `(ram, 0x49eae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x49eab4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 127 | `0x49eab4` | **CBRANCH** | `` | `(ram, 0x49ead0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x49eab4` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x49eab4` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49eab4` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x49eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x49eab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x49eab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49eac0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 140 | `0x49eac0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x49eac0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49eac0` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x49eac0` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49eac0` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (register, 0x40c0, 8)` | Integer addition |
| 145 | `0x49eac0` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 146 | `0x49eac0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 147 | `0x49eac4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x1000018a, 8), (register, 0x4008, 4)` | Direct function call |
| 148 | `0x49eac4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x49eac4` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x49eac4` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x49eac4` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49eac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49eac4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x49eacc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 160 | `0x49eacc` | **CBRANCH** | `` | `(ram, 0x49eae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x49ead0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x49ead0` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x49ead0` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x49ead0` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x49ead0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x49ead0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x49ead4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49eadc` | **INT_ADD** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (unique, 0x1000022a, 8)` | Integer addition |
| 174 | `0x49eadc` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 175 | `0x49eadc` | **CAST** | `(unique, 0x1000041a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 176 | `0x49eadc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 177 | `0x49eae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 178 | `0x49eae0` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x49eae0` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x49eae0` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x49eae0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x49eae4` | **CBRANCH** | `` | `(ram, 0x49ec34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 188 | `0x49eae8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 189 | `0x49eae8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x49eae8` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x49eae8` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x49eae8` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x49eae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x49eae8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x49eaec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 201 | `0x49eaf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Integer addition |
| 202 | `0x49eaf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 203 | `0x49eaf8` | **CBRANCH** | `` | `(ram, 0x49ea98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x49eafc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x49eafc` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x49eafc` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x49eafc` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x49eafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x49eafc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x49eb04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 216 | `0x49eb04` | **CBRANCH** | `` | `(ram, 0x49eb7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x49eb10` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x49eb14` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 219 | `0x49eb18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 220 | `0x49eb18` | **CBRANCH** | `` | `(ram, 0x49eb34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x49eb18` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x49eb18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x49eb18` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x49eb18` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x49eb18` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x49eb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x49eb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x49eb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49eb24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 235 | `0x49eb24` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49eb24` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49eb24` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49eb24` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49eb24` | **INT_ADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (register, 0x40c0, 8)` | Integer addition |
| 240 | `0x49eb24` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 241 | `0x49eb24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 242 | `0x49eb28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x10000192, 8), (register, 0x4008, 4)` | Direct function call |
| 243 | `0x49eb28` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x49eb28` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x49eb28` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x49eb28` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49eb28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49eb28` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x49eb30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 255 | `0x49eb30` | **CBRANCH** | `` | `(ram, 0x49eb68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x49eb34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 257 | `0x49eb34` | **CBRANCH** | `` | `(ram, 0x49eb50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x49eb34` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x49eb34` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x49eb34` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x49eb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x49eb38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x49eb38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x49eb40` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x49eb40` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49eb40` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x49eb40` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x49eb40` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x49eb40` | **INT_ADD** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (register, 0x40c0, 8)` | Integer addition |
| 275 | `0x49eb40` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 276 | `0x49eb40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000442, 8)` | Type cast without changing bit representation |
| 277 | `0x49eb44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4)` | Direct function call |
| 278 | `0x49eb44` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x49eb44` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x49eb44` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x49eb44` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x49eb44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x49eb44` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x49eb4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 290 | `0x49eb4c` | **CBRANCH** | `` | `(ram, 0x49eb68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x49eb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x49eb50` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49eb50` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x49eb50` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x49eb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x49eb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x49eb54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x49eb5c` | **INT_ADD** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (unique, 0x10000282, 8)` | Integer addition |
| 304 | `0x49eb5c` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 305 | `0x49eb5c` | **CAST** | `(unique, 0x1000044a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 306 | `0x49eb5c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 307 | `0x49eb60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 308 | `0x49eb60` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x49eb60` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49eb60` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x49eb60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x49eb64` | **CBRANCH** | `` | `(ram, 0x49ec34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 318 | `0x49eb68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 319 | `0x49eb68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x49eb68` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x49eb68` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x49eb68` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x49eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x49eb68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x49eb6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 331 | `0x49eb70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1c, 8)` | Integer addition |
| 332 | `0x49eb78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 333 | `0x49eb78` | **CBRANCH** | `` | `(ram, 0x49eb18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x49eb7c` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x49eb7c` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x49eb7c` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x49eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x49eb80` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x40a8, 8)` | Direct function call |
| 344 | `0x49eb80` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x49eb80` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x49eb80` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x49eb80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x49eb84` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 354 | `0x49eb84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x49eb8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 356 | `0x49eb8c` | **CBRANCH** | `` | `(ram, 0x49ec14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x49eb98` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 358 | `0x49eb9c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x49eba0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 360 | `0x49eba4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 361 | `0x49eba4` | **CBRANCH** | `` | `(ram, 0x49ebc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x49eba4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x49eba4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x49eba4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x49eba4` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x49eba4` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x49eba4` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x49eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x49eba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x49eba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x49ebb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 377 | `0x49ebb0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x49ebb0` | **INT_ADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (register, 0x40c8, 8)` | Integer addition |
| 379 | `0x49ebb0` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 380 | `0x49ebb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 381 | `0x49ebb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f130, 8), (unique, 0x100001a2, 8), (register, 0x4008, 4)` | Direct function call |
| 382 | `0x49ebb4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x49ebb4` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x49ebb4` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x49ebb4` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49ebb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x49ebb4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x49ebbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x49ebbc` | **CBRANCH** | `` | `(ram, 0x49ebfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 395 | `0x49ebc0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 396 | `0x49ebc0` | **CBRANCH** | `` | `(ram, 0x49ebdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x49ebc0` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x49ebc0` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x49ebc0` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x49ebc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x49ebc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x49ebc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49ebcc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x49ebcc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x49ebcc` | **INT_ADD** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (register, 0x40c8, 8)` | Integer addition |
| 411 | `0x49ebcc` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 412 | `0x49ebcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000472, 8)` | Type cast without changing bit representation |
| 413 | `0x49ebd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef30, 8), (unique, 0x100001aa, 8), (register, 0x4008, 4)` | Direct function call |
| 414 | `0x49ebd0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 415 | `0x49ebd0` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x49ebd0` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x49ebd0` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49ebd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49ebd0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x49ebd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x49ebd8` | **CBRANCH** | `` | `(ram, 0x49ebfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 427 | `0x49ebdc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 428 | `0x49ebdc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 429 | `0x49ebdc` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x49ebdc` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x49ebdc` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x49ebdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x49ebdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x49ebdc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x49ebe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x49ebe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x49ebe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x49ebec` | **INT_ADD** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (unique, 0x100002ea, 8)` | Integer addition |
| 444 | `0x49ebec` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 445 | `0x49ebec` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 446 | `0x49ebec` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 447 | `0x49ebf0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x49ebf0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x49ebf0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x49ebf0` | **INT_ADD** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (register, 0x40b8, 8)` | Integer addition |
| 451 | `0x49ebf0` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 452 | `0x49ebf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 453 | `0x49ebf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e488, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 454 | `0x49ebf4` | **INDIRECT** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49ebf4` | **INDIRECT** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49ebf4` | **INDIRECT** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x49ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x49ebf8` | **CBRANCH** | `` | `(ram, 0x49ec34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 464 | `0x49ebfc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 465 | `0x49ebfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 466 | `0x49ebfc` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x49ebfc` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x49ebfc` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x49ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x49ebfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x49ec00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 477 | `0x49ec04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 478 | `0x49ec08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer addition |
| 479 | `0x49ec10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 480 | `0x49ec10` | **CBRANCH** | `` | `(ram, 0x49eba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x49ec14` | **MULTIEQUAL** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x49ec14` | **MULTIEQUAL** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x49ec14` | **MULTIEQUAL** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x49ec18` | **COPY** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8)` | Direct copy/assignment of a value |
| 485 | `0x49ec18` | **COPY** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4)` | Direct copy/assignment of a value |
| 486 | `0x49ec18` | **COPY** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1)` | Direct copy/assignment of a value |
| 487 | `0x49ec30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 488 | `0x49ec30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 489 | `0x49ec30` | **COPY** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8)` | Direct copy/assignment of a value |
| 490 | `0x49ec30` | **COPY** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4)` | Direct copy/assignment of a value |
| 491 | `0x49ec30` | **COPY** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1)` | Direct copy/assignment of a value |
| 492 | `0x49ec30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 493 | `0x49ec30` | **COPY** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8)` | Direct copy/assignment of a value |
| 494 | `0x49ec30` | **COPY** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4)` | Direct copy/assignment of a value |
| 495 | `0x49ec30` | **COPY** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1)` | Direct copy/assignment of a value |
| 496 | `0x49ec30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 497 | `0x49ec30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 498 | `0x49ec30` | **COPY** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8)` | Direct copy/assignment of a value |
| 499 | `0x49ec30` | **COPY** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4)` | Direct copy/assignment of a value |
| 500 | `0x49ec30` | **COPY** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1)` | Direct copy/assignment of a value |
| 501 | `0x49ec30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 502 | `0x49ec30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 503 | `0x49ec30` | **COPY** | `(ram, 0xa72f70, 8)` | `(ram, 0xa72f70, 8)` | Direct copy/assignment of a value |
| 504 | `0x49ec30` | **COPY** | `(ram, 0xa72f78, 4)` | `(ram, 0xa72f78, 4)` | Direct copy/assignment of a value |
| 505 | `0x49ec30` | **COPY** | `(ram, 0xa72f80, 1)` | `(ram, 0xa72f80, 1)` | Direct copy/assignment of a value |
| 506 | `0x49ec30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (register, 0x5000, 4) | ? | — | 635 | 1887 | 1252 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1887 | 1888 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1888 | 1913 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1889 | 1914 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1889 | 1914 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1890 | 1914 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1890 | 1911 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1891 | 1911 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1891 | 1910 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1910 | 1913 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1907 | 1912 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1892 | 1909 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1892 | 1909 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1893 | 1909 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1893 | 1906 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1894 | 1906 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1894 | 1905 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1905 | 1908 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1895 | 1907 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1895 | 1903 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1896 | 1904 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1896 | 1904 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1897 | 1904 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1897 | 1901 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1898 | 1901 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1898 | 1900 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1900 | 1903 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 176 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 255 | 260 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 369 | 374 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 500 | 505 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 212 | 215 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 232 | 235 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 326 | 329 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 346 | 349 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 444 | 447 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 464 | 467 | 3 |
| local_80 | (register, 0x5000, 4) | ? | — | 631 | 1994 | 1363 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1994 | 1995 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1995 | 1996 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1996 | 2021 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1997 | 2022 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1997 | 2022 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1998 | 2022 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1998 | 2019 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1999 | 2019 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1999 | 2018 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2018 | 2021 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2015 | 2020 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2000 | 2017 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2000 | 2017 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2001 | 2017 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2001 | 2014 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2002 | 2014 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2002 | 2013 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2013 | 2016 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2003 | 2015 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2003 | 2011 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2004 | 2012 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2004 | 2012 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2005 | 2012 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2005 | 2009 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2006 | 2009 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2006 | 2008 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2008 | 2011 | 3 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 267 | 1597 | 1330 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 381 | 1595 | 1214 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 512 | 1600 | 1088 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 267 | 1597 | 1330 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 195 | 1597 | 1402 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 381 | 1595 | 1214 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 307 | 1595 | 1288 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 512 | 1600 | 1088 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 425 | 1600 | 1175 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 526 | 1592 | 1066 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 526 | 2522 | 1996 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 424 | 1592 | 1168 |
| iVar3 | (register, 0x4000, 4) | ? | — | 67 | 68 | 1 |
| pColData | (register, 0x40a8, 8) | ? | — | 36 | 2502 | 2466 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 274 | 1605 | 1331 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 388 | 1603 | 1215 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 519 | 1608 | 1089 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 274 | 2526 | 2252 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 196 | 1605 | 1409 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 388 | 2530 | 2142 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 310 | 1603 | 1293 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 519 | 2499 | 1980 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 428 | 1608 | 1180 |
| line | (register, 0x4000, 8) | ? | — | 2462 | 2547 | 85 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 122 | 631 | 509 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 138 | 635 | 497 |
| colModel | (register, 0x4010, 8) | ? | — | 2461 | 2548 | 87 |
| mat | (register, 0x4008, 8) | ? | — | 118 | 118 | 0 |
| bShootThroughStuff | (register, 0x4020, 1) | ? | — | 219 | 451 | 232 |
| bSeeThroughStuff | (register, 0x4018, 1) | ? | — | 199 | 431 | 232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| colModel | CColModel * | 1 |
| mat | CMatrix * | 1 |
| bShootThroughStuff | bool | 1 |
| bSeeThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49ea98 | INDIRECT@0x49eaa8, MULTIEQUAL@0x49eab4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eab4 | INDIRECT@0x49eac4, MULTIEQUAL@0x49ead0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49ead0 | INDIRECT@0x49eae0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eae8 | MULTIEQUAL@0x49ea98, MULTIEQUAL@0x49eafc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eafc | MULTIEQUAL@0x49eb18, MULTIEQUAL@0x49eb7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eb18 | INDIRECT@0x49eb28, MULTIEQUAL@0x49eb34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eb34 | INDIRECT@0x49eb44, MULTIEQUAL@0x49eb50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eb50 | INDIRECT@0x49eb60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eb68 | MULTIEQUAL@0x49eb18, MULTIEQUAL@0x49eb7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eb7c | INDIRECT@0x49eb80 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49eba4 | INDIRECT@0x49ebb4, MULTIEQUAL@0x49ebc0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49ebc0 | INDIRECT@0x49ebd0, MULTIEQUAL@0x49ebdc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49ebdc | INDIRECT@0x49ebf4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x49ebfc | MULTIEQUAL@0x49eba4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49ea98 | INDIRECT@0x49eaa8, MULTIEQUAL@0x49eab4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eab4 | INDIRECT@0x49eac4, MULTIEQUAL@0x49ead0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49ead0 | INDIRECT@0x49eae0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eae8 | MULTIEQUAL@0x49ea98, MULTIEQUAL@0x49eafc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eafc | MULTIEQUAL@0x49eb18, MULTIEQUAL@0x49eb7c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eb18 | INDIRECT@0x49eb28, MULTIEQUAL@0x49eb34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eb34 | INDIRECT@0x49eb44, MULTIEQUAL@0x49eb50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eb50 | INDIRECT@0x49eb60 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eb68 | MULTIEQUAL@0x49eb18, MULTIEQUAL@0x49eb7c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eb7c | INDIRECT@0x49eb80 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49eba4 | INDIRECT@0x49ebb4, MULTIEQUAL@0x49ebc0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49ebc0 | INDIRECT@0x49ebd0, MULTIEQUAL@0x49ebdc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49ebdc | INDIRECT@0x49ebf4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x49ebfc | MULTIEQUAL@0x49eba4 |
| lVar4 | (register, 0x40b8, 8) | 0x49ea98 | INT_ADD@0x49eaec |
| lVar4 | (register, 0x40b8, 8) | 0x49eb18 | INT_ADD@0x49eb6c |
| lVar4 | (register, 0x40c0, 8) | 0x49eba4 | INT_ADD@0x49ec00 |
| lVar5 | (register, 0x40b8, 8) | 0x49eba4 | INT_ADD@0x49ebf0, INT_ADD@0x49ec08 |
| lVar6 | (register, 0x40c0, 8) | 0x49ea98 | INT_ADD@0x49eaa4, INT_ADD@0x49eac0, INT_ADD@0x49eadc, INT_ADD@0x49eaf0 |
| lVar6 | (register, 0x40c0, 8) | 0x49eb18 | INT_ADD@0x49eb24, INT_ADD@0x49eb40, INT_ADD@0x49eb5c, INT_ADD@0x49eb70 |
| lVar6 | (register, 0x40c8, 8) | 0x49eba4 | INT_ADD@0x49ebb0, INT_ADD@0x49ebcc, INT_ADD@0x49ebec, INT_ADD@0x49ec04 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 258

## Decompiler AST

Nodes: 1048 | Edges: 1047

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49e998 | — |
| block_1 | BlockNode | B1 | 0x49e9d0 | — |
| block_2 | BlockNode | B2 | 0x49e9e0 | — |
| block_3 | BlockNode | B3 | 0x49e9f0 | — |
| block_4 | BlockNode | B4 | 0x49ea20 | — |
| block_5 | BlockNode | B5 | 0x49ea7c | — |
| block_6 | BlockNode | B6 | 0x49ea88 | — |
| block_7 | BlockNode | B7 | 0x49ea98 | — |
| block_8 | BlockNode | B8 | 0x49ea9c | — |
| block_9 | BlockNode | B9 | 0x49eab4 | — |
| block_10 | BlockNode | B10 | 0x49eab8 | — |
| block_11 | BlockNode | B11 | 0x49ead0 | — |
| block_12 | BlockNode | B12 | 0x49ec18 | — |
| block_13 | BlockNode | B13 | 0x49eae8 | — |
| block_14 | BlockNode | B14 | 0x49eafc | — |
| block_15 | BlockNode | B15 | 0x49eb08 | — |
| block_16 | BlockNode | B16 | 0x49eb18 | — |
| block_17 | BlockNode | B17 | 0x49eb1c | — |
| block_18 | BlockNode | B18 | 0x49eb34 | — |
| block_19 | BlockNode | B19 | 0x49eb38 | — |
| block_20 | BlockNode | B20 | 0x49eb50 | — |
| block_21 | BlockNode | B21 | 0x49ec18 | — |
| block_22 | BlockNode | B22 | 0x49eb68 | — |
| block_23 | BlockNode | B23 | 0x49eb7c | — |
| block_24 | BlockNode | B24 | 0x49eb90 | — |
| block_25 | BlockNode | B25 | 0x49eba4 | — |
| block_26 | BlockNode | B26 | 0x49eba8 | — |
| block_27 | BlockNode | B27 | 0x49ebc0 | — |
| block_28 | BlockNode | B28 | 0x49ebc4 | — |
| block_29 | BlockNode | B29 | 0x49ebdc | — |
| block_30 | BlockNode | B30 | 0x49ec18 | — |
| block_31 | BlockNode | B31 | 0x49ebfc | — |
| block_32 | BlockNode | B32 | 0x49ec14 | — |
| stmt_0 | StmtNode | assignment | 0x49e998 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49e9b8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49e9b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49e9cc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x49e9cc | 4 |
| expr_9 | ExprNode | None (ram, 0x49ec14, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x49e9dc | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012e, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x49e9dc | 6 |
| expr_13 | ExprNode | None (ram, 0x49ea20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49e9dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000012e, 1) (ram, 0xa72f80, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x49e9e8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000172, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49e9e8 | 9 |
| expr_19 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49e9e8 | 10 |
| expr_21 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49e9e8 | 11 |
| expr_23 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49e9e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xa72f80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49e9ec | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x49e9ec | 14 |
| expr_29 | ExprNode | None (ram, 0x49ea20, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x49e9f8 | 15 |
| expr_31 | ExprNode | (ram, 0xa72f70, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49e9fc | 16 |
| expr_33 | ExprNode | (ram, 0xa72f78, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x49ea10 | 17 |
| expr_35 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000142, 8), (unique, 0x10000152, 8), (u... | — | — |
| stmt_36 | StmtNode | assignment | 0x49ea10 | 18 |
| expr_37 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x60, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ea10 | 19 |
| expr_39 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x60, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49ea10 | 20 |
| expr_41 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x60, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ea10 | 21 |
| expr_43 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49ea10 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ea10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xa72f30, 8) | — | — |
| stmt_48 | StmtNode | call | 0x49ea1c | 24 |
| expr_49 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ea1c | 25 |
| expr_51 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49ea1c | 26 |
| expr_53 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ea1c | 27 |
| expr_55 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49ea1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xa72f80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49ea20 | 29 |
| expr_59 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49ea20 | 30 |
| expr_61 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49ea20 | 31 |
| expr_63 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_64 | StmtNode | call | 0x49ea30 | 32 |
| expr_65 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49ea30 | 33 |
| expr_67 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ea30 | 34 |
| expr_69 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49ea30 | 35 |
| expr_71 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49ea30 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xa72f30, 8) | — | — |
| stmt_74 | StmtNode | call | 0x49ea3c | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000162, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x49ea3c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49ea3c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49ea3c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ea3c | 41 |
| expr_83 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49ea3c | 42 |
| expr_85 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49ea3c | 43 |
| expr_87 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49ea3c | 44 |
| expr_89 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xa72f30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49ea3c | 45 |
| expr_91 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49ea40 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | call | 0x49ea50 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x1000016a, 8), (unique, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x49ea50 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49ea50 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49ea50 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49ea50 | 51 |
| expr_103 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49ea50 | 52 |
| expr_105 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0x8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49ea50 | 53 |
| expr_107 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0x8a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49ea50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x8a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49ea50 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x8a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49ea50 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x8a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49ea50 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xa72f30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49ea54 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49ea58 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_120 | StmtNode | call | 0x49ea68 | 60 |
| expr_121 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_122 | StmtNode | assignment | 0x49ea68 | 61 |
| expr_123 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49ea68 | 62 |
| expr_125 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49ea68 | 63 |
| expr_127 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49ea68 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49ea68 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xa1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49ea68 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0xa1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49ea68 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49ea68 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49ea68 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49ea6c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_142 | StmtNode | call | 0x49ea74 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_144 | StmtNode | assignment | 0x49ea74 | 72 |
| expr_145 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0xab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49ea74 | 73 |
| expr_147 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0xab, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ea74 | 74 |
| expr_149 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0xab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49ea74 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xab, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ea74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xab, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ea74 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ea74 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49ea74 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49ea74 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ea74 | 81 |
| expr_163 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4010, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x49ea78 | 82 |
| expr_165 | ExprNode | None (ram, 0x49ec14, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | load | 0x49ea7c | 83 |
| expr_167 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49ea7c | 84 |
| expr_169 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ea84 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x49ea84 | 86 |
| expr_173 | ExprNode | None (ram, 0x49eafc, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x49ea90 | 87 |
| expr_175 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49ea94 | 88 |
| expr_177 | ExprNode | (register, 0x40c0, 8) (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49ea98 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x49ea98 | 90 |
| expr_181 | ExprNode | None (ram, 0x49eab4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x49ea98 | 91 |
| expr_183 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49ea98 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49ea98 | 93 |
| expr_187 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ea98 | 94 |
| expr_189 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49ea98 | 95 |
| expr_191 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x49ea98 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x49ea98 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x49ea98 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x49ea98 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x49ea98 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x49ea98 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | load | 0x49ea9c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49ea9c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x49eaa4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49eaa4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49eaa4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49eaa4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49eaa4 | 108 |
| expr_217 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49eaa4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (register, 0x40c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x49eaa4 | 110 |
| expr_221 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003aa, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49eaa4 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000402, 8) | — | — |
| stmt_224 | StmtNode | call | 0x49eaa8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (ram, 0x31f130, 8), (unique, 0x10000182, 8), (register,... | — | — |
| stmt_226 | StmtNode | assignment | 0x49eaa8 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49eaa8 | 114 |
| expr_229 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0xd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49eaa8 | 115 |
| expr_231 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0xd4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49eaa8 | 116 |
| expr_233 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0xd4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49eaa8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49eaa8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49eaa8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49eaa8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49eaa8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49eaa8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49eaa8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49eab0 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x49eab0 | 125 |
| expr_251 | ExprNode | None (ram, 0x49eae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x49eab4 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (register, 0x4020, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x49eab4 | 127 |
| expr_255 | ExprNode | None (ram, 0x49ead0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x49eab4 | 128 |
| expr_257 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49eab4 | 129 |
| expr_259 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49eab4 | 130 |
| expr_261 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x49eab4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x49eab4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x49eab4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x49eab4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x49eab4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x49eab4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | load | 0x49eab8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49eab8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x49eac0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x49eac0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49eac0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49eac0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x49eac0 | 143 |
| expr_287 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49eac0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (register, 0x40c0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49eac0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49eac0 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000412, 8) | — | — |
| stmt_294 | StmtNode | call | 0x49eac4 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x31ef30, 8), (unique, 0x1000018a, 8), (register,... | — | — |
| stmt_296 | StmtNode | assignment | 0x49eac4 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x49eac4 | 149 |
| expr_299 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0xe8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49eac4 | 150 |
| expr_301 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0xe8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49eac4 | 151 |
| expr_303 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0xe8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49eac4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49eac4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49eac4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49eac4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49eac4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49eac4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49eac4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x49eacc | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x49eacc | 160 |
| expr_321 | ExprNode | None (ram, 0x49eae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | load | 0x49ead0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x49ead0 | 162 |
| expr_325 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x49ead0 | 163 |
| expr_327 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49ead0 | 164 |
| expr_329 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x49ead0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x49ead0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x49ead0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x49ead0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x49ead0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x49ead0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x49ead0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49ead4 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49eadc | 173 |
| expr_347 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49eadc | 174 |
| expr_349 | ExprNode | (unique, 0x1000022a, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49eadc | 175 |
| expr_351 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49eadc | 176 |
| expr_353 | ExprNode | (register, 0x4008, 8) (unique, 0x10000422, 8) | — | — |
| stmt_354 | StmtNode | call | 0x49eae0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_356 | StmtNode | assignment | 0x49eae0 | 178 |
| expr_357 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (const, 0xff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49eae0 | 179 |
| expr_359 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (const, 0xff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49eae0 | 180 |
| expr_361 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (const, 0xff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49eae0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49eae0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49eae0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49eae0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49eae0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49eae0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xff, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x49eae4 | 187 |
| expr_375 | ExprNode | None (ram, 0x49ec34, 1), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | load | 0x49eae8 | 188 |
| expr_377 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49eae8 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x49eae8 | 190 |
| expr_381 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49eae8 | 191 |
| expr_383 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49eae8 | 192 |
| expr_385 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x49eae8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x49eae8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x49eae8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x49eae8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x49eae8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x49eae8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x49eae8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000232, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x49eaec | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49eaf0 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49eaf8 | 202 |
| expr_405 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x49eaf8 | 203 |
| expr_407 | ExprNode | None (ram, 0x49ea98, 1), (unique, 0x2400, 1) | — | — |
| stmt_408 | StmtNode | load | 0x49eafc | 204 |
| expr_409 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49eafc | 205 |
| expr_411 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x49eafc | 206 |
| expr_413 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49eafc | 207 |
| expr_415 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x49eafc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x49eafc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x49eafc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x49eafc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x49eafc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x49eafc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x49eafc | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x49eb04 | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x49eb04 | 216 |
| expr_433 | ExprNode | None (ram, 0x49eb7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x49eb10 | 217 |
| expr_435 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x49eb14 | 218 |
| expr_437 | ExprNode | (register, 0x40c0, 8) (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x49eb18 | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x49eb18 | 220 |
| expr_441 | ExprNode | None (ram, 0x49eb34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x49eb18 | 221 |
| expr_443 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x49eb18 | 222 |
| expr_445 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x49eb18 | 223 |
| expr_447 | ExprNode | (ram, 0xa72f70, 8) (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49eb18 | 224 |
| expr_449 | ExprNode | (ram, 0xa72f78, 4) (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49eb18 | 225 |
| expr_451 | ExprNode | (ram, 0xa72f80, 1) (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x49eb18 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x49eb18 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x49eb18 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x49eb18 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x49eb18 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x49eb18 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | load | 0x49eb1c | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49e998 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x49e9b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x49e9b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 3 | 0x49e9cc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49e9cc | if ((unique, 0x31600, 1)) goto (ram, 0x49ec14, 1) |  | (ram, 0x49ec14, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x49e9dc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012e, 1), (const, 0x0, 1) | inferred |
| 6 | 0x49e9dc | if ((unique, 0x30c00, 1)) goto (ram, 0x49ea20, 1) |  | (ram, 0x49ea20, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x49e9dc | (unique, 0x1000012e, 1) = int_and((ram, 0xa72f80, 1), (const, 0x1, 1)) | (unique, 0x1000012e, 1) | (ram, 0xa72f80, 1), (const, 0x1, 1) | inferred |
| 8 | 0x49e9e8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000172, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000172, 8) | inferred |
| 9 | 0x49e9e8 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x43, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x43, 4) | inferred |
| 10 | 0x49e9e8 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x43, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x43, 4) | inferred |
| 11 | 0x49e9e8 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x43, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x43, 4) | inferred |
| 12 | 0x49e9e8 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f80, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xa72f80, 8) | inferred |
| 13 | 0x49e9ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x49e9ec | if ((unique, 0x31500, 1)) goto (ram, 0x49ea20, 1) |  | (ram, 0x49ea20, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x49e9f8 | (ram, 0xa72f70, 8) = copy((const, 0x0, 8)) | (ram, 0xa72f70, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x49e9fc | (ram, 0xa72f78, 4) = copy((const, 0x0, 4)) | (ram, 0xa72f78, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x49ea10 | (ram, 0x326810, 8)((unique, 0x10000142, 8), (unique, 0x10000152, 8), (unique, 0x1000014a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000142, 8), (unique, 0x10000152, 8... | inferred |
| 18 | 0x49ea10 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x60, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x60, 4) | inferred |
| 19 | 0x49ea10 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x60, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x60, 4) | inferred |
| 20 | 0x49ea10 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x60, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x60, 4) | inferred |
| 21 | 0x49ea10 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 22 | 0x49ea10 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 23 | 0x49ea10 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f30, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xa72f30, 8) | inferred |
| 24 | 0x49ea1c | (ram, 0x32b5b0, 8)((unique, 0x1000017a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000017a, 8) | inferred |
| 25 | 0x49ea1c | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x6a, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x6a, 4) | inferred |
| 26 | 0x49ea1c | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x6a, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x6a, 4) | inferred |
| 27 | 0x49ea1c | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x6a, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x6a, 4) | inferred |
| 28 | 0x49ea1c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f80, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xa72f80, 8) | inferred |
| 29 | 0x49ea20 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 30 | 0x49ea20 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 31 | 0x49ea20 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 32 | 0x49ea30 | (ram, 0x328dc0, 8)((register, 0x4008, 8), (unique, 0x1000015a, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4008, 8), (unique, 0x1000015a, 8) | inferred |
| 33 | 0x49ea30 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x76, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x76, 4) | inferred |
| 34 | 0x49ea30 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x76, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x76, 4) | inferred |
| 35 | 0x49ea30 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x76, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x76, 4) | inferred |
| 36 | 0x49ea30 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f30, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xa72f30, 8) | inferred |
| 37 | 0x49ea3c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000162, 8), (unique, 0x100003ea, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000162, 8), (unique, 0x100003ea, 8) | inferred |
| 38 | 0x49ea3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 39 | 0x49ea3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 40 | 0x49ea3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 41 | 0x49ea3c | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x7a, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x7a, 4) | inferred |
| 42 | 0x49ea3c | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x7a, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x7a, 4) | inferred |
| 43 | 0x49ea3c | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x7a, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x7a, 4) | inferred |
| 44 | 0x49ea3c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f30, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xa72f30, 8) | inferred |
| 45 | 0x49ea3c | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x49ea40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x49ea50 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000016a, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000016a, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x49ea50 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 49 | 0x49ea50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 50 | 0x49ea50 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 51 | 0x49ea50 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x8a, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x8a, 4) | inferred |
| 52 | 0x49ea50 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x8a, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x8a, 4) | inferred |
| 53 | 0x49ea50 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x8a, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x8a, 4) | inferred |
| 54 | 0x49ea50 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x8a, 4) | inferred |
| 55 | 0x49ea50 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x8a, 4) | inferred |
| 56 | 0x49ea50 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x8a, 4) | inferred |
| 57 | 0x49ea50 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72f30, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xa72f30, 8) | inferred |
| 58 | 0x49ea54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 59 | 0x49ea58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 60 | 0x49ea68 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 61 | 0x49ea68 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0xa1, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0xa1, 4) | inferred |
| 62 | 0x49ea68 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0xa1, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x49ea68 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0xa1, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0xa1, 4) | inferred |
| 64 | 0x49ea68 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xa1, 4) | inferred |
| 65 | 0x49ea68 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xa1, 4) | inferred |
| 66 | 0x49ea68 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0xa1, 4) | inferred |
| 67 | 0x49ea68 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa1, 4) | inferred |
| 68 | 0x49ea68 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa1, 4) | inferred |
| 69 | 0x49ea68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa1, 4) | inferred |
| 70 | 0x49ea6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 71 | 0x49ea74 | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((unique, 0x23700, 8), (unique, 0x100003f2, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (unique, 0x23700, 8), (unique, 0x100003f2, 8) | inferred |
| 72 | 0x49ea74 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0xab, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0xab, 4) | inferred |
| 73 | 0x49ea74 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0xab, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0xab, 4) | inferred |
| 74 | 0x49ea74 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0xab, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0xab, 4) | inferred |
| 75 | 0x49ea74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xab, 4) | inferred |
| 76 | 0x49ea74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xab, 4) | inferred |
| 77 | 0x49ea74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xab, 4) | inferred |
| 78 | 0x49ea74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | inferred |
| 79 | 0x49ea74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | inferred |
| 80 | 0x49ea74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 81 | 0x49ea74 | (unique, 0x100003f2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100003f2, 8) | (register, 0x4010, 8) | inferred |
| 82 | 0x49ea78 | if ((register, 0x4000, 1)) goto (ram, 0x49ec14, 1) |  | (ram, 0x49ec14, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x49ea7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 84 | 0x49ea7c | (unique, 0x100001e2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x49ea84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 86 | 0x49ea84 | if ((unique, 0x2400, 1)) goto (ram, 0x49eafc, 1) |  | (ram, 0x49eafc, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x49ea90 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x49ea94 | (register, 0x40c0, 8) = copy((const, 0x10, 8)) | (register, 0x40c0, 8) | (const, 0x10, 8) | inferred |
| 89 | 0x49ea98 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 90 | 0x49ea98 | if ((unique, 0x30c00, 1)) goto (ram, 0x49eab4, 1) |  | (ram, 0x49eab4, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x49ea98 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x49ea98 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x49ea98 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 94 | 0x49ea98 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 95 | 0x49ea98 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 96 | 0x49ea98 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 97 | 0x49ea98 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 98 | 0x49ea98 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 99 | 0x49ea98 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 100 | 0x49ea98 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 101 | 0x49ea98 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 102 | 0x49ea9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x49ea9c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 104 | 0x49eaa4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x49eaa4 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49eaa4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 107 | 0x49eaa4 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49eaa4 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x49eaa4 | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (register, 0x40c0, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (register, 0x40c0, 8) | exact |
| 110 | 0x49eaa4 | (unique, 0x100003fa, 8) = cast((unique, 0x100003aa, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003aa, 8) | inferred |
| 111 | 0x49eaa4 | (unique, 0xe300, 8) = cast((unique, 0x10000402, 8)) | (unique, 0xe300, 8) | (unique, 0x10000402, 8) | inferred |
| 112 | 0x49eaa8 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x10000182, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x10000182, 8), (register, 0x4008, 4) | inferred |
| 113 | 0x49eaa8 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 114 | 0x49eaa8 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0xd4, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0xd4, 4) | inferred |
| 115 | 0x49eaa8 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0xd4, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0xd4, 4) | inferred |
| 116 | 0x49eaa8 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0xd4, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0xd4, 4) | inferred |
| 117 | 0x49eaa8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | inferred |
| 118 | 0x49eaa8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | inferred |
| 119 | 0x49eaa8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | inferred |
| 120 | 0x49eaa8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd4, 4) | inferred |
| 121 | 0x49eaa8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd4, 4) | inferred |
| 122 | 0x49eaa8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | inferred |
| 123 | 0x49eaa8 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 124 | 0x49eab0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 125 | 0x49eab0 | if ((unique, 0x31300, 1)) goto (ram, 0x49eae8, 1) |  | (ram, 0x49eae8, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x49eab4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 127 | 0x49eab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ead0, 1) |  | (ram, 0x49ead0, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x49eab4 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 129 | 0x49eab4 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 130 | 0x49eab4 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 131 | 0x49eab4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 132 | 0x49eab4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 133 | 0x49eab4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 134 | 0x49eab4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 135 | 0x49eab4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 136 | 0x49eab4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 137 | 0x49eab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x49eab8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 139 | 0x49eac0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 140 | 0x49eac0 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x49eac0 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x49eac0 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x49eac0 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x49eac0 | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (register, 0x40c0, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (register, 0x40c0, 8) | exact |
| 145 | 0x49eac0 | (unique, 0x1000040a, 8) = cast((unique, 0x100003ba, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100003ba, 8) | inferred |
| 146 | 0x49eac0 | (unique, 0xe300, 8) = cast((unique, 0x10000412, 8)) | (unique, 0xe300, 8) | (unique, 0x10000412, 8) | inferred |
| 147 | 0x49eac4 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x1000018a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x1000018a, 8), (register, 0x4008, 4) | inferred |
| 148 | 0x49eac4 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 149 | 0x49eac4 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0xe8, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0xe8, 4) | inferred |
| 150 | 0x49eac4 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0xe8, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0xe8, 4) | inferred |
| 151 | 0x49eac4 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0xe8, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0xe8, 4) | inferred |
| 152 | 0x49eac4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe8, 4) | inferred |
| 153 | 0x49eac4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe8, 4) | inferred |
| 154 | 0x49eac4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe8, 4) | inferred |
| 155 | 0x49eac4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe8, 4) | inferred |
| 156 | 0x49eac4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe8, 4) | inferred |
| 157 | 0x49eac4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe8, 4) | inferred |
| 158 | 0x49eac4 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 159 | 0x49eacc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 160 | 0x49eacc | if ((unique, 0x31300, 1)) goto (ram, 0x49eae8, 1) |  | (ram, 0x49eae8, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x49ead0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x49ead0 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 163 | 0x49ead0 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 164 | 0x49ead0 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 165 | 0x49ead0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 166 | 0x49ead0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 167 | 0x49ead0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 168 | 0x49ead0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 169 | 0x49ead0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 170 | 0x49ead0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 171 | 0x49ead0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 172 | 0x49ead4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 173 | 0x49eadc | (unique, 0x10000422, 8) = (unique, 0x1000041a, 8) + (unique, 0x1000022a, 8) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (unique, 0x1000022a, 8) | exact |
| 174 | 0x49eadc | (unique, 0x1000022a, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x1000022a, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 175 | 0x49eadc | (unique, 0x1000041a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000041a, 8) | (register, 0x4040, 8) | inferred |
| 176 | 0x49eadc | (register, 0x4008, 8) = cast((unique, 0x10000422, 8)) | (register, 0x4008, 8) | (unique, 0x10000422, 8) | inferred |
| 177 | 0x49eae0 | (register, 0x4000, 1) = (ram, 0x49d5c4, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x49d5c4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 178 | 0x49eae0 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0xff, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0xff, 4) | inferred |
| 179 | 0x49eae0 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0xff, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0xff, 4) | inferred |
| 180 | 0x49eae0 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0xff, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0xff, 4) | inferred |
| 181 | 0x49eae0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xff, 4) | inferred |
| 182 | 0x49eae0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xff, 4) | inferred |
| 183 | 0x49eae0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xff, 4) | inferred |
| 184 | 0x49eae0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xff, 4) | inferred |
| 185 | 0x49eae0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xff, 4) | inferred |
| 186 | 0x49eae0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xff, 4) | inferred |
| 187 | 0x49eae4 | if ((register, 0x4000, 1)) goto (ram, 0x49ec34, 1) |  | (ram, 0x49ec34, 1), (register, 0x4000, 1) | inferred |
| 188 | 0x49eae8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 189 | 0x49eae8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 190 | 0x49eae8 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 191 | 0x49eae8 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 192 | 0x49eae8 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 193 | 0x49eae8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 194 | 0x49eae8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 195 | 0x49eae8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 196 | 0x49eae8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 197 | 0x49eae8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 198 | 0x49eae8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 199 | 0x49eae8 | (unique, 0x10000232, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x49eaec | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 201 | 0x49eaf0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x14, 8) | exact |
| 202 | 0x49eaf8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 203 | 0x49eaf8 | if ((unique, 0x2400, 1)) goto (ram, 0x49ea98, 1) |  | (ram, 0x49ea98, 1), (unique, 0x2400, 1) | inferred |
| 204 | 0x49eafc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x49eafc | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 206 | 0x49eafc | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 207 | 0x49eafc | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 208 | 0x49eafc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 209 | 0x49eafc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 210 | 0x49eafc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 211 | 0x49eafc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 212 | 0x49eafc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 213 | 0x49eafc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 214 | 0x49eafc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 215 | 0x49eb04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 216 | 0x49eb04 | if ((unique, 0x2400, 1)) goto (ram, 0x49eb7c, 1) |  | (ram, 0x49eb7c, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x49eb10 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x49eb14 | (register, 0x40c0, 8) = copy((const, 0x18, 8)) | (register, 0x40c0, 8) | (const, 0x18, 8) | inferred |
| 219 | 0x49eb18 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 220 | 0x49eb18 | if ((unique, 0x30c00, 1)) goto (ram, 0x49eb34, 1) |  | (ram, 0x49eb34, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x49eb18 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x49eb18 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x49eb18 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 224 | 0x49eb18 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 225 | 0x49eb18 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 226 | 0x49eb18 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 227 | 0x49eb18 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 228 | 0x49eb18 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 229 | 0x49eb18 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 230 | 0x49eb18 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 231 | 0x49eb18 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 232 | 0x49eb1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x49eb1c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 234 | 0x49eb24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 235 | 0x49eb24 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49eb24 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49eb24 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 238 | 0x49eb24 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x49eb24 | (unique, 0x10000432, 8) = (unique, 0x1000042a, 8) + (register, 0x40c0, 8) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (register, 0x40c0, 8) | exact |
| 240 | 0x49eb24 | (unique, 0x1000042a, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100003ca, 8) | inferred |
| 241 | 0x49eb24 | (unique, 0xe300, 8) = cast((unique, 0x10000432, 8)) | (unique, 0xe300, 8) | (unique, 0x10000432, 8) | inferred |
| 242 | 0x49eb28 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x10000192, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x10000192, 8), (register, 0x4008, 4) | inferred |
| 243 | 0x49eb28 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 244 | 0x49eb28 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x146, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x146, 4) | inferred |
| 245 | 0x49eb28 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x146, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x146, 4) | inferred |
| 246 | 0x49eb28 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x146, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x146, 4) | inferred |
| 247 | 0x49eb28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x146, 4) | inferred |
| 248 | 0x49eb28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x146, 4) | inferred |
| 249 | 0x49eb28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x146, 4) | inferred |
| 250 | 0x49eb28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x146, 4) | inferred |
| 251 | 0x49eb28 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x146, 4) | inferred |
| 252 | 0x49eb28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x146, 4) | inferred |
| 253 | 0x49eb28 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 254 | 0x49eb30 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 255 | 0x49eb30 | if ((unique, 0x31300, 1)) goto (ram, 0x49eb68, 1) |  | (ram, 0x49eb68, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x49eb34 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 257 | 0x49eb34 | if ((unique, 0x30c00, 1)) goto (ram, 0x49eb50, 1) |  | (ram, 0x49eb50, 1), (unique, 0x30c00, 1) | inferred |
| 258 | 0x49eb34 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 259 | 0x49eb34 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 260 | 0x49eb34 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 261 | 0x49eb34 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 262 | 0x49eb34 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 263 | 0x49eb34 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 264 | 0x49eb34 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 265 | 0x49eb34 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 266 | 0x49eb34 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 267 | 0x49eb38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x49eb38 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 269 | 0x49eb40 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x49eb40 | (unique, 0x10000262, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x49eb40 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 272 | 0x49eb40 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 273 | 0x49eb40 | (unique, 0x100003da, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 274 | 0x49eb40 | (unique, 0x10000442, 8) = (unique, 0x1000043a, 8) + (register, 0x40c0, 8) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (register, 0x40c0, 8) | exact |
| 275 | 0x49eb40 | (unique, 0x1000043a, 8) = cast((unique, 0x100003da, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100003da, 8) | inferred |
| 276 | 0x49eb40 | (unique, 0xe300, 8) = cast((unique, 0x10000442, 8)) | (unique, 0xe300, 8) | (unique, 0x10000442, 8) | inferred |
| 277 | 0x49eb44 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x1000019a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x1000019a, 8), (register, 0x4008, 4) | inferred |
| 278 | 0x49eb44 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 279 | 0x49eb44 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x15a, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x15a, 4) | inferred |
| 280 | 0x49eb44 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x15a, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x15a, 4) | inferred |
| 281 | 0x49eb44 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x15a, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x15a, 4) | inferred |
| 282 | 0x49eb44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15a, 4) | inferred |
| 283 | 0x49eb44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15a, 4) | inferred |
| 284 | 0x49eb44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15a, 4) | inferred |
| 285 | 0x49eb44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15a, 4) | inferred |
| 286 | 0x49eb44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15a, 4) | inferred |
| 287 | 0x49eb44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15a, 4) | inferred |
| 288 | 0x49eb44 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 289 | 0x49eb4c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 290 | 0x49eb4c | if ((unique, 0x31300, 1)) goto (ram, 0x49eb68, 1) |  | (ram, 0x49eb68, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x49eb50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x49eb50 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 293 | 0x49eb50 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 294 | 0x49eb50 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 295 | 0x49eb50 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 296 | 0x49eb50 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 297 | 0x49eb50 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 298 | 0x49eb50 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 299 | 0x49eb50 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 300 | 0x49eb50 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 301 | 0x49eb50 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 302 | 0x49eb54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 303 | 0x49eb5c | (unique, 0x10000452, 8) = (unique, 0x1000044a, 8) + (unique, 0x10000282, 8) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (unique, 0x10000282, 8) | exact |
| 304 | 0x49eb5c | (unique, 0x10000282, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000282, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 305 | 0x49eb5c | (unique, 0x1000044a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000044a, 8) | (register, 0x4040, 8) | inferred |
| 306 | 0x49eb5c | (register, 0x4008, 8) = cast((unique, 0x10000452, 8)) | (register, 0x4008, 8) | (unique, 0x10000452, 8) | inferred |
| 307 | 0x49eb60 | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 308 | 0x49eb60 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x171, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x171, 4) | inferred |
| 309 | 0x49eb60 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x171, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x171, 4) | inferred |
| 310 | 0x49eb60 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x171, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x171, 4) | inferred |
| 311 | 0x49eb60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x171, 4) | inferred |
| 312 | 0x49eb60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x171, 4) | inferred |
| 313 | 0x49eb60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x171, 4) | inferred |
| 314 | 0x49eb60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x171, 4) | inferred |
| 315 | 0x49eb60 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x171, 4) | inferred |
| 316 | 0x49eb60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | inferred |
| 317 | 0x49eb64 | if ((register, 0x4000, 1)) goto (ram, 0x49ec34, 1) |  | (ram, 0x49ec34, 1), (register, 0x4000, 1) | inferred |
| 318 | 0x49eb68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 319 | 0x49eb68 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 320 | 0x49eb68 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 321 | 0x49eb68 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 322 | 0x49eb68 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 323 | 0x49eb68 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 324 | 0x49eb68 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 325 | 0x49eb68 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 326 | 0x49eb68 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 327 | 0x49eb68 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 328 | 0x49eb68 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 329 | 0x49eb68 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 330 | 0x49eb6c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 331 | 0x49eb70 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1c, 8) | exact |
| 332 | 0x49eb78 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 333 | 0x49eb78 | if ((unique, 0x2400, 1)) goto (ram, 0x49eb18, 1) |  | (ram, 0x49eb18, 1), (unique, 0x2400, 1) | inferred |
| 334 | 0x49eb7c | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 335 | 0x49eb7c | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 336 | 0x49eb7c | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 337 | 0x49eb7c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 338 | 0x49eb7c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 339 | 0x49eb7c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 340 | 0x49eb7c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 341 | 0x49eb7c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 342 | 0x49eb7c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 343 | 0x49eb80 | (ram, 0x49c41c, 8)((register, 0x40a8, 8)) |  | (ram, 0x49c41c, 8), (register, 0x40a8, 8) | inferred |
| 344 | 0x49eb80 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x195, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x195, 4) | inferred |
| 345 | 0x49eb80 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x195, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x195, 4) | inferred |
| 346 | 0x49eb80 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x195, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x195, 4) | inferred |
| 347 | 0x49eb80 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x195, 4) | inferred |
| 348 | 0x49eb80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x195, 4) | inferred |
| 349 | 0x49eb80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x195, 4) | inferred |
| 350 | 0x49eb80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x195, 4) | inferred |
| 351 | 0x49eb80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x195, 4) | inferred |
| 352 | 0x49eb80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x195, 4) | inferred |
| 353 | 0x49eb84 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 354 | 0x49eb84 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 355 | 0x49eb8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 356 | 0x49eb8c | if ((unique, 0x2400, 1)) goto (ram, 0x49ec14, 1) |  | (ram, 0x49ec14, 1), (unique, 0x2400, 1) | inferred |
| 357 | 0x49eb98 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 358 | 0x49eb9c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x49eba0 | (register, 0x40c8, 8) = copy((const, 0xc, 8)) | (register, 0x40c8, 8) | (const, 0xc, 8) | inferred |
| 360 | 0x49eba4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 361 | 0x49eba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ebc0, 1) |  | (ram, 0x49ebc0, 1), (unique, 0x30c00, 1) | inferred |
| 362 | 0x49eba4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 363 | 0x49eba4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 364 | 0x49eba4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 365 | 0x49eba4 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 366 | 0x49eba4 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 367 | 0x49eba4 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 368 | 0x49eba4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 369 | 0x49eba4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 370 | 0x49eba4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 371 | 0x49eba4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 372 | 0x49eba4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 373 | 0x49eba4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 374 | 0x49eba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x49eba8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 376 | 0x49ebb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 377 | 0x49ebb0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x49ebb0 | (unique, 0x10000462, 8) = (unique, 0x1000045a, 8) + (register, 0x40c8, 8) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (register, 0x40c8, 8) | exact |
| 379 | 0x49ebb0 | (unique, 0x1000045a, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100002a2, 8) | inferred |
| 380 | 0x49ebb0 | (unique, 0xe300, 8) = cast((unique, 0x10000462, 8)) | (unique, 0xe300, 8) | (unique, 0x10000462, 8) | inferred |
| 381 | 0x49ebb4 | (register, 0x4000, 1) = (ram, 0x31f130, 8)((unique, 0x100001a2, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31f130, 8), (unique, 0x100001a2, 8), (register, 0x4008, 4) | inferred |
| 382 | 0x49ebb4 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 383 | 0x49ebb4 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x1bc, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x1bc, 4) | inferred |
| 384 | 0x49ebb4 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x1bc, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x1bc, 4) | inferred |
| 385 | 0x49ebb4 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x1bc, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x1bc, 4) | inferred |
| 386 | 0x49ebb4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4) | inferred |
| 387 | 0x49ebb4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4) | inferred |
| 388 | 0x49ebb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4) | inferred |
| 389 | 0x49ebb4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4) | inferred |
| 390 | 0x49ebb4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4) | inferred |
| 391 | 0x49ebb4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4) | inferred |
| 392 | 0x49ebb4 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 393 | 0x49ebbc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 394 | 0x49ebbc | if ((unique, 0x31300, 1)) goto (ram, 0x49ebfc, 1) |  | (ram, 0x49ebfc, 1), (unique, 0x31300, 1) | inferred |
| 395 | 0x49ebc0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 396 | 0x49ebc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49ebdc, 1) |  | (ram, 0x49ebdc, 1), (unique, 0x30c00, 1) | inferred |
| 397 | 0x49ebc0 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 398 | 0x49ebc0 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 399 | 0x49ebc0 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 400 | 0x49ebc0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 401 | 0x49ebc0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 402 | 0x49ebc0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 403 | 0x49ebc0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 404 | 0x49ebc0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 405 | 0x49ebc0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 406 | 0x49ebc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x49ebc4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 408 | 0x49ebcc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 409 | 0x49ebcc | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x49ebcc | (unique, 0x10000472, 8) = (unique, 0x1000046a, 8) + (register, 0x40c8, 8) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (register, 0x40c8, 8) | exact |
| 411 | 0x49ebcc | (unique, 0x1000046a, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002ba, 8) | inferred |
| 412 | 0x49ebcc | (unique, 0xe300, 8) = cast((unique, 0x10000472, 8)) | (unique, 0xe300, 8) | (unique, 0x10000472, 8) | inferred |
| 413 | 0x49ebd0 | (register, 0x4000, 1) = (ram, 0x31ef30, 8)((unique, 0x100001aa, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31ef30, 8), (unique, 0x100001aa, 8), (register, 0x4008, 4) | inferred |
| 414 | 0x49ebd0 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 415 | 0x49ebd0 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x1d0, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x1d0, 4) | inferred |
| 416 | 0x49ebd0 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x1d0, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x1d0, 4) | inferred |
| 417 | 0x49ebd0 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x1d0, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x1d0, 4) | inferred |
| 418 | 0x49ebd0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1d0, 4) | inferred |
| 419 | 0x49ebd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1d0, 4) | inferred |
| 420 | 0x49ebd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4) | inferred |
| 421 | 0x49ebd0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4) | inferred |
| 422 | 0x49ebd0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d0, 4) | inferred |
| 423 | 0x49ebd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d0, 4) | inferred |
| 424 | 0x49ebd0 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 425 | 0x49ebd8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 426 | 0x49ebd8 | if ((unique, 0x31300, 1)) goto (ram, 0x49ebfc, 1) |  | (ram, 0x49ebfc, 1), (unique, 0x31300, 1) | inferred |
| 427 | 0x49ebdc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 428 | 0x49ebdc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 429 | 0x49ebdc | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 430 | 0x49ebdc | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 431 | 0x49ebdc | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 432 | 0x49ebdc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 433 | 0x49ebdc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 434 | 0x49ebdc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 435 | 0x49ebdc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 436 | 0x49ebdc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 437 | 0x49ebdc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 438 | 0x49ebdc | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 439 | 0x49ebdc | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 440 | 0x49ebe0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x49ebe0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 442 | 0x49ebe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 443 | 0x49ebec | (unique, 0x10000482, 8) = (unique, 0x1000047a, 8) + (unique, 0x100002ea, 8) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (unique, 0x100002ea, 8) | exact |
| 444 | 0x49ebec | (unique, 0x100002ea, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x100002ea, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 445 | 0x49ebec | (unique, 0x1000047a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000047a, 8) | (unique, 0x48400, 8) | inferred |
| 446 | 0x49ebec | (register, 0x4010, 8) = cast((unique, 0x10000482, 8)) | (register, 0x4010, 8) | (unique, 0x10000482, 8) | inferred |
| 447 | 0x49ebf0 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 448 | 0x49ebf0 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 449 | 0x49ebf0 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 450 | 0x49ebf0 | (unique, 0x10000492, 8) = (unique, 0x1000048a, 8) + (register, 0x40b8, 8) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (register, 0x40b8, 8) | exact |
| 451 | 0x49ebf0 | (unique, 0x1000048a, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000039a, 8) | inferred |
| 452 | 0x49ebf0 | (unique, 0x24100, 8) = cast((unique, 0x10000492, 8)) | (unique, 0x24100, 8) | (unique, 0x10000492, 8) | inferred |
| 453 | 0x49ebf4 | (register, 0x4000, 1) = (ram, 0x49e488, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x49e488, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 454 | 0x49ebf4 | (ram, 0xa72f70, 8) = indirect((ram, 0xa72f70, 8), (const, 0x1f4, 4)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (const, 0x1f4, 4) | inferred |
| 455 | 0x49ebf4 | (ram, 0xa72f78, 4) = indirect((ram, 0xa72f78, 4), (const, 0x1f4, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (const, 0x1f4, 4) | inferred |
| 456 | 0x49ebf4 | (ram, 0xa72f80, 1) = indirect((ram, 0xa72f80, 1), (const, 0x1f4, 4)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (const, 0x1f4, 4) | inferred |
| 457 | 0x49ebf4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4) | inferred |
| 458 | 0x49ebf4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4) | inferred |
| 459 | 0x49ebf4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | inferred |
| 460 | 0x49ebf4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4) | inferred |
| 461 | 0x49ebf4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4) | inferred |
| 462 | 0x49ebf4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4) | inferred |
| 463 | 0x49ebf8 | if ((register, 0x4000, 1)) goto (ram, 0x49ec34, 1) |  | (ram, 0x49ec34, 1), (register, 0x4000, 1) | inferred |
| 464 | 0x49ebfc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 465 | 0x49ebfc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 466 | 0x49ebfc | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8) | inferred |
| 467 | 0x49ebfc | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4) | inferred |
| 468 | 0x49ebfc | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1) | inferred |
| 469 | 0x49ebfc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 470 | 0x49ebfc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 471 | 0x49ebfc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 472 | 0x49ebfc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 473 | 0x49ebfc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 474 | 0x49ebfc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 475 | 0x49ebfc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 476 | 0x49ec00 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 477 | 0x49ec04 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 478 | 0x49ec08 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | exact |
| 479 | 0x49ec10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 480 | 0x49ec10 | if ((unique, 0x2400, 1)) goto (ram, 0x49eba4, 1) |  | (ram, 0x49eba4, 1), (unique, 0x2400, 1) | inferred |
| 481 | 0x49ec14 | (ram, 0xa72f70, 8) = phi((ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0xa72f70, 8), (ram, 0... | inferred |
| 482 | 0x49ec14 | (ram, 0xa72f78, 4) = phi((ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0xa72f78, 4), (ram, 0... | inferred |
| 483 | 0x49ec14 | (ram, 0xa72f80, 1) = phi((ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0xa72f80, 1), (ram, 0... | inferred |
| 484 | 0x49ec18 | (ram, 0xa72f70, 8) = copy((ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8) | inferred |
| 485 | 0x49ec18 | (ram, 0xa72f78, 4) = copy((ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4) | inferred |
| 486 | 0x49ec18 | (ram, 0xa72f80, 1) = copy((ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1) | inferred |
| 487 | 0x49ec30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 488 | 0x49ec30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 489 | 0x49ec30 | (ram, 0xa72f70, 8) = copy((ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8) | inferred |
| 490 | 0x49ec30 | (ram, 0xa72f78, 4) = copy((ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4) | inferred |
| 491 | 0x49ec30 | (ram, 0xa72f80, 1) = copy((ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1) | inferred |
| 492 | 0x49ec30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 493 | 0x49ec30 | (ram, 0xa72f70, 8) = copy((ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8) | inferred |
| 494 | 0x49ec30 | (ram, 0xa72f78, 4) = copy((ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4) | inferred |
| 495 | 0x49ec30 | (ram, 0xa72f80, 1) = copy((ram, 0xa72f80, 1)) | (ram, 0xa72f80, 1) | (ram, 0xa72f80, 1) | inferred |
| 496 | 0x49ec30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 497 | 0x49ec30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 498 | 0x49ec30 | (ram, 0xa72f70, 8) = copy((ram, 0xa72f70, 8)) | (ram, 0xa72f70, 8) | (ram, 0xa72f70, 8) | inferred |
| 499 | 0x49ec30 | (ram, 0xa72f78, 4) = copy((ram, 0xa72f78, 4)) | (ram, 0xa72f78, 4) | (ram, 0xa72f78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x49e998\n0x49e9cc"]
    BB1["Block 1\n0x49e9d0\n0x49e9dc"]
    BB2["Block 2\n0x49e9e0\n0x49e9ec"]
    BB3["Block 3\n0x49e9f0\n0x49ea1c"]
    BB4["Block 4\n0x49ea20\n0x49ea78"]
    BB5["Block 5\n0x49ea7c\n0x49ea84"]
    BB6["Block 6\n0x49ea88\n0x49ea94"]
    BB7["Block 7\n0x49ea98\n0x49ea98"]
    BB8["Block 8\n0x49ea9c\n0x49eab0"]
    BB9["Block 9\n0x49eab4\n0x49eab4"]
    BB10["Block 10\n0x49eab8\n0x49eacc"]
    BB11["Block 11\n0x49ead0\n0x49eae4"]
    BB12["Block 12\n0x49ec18\n0x49ec38"]
    BB13["Block 13\n0x49eae8\n0x49eaf8"]
    BB14["Block 14\n0x49eafc\n0x49eb04"]
    BB15["Block 15\n0x49eb08\n0x49eb14"]
    BB16["Block 16\n0x49eb18\n0x49eb18"]
    BB17["Block 17\n0x49eb1c\n0x49eb30"]
    BB18["Block 18\n0x49eb34\n0x49eb34"]
    BB19["Block 19\n0x49eb38\n0x49eb4c"]
    BB20["Block 20\n0x49eb50\n0x49eb64"]
    BB21["Block 21\n0x49ec18\n0x49ec38"]
    BB22["Block 22\n0x49eb68\n0x49eb78"]
    BB23["Block 23\n0x49eb7c\n0x49eb8c"]
    BB24["Block 24\n0x49eb90\n0x49eba0"]
    BB25["Block 25\n0x49eba4\n0x49eba4"]
    BB26["Block 26\n0x49eba8\n0x49ebbc"]
    BB27["Block 27\n0x49ebc0\n0x49ebc0"]
    BB28["Block 28\n0x49ebc4\n0x49ebd8"]
    BB29["Block 29\n0x49ebdc\n0x49ebf8"]
    BB30["Block 30\n0x49ec18\n0x49ec38"]
    BB31["Block 31\n0x49ebfc\n0x49ec10"]
    BB32["Block 32\n0x49ec14\n0x49ec30"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e998 | 0x49e9cc | 0 | 2 |
| 1 | 0x49e9d0 | 0x49e9dc | 1 | 2 |
| 2 | 0x49e9e0 | 0x49e9ec | 1 | 2 |
| 3 | 0x49e9f0 | 0x49ea1c | 1 | 1 |
| 4 | 0x49ea20 | 0x49ea78 | 3 | 2 |
| 5 | 0x49ea7c | 0x49ea84 | 1 | 2 |
| 6 | 0x49ea88 | 0x49ea94 | 1 | 1 |
| 7 | 0x49ea98 | 0x49ea98 | 2 | 2 |
| 8 | 0x49ea9c | 0x49eab0 | 1 | 2 |
| 9 | 0x49eab4 | 0x49eab4 | 2 | 2 |
| 10 | 0x49eab8 | 0x49eacc | 1 | 2 |
| 11 | 0x49ead0 | 0x49eae4 | 2 | 2 |
| 12 | 0x49ec18 | 0x49ec38 | 1 | 0 |
| 13 | 0x49eae8 | 0x49eaf8 | 3 | 2 |
| 14 | 0x49eafc | 0x49eb04 | 2 | 2 |
| 15 | 0x49eb08 | 0x49eb14 | 1 | 1 |
| 16 | 0x49eb18 | 0x49eb18 | 2 | 2 |
| 17 | 0x49eb1c | 0x49eb30 | 1 | 2 |
| 18 | 0x49eb34 | 0x49eb34 | 2 | 2 |
| 19 | 0x49eb38 | 0x49eb4c | 1 | 2 |
| 20 | 0x49eb50 | 0x49eb64 | 2 | 2 |
| 21 | 0x49ec18 | 0x49ec38 | 1 | 0 |
| 22 | 0x49eb68 | 0x49eb78 | 3 | 2 |
| 23 | 0x49eb7c | 0x49eb8c | 2 | 2 |
| 24 | 0x49eb90 | 0x49eba0 | 1 | 1 |
| 25 | 0x49eba4 | 0x49eba4 | 2 | 2 |
| 26 | 0x49eba8 | 0x49ebbc | 1 | 2 |
| 27 | 0x49ebc0 | 0x49ebc0 | 2 | 2 |
| 28 | 0x49ebc4 | 0x49ebd8 | 1 | 2 |
| 29 | 0x49ebdc | 0x49ebf8 | 2 | 2 |
| 30 | 0x49ec18 | 0x49ec38 | 1 | 0 |
| 31 | 0x49ebfc | 0x49ec10 | 3 | 2 |
| 32 | 0x49ec14 | 0x49ec30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x49e998\n0x49e9cf"]
    BB1["Block 1\n0x49e9d0\n0x49e9df"]
    BB2["Block 2\n0x49e9e0\n0x49e9ef"]
    BB3["Block 3\n0x49e9f0\n0x49ea1f"]
    BB4["Block 4\n0x49ea20\n0x49ea7b"]
    BB5["Block 5\n0x49ea7c\n0x49ea87"]
    BB6["Block 6\n0x49ea88\n0x49ea97"]
    BB7["Block 7\n0x49ea98\n0x49ea9b"]
    BB8["Block 8\n0x49ea9c\n0x49eab3"]
    BB9["Block 9\n0x49eab4\n0x49eab7"]
    BB10["Block 10\n0x49eab8\n0x49eacf"]
    BB11["Block 11\n0x49ead0\n0x49eae7"]
    BB12["Block 12\n0x49eae8\n0x49eafb"]
    BB13["Block 13\n0x49eafc\n0x49eb07"]
    BB14["Block 14\n0x49eb08\n0x49eb17"]
    BB15["Block 15\n0x49eb18\n0x49eb1b"]
    BB16["Block 16\n0x49eb1c\n0x49eb33"]
    BB17["Block 17\n0x49eb34\n0x49eb37"]
    BB18["Block 18\n0x49eb38\n0x49eb4f"]
    BB19["Block 19\n0x49eb50\n0x49eb67"]
    BB20["Block 20\n0x49eb68\n0x49eb7b"]
    BB21["Block 21\n0x49eb7c\n0x49eb8f"]
    BB22["Block 22\n0x49eb90\n0x49eba3"]
    BB23["Block 23\n0x49eba4\n0x49eba7"]
    BB24["Block 24\n0x49eba8\n0x49ebbf"]
    BB25["Block 25\n0x49ebc0\n0x49ebc3"]
    BB26["Block 26\n0x49ebc4\n0x49ebdb"]
    BB27["Block 27\n0x49ebdc\n0x49ebfb"]
    BB28["Block 28\n0x49ebfc\n0x49ec13"]
    BB29["Block 29\n0x49ec14\n0x49ec17"]
    BB30["Block 30\n0x49ec18\n0x49ec33"]
    BB31["Block 31\n0x49ec34\n0x49ec3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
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
    BB11 -->|"CONDITIONAL JUMP"| BB31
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
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49e998 | 0x49e9cf | 14 |
| 1 | 0x49e9d0 | 0x49e9df | 4 |
| 2 | 0x49e9e0 | 0x49e9ef | 4 |
| 3 | 0x49e9f0 | 0x49ea1f | 12 |
| 4 | 0x49ea20 | 0x49ea7b | 23 |
| 5 | 0x49ea7c | 0x49ea87 | 3 |
| 6 | 0x49ea88 | 0x49ea97 | 4 |
| 7 | 0x49ea98 | 0x49ea9b | 1 |
| 8 | 0x49ea9c | 0x49eab3 | 6 |
| 9 | 0x49eab4 | 0x49eab7 | 1 |
| 10 | 0x49eab8 | 0x49eacf | 6 |
| 11 | 0x49ead0 | 0x49eae7 | 6 |
| 12 | 0x49eae8 | 0x49eafb | 5 |
| 13 | 0x49eafc | 0x49eb07 | 3 |
| 14 | 0x49eb08 | 0x49eb17 | 4 |
| 15 | 0x49eb18 | 0x49eb1b | 1 |
| 16 | 0x49eb1c | 0x49eb33 | 6 |
| 17 | 0x49eb34 | 0x49eb37 | 1 |
| 18 | 0x49eb38 | 0x49eb4f | 6 |
| 19 | 0x49eb50 | 0x49eb67 | 6 |
| 20 | 0x49eb68 | 0x49eb7b | 5 |
| 21 | 0x49eb7c | 0x49eb8f | 5 |
| 22 | 0x49eb90 | 0x49eba3 | 5 |
| 23 | 0x49eba4 | 0x49eba7 | 1 |
| 24 | 0x49eba8 | 0x49ebbf | 6 |
| 25 | 0x49ebc0 | 0x49ebc3 | 1 |
| 26 | 0x49ebc4 | 0x49ebdb | 6 |
| 27 | 0x49ebdc | 0x49ebfb | 8 |
| 28 | 0x49ebfc | 0x49ec13 | 6 |
| 29 | 0x49ec14 | 0x49ec17 | 1 |
| 30 | 0x49ec18 | 0x49ec33 | 7 |
| 31 | 0x49ec34 | 0x49ec3b | 2 |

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
| 9 | 10 |
| 9 | 11 |
| 7 | 13 |
| 5 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 16 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 5 | 30 |
| 25 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | colModel | CColModel * |
| parameter | mat | CMatrix * |
| parameter | bShootThroughStuff | bool |
| parameter | bSeeThroughStuff | bool |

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
| call_arg | callee: (ram, 0x49d5c4, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x31ef30, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| call_arg | callee: (ram, 0x49c41c, 8) |
| call_arg | callee: (ram, 0x31f130, 8) |
| call_arg | callee: (ram, 0x31ef30, 8) |
| call_arg | callee: (ram, 0x49e488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineOfSight["TestLineOfSight"]
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> TestLineOfSight
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    TestLineOfSight -->|"call"| __cxa_guard_acquire_callee
    __cxa_atexit_callee["__cxa_atexit"]
    TestLineOfSight -->|"call"| __cxa_atexit_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    TestLineOfSight -->|"call"| __cxa_guard_release_callee
    Invert_callee["Invert"]
    TestLineOfSight -->|"call"| Invert_callee
    operator__callee["operator*"]
    TestLineOfSight -->|"call"| operator__callee
    operator__callee["operator*"]
    TestLineOfSight -->|"call"| operator__callee
    CColLine_callee["CColLine"]
    TestLineOfSight -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    TestLineOfSight -->|"call"| TestLineBox_DW_callee
    IsSeeThrough_callee["IsSeeThrough"]
    TestLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    TestLineOfSight -->|"call"| IsShootThrough_callee
    TestLineSphere_callee["TestLineSphere"]
    TestLineOfSight -->|"call"| TestLineSphere_callee
    IsSeeThrough_callee["IsSeeThrough"]
    TestLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    TestLineOfSight -->|"call"| IsShootThrough_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    TestLineOfSight -->|"call"| TestLineBox_DW_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    TestLineOfSight -->|"call"| CalculateTrianglePlanes_callee
    IsSeeThrough_callee["IsSeeThrough"]
    TestLineOfSight -->|"call"| IsSeeThrough_callee
    IsShootThrough_callee["IsShootThrough"]
    TestLineOfSight -->|"call"| IsShootThrough_callee
    TestLineTriangle_callee["TestLineTriangle"]
    TestLineOfSight -->|"call"| TestLineTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestLineOfSight` | `CCollision` | `0x320d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x49e9e8` | No | Yes | __cxa_guard_acquire |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x49ea10` | No | Yes | __cxa_atexit |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x49ea1c` | No | Yes | __cxa_guard_release |
| `Invert` | `—` | `0x328dc0` | `0x49ea30` | No | Yes | Invert |
| `operator*` | `—` | `0x3272a0` | `0x49ea3c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x49ea50` | No | Yes | operator* |
| `CColLine` | `CColLine` | `0x3281a0` | `0x49ea68` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x49ea74` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49eaa8` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49eac4` | No | Yes | IsShootThrough |
| `TestLineSphere` | `CCollision` | `0x49d5c4` | `0x49eae0` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49eb28` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49eb44` | No | Yes | IsShootThrough |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x49eb60` | No | No |  |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x49eb80` | No | No |  |
| `IsSeeThrough` | `SurfaceInfos_c` | `0x31f130` | `0x49ebb4` | No | Yes | IsSeeThrough |
| `IsShootThrough` | `SurfaceInfos_c` | `0x31ef30` | `0x49ebd0` | No | Yes | IsShootThrough |
| `TestLineTriangle` | `CCollision` | `0x49e488` | `0x49ebf4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941750` | — | — | DATA | No | Yes |
| `0x320d4c` | CCollision::TestLineOfSight | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e40` | — | — | INDIRECTION | No | Yes |
| `0x8b1130` | — | — | DATA | No | Yes |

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

