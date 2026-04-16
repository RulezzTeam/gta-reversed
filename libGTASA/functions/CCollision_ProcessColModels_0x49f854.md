_Part 1 of 3_ | [Next part](CCollision_ProcessColModels_0x49f854_2.md)

---

# Function: `ProcessColModels`

> **Qualified Name:** `CCollision::ProcessColModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f854` |
| **Signature** | `int32 ProcessColModels(CMatrix * matA, CColModel * colModelA, CMatrix * matB, CColModel * colModelB, CColPoint * aColPoints, CColPoint * aLineColPoints, float * aLineRatios, bool bReturnAllCollisions)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1785 |
| **Body Range** | `0x49f854` .. `0x4a1437` |

## Function Metadata

**Comment:**

Collision.cpp:6053
DWARF DIE: 4989d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49f854
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: int32 ProcessColModels(CMatrix * matA, CColModel * colModelA, CMatrix * matB, CColModel * colModelB, CColPoint * aColPoints, CColPoint * aLineColPoints, float * aLineRatios, bool bReturnAllCollisions)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: TestSphereTriangle @ 0x49ce4c | CCollision
 * CALLEE: ProcessSphereSphere @ 0x49c68c | CCollision
 * CALLEE: ProcessSphereBox @ 0x49c960 | CCollision
 * CALLEE: ProcessSphereTriangle @ 0x49d164 | CCollision
 * CALLEE: ProcessLineSphere @ 0x49d8e8 | CCollision
 * CALLEE: ProcessLineBox @ 0x49dd7c | CCollision
 * CALLEE: ProcessLineTriangle @ 0x49e6bc | CCollision
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: ProcessDiscCollision @ 0x49e320 | (global)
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
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: undefined1[24] | undefined1[24
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool * | bool
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColLine * | CColLine
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
 * TYPE: CColPoint * | CColPoint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ColData * | ColData
 * TYPE: CVector * | CVector
 * TYPE: int32 * | int32
 */

/* WARNING: Type propagation algorithm not settling */
/* Collision.cpp:6053
   DWARF DIE: 4989d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CCollision::ProcessColModels
                (CMatrix *matA,CColModel *colModelA,CMatrix *matB,CColModel *colModelB,
                CColPoint *aColPoints,CColPoint *aLineColPoints,float *aLineRatios,
                bool bReturnAllCollisions)

{
  uint uVar1;
  undefined2 *puVar2;
  bool *lineCollision;
  uint8 uVar3;
  uint8 uVar4;
  undefined2 uVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  uint8 uVar9;
  uint8 uVar10;
  uint8 uVar11;
  bool bVar12;
  int iVar13;
  CMatrix *pCVar14;
  CColModel *plane;
  uint uVar15;
  CColSphere *pCVar16;
  ulong uVar17;
  CColLine *pCVar18;
  CColTrianglePlane *pCVar19;
  float *pfVar20;
  CColTrianglePlane *pCVar21;
  CColBox *pCVar22;
  long lVar23;
  CColSphere *pCVar24;
  RwReal *pRVar25;
  int32 *piVar26;
  ulong uVar27;
  CVector *pCVar28;
  CColModel *colPoint;
  int iVar29;
  CColPoint *pCVar30;
  ColData *pCVar31;
  ulong uVar32;
  CCollisionData *pColData;
  long lVar33;
  uint8 *puVar34;
  long lVar35;
  ColData *pCVar36;
  byte bVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  long lVar41;
  CCollisionData *pCVar42;
  float fVar43;
  undefined8 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined8 uVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  CVector CVar61;
  CVector CVar62;
  uint local_16c;
  uint local_15c;
  uint local_144;
  undefined1[8] local_10c [8];
  float fStack_104;
  float local_100;
  float local_fc;
  undefined1[24] local_f0 [24];
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  
                    /* Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CCollisionData * pColDataA@[???]
                       Unresolved local var: CCollisionData * pColDataB@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 nNoOfSphereIndicesA@[???]
                       Unresolved local var: int32 nNoOfSphereIndicesB@[???]
                       Unresolved local var: int32 nNoOfDiskIndicesB@[???]
                       Unresolved local var: int32 nNoOfBoxIndicesB@[???]
                       Unresolved local var: int32 nNoOfTriangleIndicesB@[???]
                       Unresolved local var: CColTrianglePlane * pPlanesB@[???]
                       Unresolved local var: CColSphere sphereBoundA@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 nNoOfTriangleIndicesA@[???]
                       Unresolved local var: int32 nNoOfBoxIndicesA@[???]
                       Unresolved local var: int32 nExtraCollisions@[???]
                       Unresolved local var: CColSphere * pSphere@[???] */
  plane = colModelB;
  if (((ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
        ::aSpheresA & 1) == 0) &&
     (iVar13 = __cxa_guard_acquire(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                                    ::aSpheresA), iVar13 != 0)) {
    __cxa_guard_release(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                         ::aSpheresA);
  }
  if (((ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
        ::aSpheresB & 1) == 0) &&
     (iVar13 = __cxa_guard_acquire(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                                    ::aSpheresB), iVar13 != 0)) {
    __cxa_guard_release(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                         ::aSpheresB);
  }
  if (((ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
        ::aLinesA & 1) == 0) &&
     (iVar13 = __cxa_guard_acquire(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                                    ::aLinesA), iVar13 != 0)) {
    __cxa_guard_release(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                         ::aLinesA);
  }
  if (((ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
        ::matAB & 1) == 0) &&
     (iVar13 = __cxa_guard_acquire(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                                    ::matAB), iVar13 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    ProcessColModels::matAB.m_pRwMat = (RwMatrix *)0x0;
    ProcessColModels::matAB.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&ProcessColModels::matAB,&__dso_handle);
    __cxa_guard_release(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                         ::matAB);
  }
  if (((ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
        ::matBA & 1) == 0) &&
     (iVar13 = __cxa_guard_acquire(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                                    ::matBA), iVar13 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    ProcessColModels::matBA.m_pRwMat = (RwMatrix *)0x0;
    ProcessColModels::matBA.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&ProcessColModels::matBA,&__dso_handle);
    __cxa_guard_release(&ProcessColModels(CMatrix_const&,CColModel&,CMatrix_const&,CColModel&,CColPoint*,CColPoint*,float*,bool)
                         ::matBA);
  }
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pCVar42 = colModelA->m_pColData;
  if (pCVar42 == (CCollisionData *)0x0) {
    return 0;
  }
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  pColData = colModelB->m_pColData;
  if (pColData == (CCollisionData *)0x0) {
    return 0;
  }
  pCVar14 = Invert(matB,&ProcessColModels::matAB);
  CMatrix::operator=(&ProcessColModels::matAB,pCVar14);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
  operator*((CMatrix *)local_f0,&ProcessColModels::matAB,matA);
  CMatrix::operator=(&ProcessColModels::matAB,(CMatrix *)local_f0);
  CMatrix::~CMatrix((CMatrix *)local_f0);
  fVar60 = (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius;
  local_fc = fVar60;
  CVar61 = operator*(&ProcessColModels::matAB,
                     &(colModelA->super_CBoundingBox).m_sphereBound.m_vecCentre);
  local_100 = CVar61.super_RwV3d.z;
  fStack_104 = CVar61.super_RwV3d.y;
  local_10c._4_4_ = CVar61.super_RwV3d.x;
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
  fVar55 = (float)local_10c._4_4_ + fVar60;
  if (fVar55 < (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x) {
    return 0;
  }
  fVar56 = (float)local_10c._4_4_ - fVar60;
  if ((colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x < fVar56) {
    return 0;
  }
  fVar57 = fStack_104 + fVar60;
  if (fVar57 < (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) {
    return 0;
  }
  fVar58 = fStack_104 - fVar60;
  if ((colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y < fVar58) {
    return 0;
  }
  fVar59 = local_100 + fVar60;
  if (fVar59 < (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z) {
    return 0;
  }
  fVar60 = local_100 - fVar60;
  if ((colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z < fVar60) {
    return 0;
  }
  pCVar14 = Invert(matA,&ProcessColModels::matBA);
  CMatrix::operator=(&ProcessColModels::matBA,pCVar14);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
  operator*((CMatrix *)local_f0,&ProcessColModels::matBA,matB);
  CMatrix::operator=(&ProcessColModels::matBA,(CMatrix *)local_f0);
  CMatrix::~CMatrix((CMatrix *)local_f0);
  if (pCVar42->m_nNoOfSpheres < 1) {
LAB_0049fc14:
    iVar13 = 0;
  }
  else {
    lVar35 = 0;
    lVar33 = 0;
    do {
      *(undefined4 *)((long)&ProcessColModels::aSpheresA[0].super_CSphere.m_fRadius + lVar33) =
           *(undefined4 *)((long)&(pCVar42->m_pSphereArray->super_CSphere).m_fRadius + lVar33);
      CVar61 = operator*(&ProcessColModels::matAB,
                         (CVector *)
                         ((long)&(pCVar42->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x
                         + lVar33));
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresA[0].super_CSphere.m_vecCentre.super_RwV3d.x + lVar33) =
           CVar61.super_RwV3d.x;
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresA[0].super_CSphere.m_vecCentre.super_RwV3d.y + lVar33) =
           CVar61.super_RwV3d.y;
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresA[0].super_CSphere.m_vecCentre.super_RwV3d.z + lVar33) =
           CVar61.super_RwV3d.z;
      pCVar16 = pCVar42->m_pSphereArray;
      lVar35 = lVar35 + 1;
      (&ProcessColModels::aSpheresA[0].m_data.m_lighting)[lVar33] =
           (&(pCVar16->m_data).m_lighting)[lVar33];
      *(undefined2 *)(&ProcessColModels::aSpheresA[0].m_data.m_nSurfaceType + lVar33) =
           *(undefined2 *)(&(pCVar16->m_data).m_nSurfaceType + lVar33);
      sVar7 = pCVar42->m_nNoOfSpheres;
      lVar33 = lVar33 + 0x14;
    } while (lVar35 < sVar7);
    if (sVar7 < 1) goto LAB_0049fc14;
    lVar35 = 0;
    fVar43 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar49 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    fVar50 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar51 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    fVar52 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    fVar53 = (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    iVar13 = 0;
    pRVar25 = &ProcessColModels::aSpheresA[0].super_CSphere.m_vecCentre.super_RwV3d.z;
    do {
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
      fVar54 = pRVar25[1];
      if ((((fVar50 <= ((RwV3d *)(pRVar25 + -2))->x + fVar54) &&
           (((RwV3d *)(pRVar25 + -2))->x - fVar54 <= fVar49)) && (fVar51 <= fVar54 + pRVar25[-1]))
         && (((pRVar25[-1] - fVar54 <= fVar52 && (fVar43 <= fVar54 + *pRVar25)) &&
             (*pRVar25 - fVar54 <= fVar53)))) {
        ProcessColModels::aSphereIndicesA[iVar13] = (int32)lVar35;
        iVar13 = iVar13 + 1;
      }
      lVar35 = lVar35 + 1;
      pRVar25 = pRVar25 + 5;
    } while (lVar35 < sVar7);
  }
  uVar17 = (ulong)pColData->m_nNoOfSpheres;
  if (pColData->m_nNoOfSpheres < 1) {
    local_144 = 0;
  }
  else {
    lVar35 = 0;
    lVar33 = 0;
    do {
      *(undefined4 *)((long)&ProcessColModels::aSpheresB[0].super_CSphere.m_fRadius + lVar33) =
           *(undefined4 *)((long)&(pColData->m_pSphereArray->super_CSphere).m_fRadius + lVar33);
      CVar61 = operator*(&ProcessColModels::matBA,
                         (CVector *)
                         ((long)&(pColData->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x
                         + lVar33));
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresB[0].super_CSphere.m_vecCentre.super_RwV3d.x + lVar33) =
           CVar61.super_RwV3d.x;
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresB[0].super_CSphere.m_vecCentre.super_RwV3d.y + lVar33) =
           CVar61.super_RwV3d.y;
      *(RwReal *)
       ((long)&ProcessColModels::aSpheresB[0].super_CSphere.m_vecCentre.super_RwV3d.z + lVar33) =
           CVar61.super_RwV3d.z;
      pCVar16 = pColData->m_pSphereArray;
      lVar35 = lVar35 + 1;
      (&ProcessColModels::aSpheresB[0].m_data.m_lighting)[lVar33] =
           (&(pCVar16->m_data).m_lighting)[lVar33];
      *(undefined2 *)(&ProcessColModels::aSpheresB[0].m_data.m_nSurfaceType + lVar33) =
           *(undefined2 *)(&(pCVar16->m_data).m_nSurfaceType + lVar33);
      uVar17 = (ulong)pColData->m_nNoOfSpheres;
      lVar33 = lVar33 + 0x14;
    } while (lVar35 < (long)uVar17);
    if (pColData->m_nNoOfSpheres < 1) {
      local_144 = 0;
    }
    else {
      local_144 = 0;
      fVar43 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      fVar49 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
      fVar50 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      fVar51 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      fVar52 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
      fVar53 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      lVar35 = 0;
      pRVar25 = &ProcessColModels::aSpheresB[0].super_CSphere.m_vecCentre.super_RwV3d.z;
      do {
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
        fVar54 = pRVar25[1];
        if (((fVar50 <= ((RwV3d *)(pRVar25 + -2))->x + fVar54) &&
            (((RwV3d *)(pRVar25 + -2))->x - fVar54 <= fVar49)) &&
           ((fVar51 <= fVar54 + pRVar25[-1] &&
            (((pRVar25[-1] - fVar54 <= fVar52 && (fVar43 <= fVar54 + *pRVar25)) &&
             (*pRVar25 - fVar54 <= fVar53)))))) {
          ProcessColModels::aSphereIndicesB[(int)local_144] = (int32)lVar35;
          local_144 = local_144 + 1;
        }
        lVar35 = lVar35 + 1;
        pRVar25 = pRVar25 + 5;
      } while (lVar35 < (long)uVar17);
    }
  }
  if (((iVar13 == 0) && (local_144 == 0)) && ((pCVar42->field_3).m_nNoOfLines == '\0')) {
    return 0;
  }
  if (((pColData->field_0x7 & 1) == 0) || ((pColData->field_3).m_nNoOfLines < '\x01')) {
LAB_0049fecc:
    iVar39 = 0;
  }
  else {
    lVar33 = 0;
    lVar35 = 0xc;
    while( true ) {
      iVar29 = (int)lVar33;
      ProcessColModels::aSpheresB[iVar29 + (short)uVar17].super_CSphere.m_fRadius =
           *(float *)((long)&(((pColData->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar35
                     );
      CVar61 = operator*(&ProcessColModels::matBA,
                         (CVector *)((long)(pColData->field_9).m_pLineArray + lVar35 + -0xc));
      iVar39 = iVar29 + pColData->m_nNoOfSpheres;
      ProcessColModels::aSpheresB[iVar39].super_CSphere.m_vecCentre.super_RwV3d.x =
           CVar61.super_RwV3d.x;
      ProcessColModels::aSpheresB[iVar39].super_CSphere.m_vecCentre.super_RwV3d.y =
           CVar61.super_RwV3d.y;
      ProcessColModels::aSpheresB[iVar39].super_CSphere.m_vecCentre.super_RwV3d.z =
           CVar61.super_RwV3d.z;
      pCVar18 = (pColData->field_9).m_pLineArray;
      iVar29 = iVar29 + pColData->m_nNoOfSpheres;
      lVar33 = lVar33 + 1;
      ProcessColModels::aSpheresB[iVar29].m_data.m_lighting =
           *(uint8 *)((long)&(pCVar18->m_vecStart).super_RwV3d.y + lVar35 + 2);
      uVar5 = *(undefined2 *)((long)&(pCVar18->m_vecStart).super_RwV3d.y + lVar35);
      ProcessColModels::aSpheresB[iVar29].m_data.m_nSurfaceType = (char)uVar5;
      ProcessColModels::aSpheresB[iVar29].m_data.m_nPieceType = (char)((ushort)uVar5 >> 8);
      cVar6 = (pColData->field_3).m_nNoOfLines;
      if (cVar6 <= lVar33) break;
      uVar17 = (ulong)(ushort)pColData->m_nNoOfSpheres;
                    /* Begin: lexical_block_9
                       Unresolved local var: int32 nNoOfSphereIndicesB@[???] */
      lVar35 = lVar35 + 0x24;
    }
    if (cVar6 < '\x01') goto LAB_0049fecc;
    lVar35 = 0;
    fVar43 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar49 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    fVar50 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar51 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    fVar52 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    fVar53 = (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    iVar39 = 0;
    iVar29 = 0;
    pRVar25 = &ProcessColModels::aSpheresB[pColData->m_nNoOfSpheres].super_CSphere.m_vecCentre.
               super_RwV3d.z;
    do {
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
      fVar54 = pRVar25[1];
      if (((((fVar50 <= ((RwV3d *)(pRVar25 + -2))->x + fVar54) &&
            (((RwV3d *)(pRVar25 + -2))->x - fVar54 <= fVar49)) && (fVar51 <= fVar54 + pRVar25[-1]))
          && ((pRVar25[-1] - fVar54 <= fVar52 && (fVar43 <= fVar54 + *pRVar25)))) &&
         (*pRVar25 - fVar54 <= fVar53)) {
        iVar39 = iVar39 + 1;
        ProcessColModels::aSphereIndicesB[iVar29] = (int32)lVar35;
        if (0x7e < iVar29) break;
        iVar29 = iVar29 + 1;
      }
      lVar35 = lVar35 + 1;
      pRVar25 = pRVar25 + 5;
    } while (lVar35 < cVar6);
  }
  sVar7 = pColData->m_nNoOfBoxes;
  if ((long)sVar7 < 1) {
    local_16c = 0;
  }
  else {
    local_16c = 0;
    lVar35 = 0;
    pCVar28 = &(pColData->m_pBoxArray->super_CBox).m_vecMax;
    do {
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
      if ((((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.x <= fVar55) &&
          (fVar56 <= (pCVar28->super_RwV3d).x)) &&
         (((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.y <= fVar57 &&
          (((fVar58 <= (pCVar28->super_RwV3d).y &&
            ((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.z <= fVar59)) &&
           (fVar60 <= (pCVar28->super_RwV3d).z)))))) {
        uVar15 = local_16c + 1;
        ProcessColModels::aBoxIndicesB[(int)local_16c] = (int32)lVar35;
        bVar12 = 0x3e < (int)local_16c;
        local_16c = uVar15;
        if (bVar12) break;
      }
      lVar35 = lVar35 + 1;
      pCVar28 = (CVector *)((long)(pCVar28 + 2) + 4);
    } while (lVar35 < sVar7);
  }
  CalculateTrianglePlanes(pColData);
  pCVar19 = pColData->m_pTrianglePlaneArray;
  if (pColData->m_nNoOfTriangles == 0) {
LAB_004a0008:
    local_15c = 0;
  }
  else {
    uVar15 = (uint)(byte)pColData->field_0x7;
    if (((byte)pColData->field_0x7 >> 1 & 1) != 0) {
      local_15c = 0;
      lVar35 = 0;
LAB_004a0040:
      iVar29 = (int)lVar35;
                    /* Begin: inline int32 GetNoOfColModelSections(CCollisionData * this) */
      lVar35 = (long)iVar29;
      lVar23 = (long)iVar29 * -0x1c + -0xc;
      lVar33 = lVar35 + 1;
      if ((uVar15 >> 1 & 1) == 0) goto LAB_004a007c;
      while (bVar12 = lVar35 < *pColData->m_modelSec, lVar35 = lVar33, bVar12) {
        while( true ) {
                    /* Begin: lexical_block_12
                       Unresolved local var: CColModelSection * section@[???] */
          piVar26 = pColData->m_modelSec;
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
          if (((*(float *)((long)piVar26 + lVar23 + -0x10) <= fVar55) &&
              (fVar56 <= *(float *)((long)piVar26 + lVar23 + -4))) &&
             (((*(float *)((long)piVar26 + lVar23 + -0xc) <= fVar57 &&
               ((fVar58 <= *(float *)((long)piVar26 + lVar23) &&
                (*(float *)((long)piVar26 + lVar23 + -8) <= fVar59)))) &&
              (fVar60 <= *(float *)((long)piVar26 + lVar23 + 4))))) {
            sVar7 = *(short *)((long)piVar26 + lVar23 + 8);
            if (*(short *)((long)piVar26 + lVar23 + 10) < sVar7) goto LAB_004a0040;
            uVar17 = (ulong)sVar7;
            lVar33 = uVar17 - 1;
            lVar41 = uVar17 << 4;
            goto LAB_004a0108;
          }
          lVar23 = lVar23 + -0x1c;
          lVar33 = lVar35 + 1;
          if ((uVar15 >> 1 & 1) != 0) break;
LAB_004a007c:
          bVar12 = -1 < lVar35;
          lVar35 = lVar33;
          if (bVar12) goto LAB_004a0158;
        }
      }
      goto LAB_004a0158;
    }
    if (pColData->m_nNoOfTriangles < 1) goto LAB_004a0008;
    lVar33 = 0;
    lVar35 = 0;
    local_15c = 0;
    do {
      bVar12 = TestSphereTriangle((CColSphere *)(local_10c + 4),
                                  pColData->m_pTriCompressedVectorArray,
                                  (CColTriangle *)
                                  ((long)&pColData->m_pTriangleArray->m_nIndex1 + lVar33),
                                  (CColTrianglePlane *)plane);
      if (bVar12) {
        uVar15 = local_15c + 1;
        ProcessColModels::aTriangleIndicesB[(int)local_15c] = (int32)lVar35;
        bVar12 = 0x255 < (int)local_15c;
        local_15c = uVar15;
        if (bVar12) break;
      }
      lVar35 = lVar35 + 1;
      lVar33 = lVar33 + 0x10;
    } while (lVar35 < pColData->m_nNoOfTriangles);
  }
LAB_004a0158:
  if ((local_16c == 0 && local_144 == 0) && local_15c == 0) {
    return 0;
  }
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
  aColPoints->m_fDepth = -1.0;
  if (iVar13 < 1) {
    uVar17 = 0;
  }
  else {
    lVar35 = 0;
    uVar17 = 0;
    do {
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: float fDistanceSqr@[???] */
      pCVar16 = pCVar42->m_pSphereArray;
      bVar37 = 0;
      iVar29 = ProcessColModels::aSphereIndicesA[lVar35];
      local_f0._0_4_ = 1e+24;
      if (0 < (int)local_144) {
        piVar26 = ProcessColModels::aSphereIndicesB;
        uVar38 = (ulong)local_144;
        do {
          iVar40 = *piVar26;
          if (iVar40 < pColData->m_nNoOfSpheres) {
            iVar8 = ProcessColModels::aSphereIndicesA[lVar35];
            pCVar24 = pColData->m_pSphereArray + iVar40;
LAB_004a0278:
            plane = (CColModel *)local_f0;
            bVar12 = ProcessSphereSphere(ProcessColModels::aSpheresA + iVar8,pCVar24,
                                         aColPoints + (int)uVar17,(float *)plane);
            bVar37 = bVar37 | bVar12;
          }
          else if (((pColData->field_0x7 & 1) != 0) && ((pColData->field_3).m_nNoOfLines != '\0')) {
            iVar8 = ProcessColModels::aSphereIndicesA[lVar35];
            pCVar24 = (CColSphere *)
                      ((long)(pColData->field_9).m_pLineArray +
                      (long)(iVar40 - pColData->m_nNoOfSpheres) * 0x24);
            goto LAB_004a0278;
          }
          uVar38 = uVar38 - 1;
          piVar26 = piVar26 + 1;
        } while (uVar38 != 0);
      }
      if (0 < (int)local_16c) {
        piVar26 = ProcessColModels::aBoxIndicesB;
        uVar38 = (ulong)local_16c;
        do {
          iVar40 = (int)uVar17;
          plane = (CColModel *)local_f0;
          bVar12 = ProcessSphereBox(ProcessColModels::aSpheresA +
                                    ProcessColModels::aSphereIndicesA[lVar35],
                                    pColData->m_pBoxArray + *piVar26,aColPoints + iVar40,
                                    (float *)plane);
          if (bVar12) {
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
            lVar33 = (long)iVar40;
            aColPoints[lVar33].m_dataA.m_lighting = pCVar16[iVar29].m_data.m_lighting;
            uVar3 = pCVar16[iVar29].m_data.m_nPieceType;
            aColPoints[lVar33].m_dataA.m_nSurfaceType = pCVar16[iVar29].m_data.m_nSurfaceType;
            aColPoints[lVar33].m_dataA.m_nPieceType = uVar3;
            if (bReturnAllCollisions) {
              bVar37 = 1;
              if ((iVar40 < 0x1f) && (pCVar16[iVar29].m_data.m_nPieceType < 3)) {
                uVar17 = lVar33 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
                bVar37 = 0;
                local_f0._0_4_ = 1e+24;
                aColPoints[uVar17].m_fDepth = -1.0;
              }
            }
            else {
              bVar37 = 1;
            }
          }
          uVar38 = uVar38 - 1;
          piVar26 = piVar26 + 1;
        } while (uVar38 != 0);
      }
      if (0 < (int)local_15c) {
        piVar26 = ProcessColModels::aTriangleIndicesB;
        uVar38 = (ulong)local_15c;
        do {
          plane = (CColModel *)(pColData->m_pTrianglePlaneArray + *piVar26);
          iVar40 = (int)uVar17;
          bVar12 = ProcessSphereTriangle
                             (ProcessColModels::aSpheresA +
                              ProcessColModels::aSphereIndicesA[lVar35],
                              pColData->m_pTriCompressedVectorArray,
                              pColData->m_pTriangleArray + *piVar26,(CColTrianglePlane *)plane,
                              aColPoints + iVar40,(float *)local_f0);
          bVar37 = bVar37 | bVar12;
          if ((((bVar12) && (bReturnAllCollisions)) && (bVar37 = 1, iVar40 < 0x1f)) &&
             (pCVar16[iVar29].m_data.m_nPieceType < 3)) {
            uVar17 = (long)iVar40 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
            bVar37 = 0;
            local_f0._0_4_ = 1e+24;
            aColPoints[uVar17].m_fDepth = -1.0;
          }
          uVar38 = uVar38 - 1;
          piVar26 = piVar26 + 1;
        } while (uVar38 != 0);
      }
      if (bVar37 != 0) {
        if (0x1e < (int)uVar17) break;
        uVar17 = (long)(int)uVar17 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
        aColPoints[uVar17].m_fDepth = -1.0;
      }
      lVar35 = lVar35 + 1;
    } while (lVar35 < iVar13);
  }
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float fWheelOffsetCalc@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector vecTempColPt@[???]
                       Unresolved local var: CVector vecTempColNorm@[???]
                       Unresolved local var: int32 nNoOfSphereIndicesA@[???] */
  iVar13 = (int)uVar17;
  if ((pCVar42->field_0x7 & 1) == 0) {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: int32 nNoOfLineIndicesA@[???] */
    if ('\0' < (pCVar42->field_3).m_nNoOfLines) {
      lVar33 = 0;
      lVar35 = 0;
      do {
        CVar61 = operator*(&ProcessColModels::matAB,
                           (CVector *)
                           ((long)&(((pCVar42->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                           lVar33));
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecStart.super_RwV3d.x + lVar33) =
             CVar61.super_RwV3d.x;
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecStart.super_RwV3d.y + lVar33) =
             CVar61.super_RwV3d.y;
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecStart.super_RwV3d.z + lVar33) =
             CVar61.super_RwV3d.z;
        CVar61 = operator*(&ProcessColModels::matAB,
                           (CVector *)
                           ((long)&(((pCVar42->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.x +
                           lVar33));
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecEnd.super_RwV3d.x + lVar33) =
             CVar61.super_RwV3d.x;
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecEnd.super_RwV3d.y + lVar33) =
             CVar61.super_RwV3d.y;
        *(RwReal *)((long)&ProcessColModels::aLinesA[0].m_vecEnd.super_RwV3d.z + lVar33) =
             CVar61.super_RwV3d.z;
        cVar6 = (pCVar42->field_3).m_nNoOfLines;
        lVar35 = lVar35 + 1;
        lVar33 = lVar33 + 0x20;
      } while (lVar35 < cVar6);
      if (0 < cVar6) {
        uVar38 = (ulong)((int)cVar6 - 1) + 1;
        if (uVar38 < 8) {
          uVar38 = 0;
LAB_004a06e4:
          uVar27 = 0;
LAB_004a06f0:
          do {
            ProcessColModels::aLineIndicesA[uVar38] = (int)uVar27;
            uVar15 = (int)uVar27 + 1;
            uVar27 = (ulong)uVar15;
            uVar38 = uVar38 + 1;
          } while ((int)uVar15 < (int)cVar6);
        }
        else {
          uVar15 = (int)cVar6 & 7;
          uVar38 = uVar38 - uVar15;
          if (uVar38 == 0) goto LAB_004a06e4;
          uVar47 = 0x300000002;
          uVar44 = 0x100000000;
          uVar27 = uVar38 & 0xffffffff;
          piVar26 = ProcessColModels::aLineIndicesA + 4;
          uVar32 = uVar38;
          do {
            iVar29 = (int)((ulong)uVar44 >> 0x20);
            iVar40 = (int)((ulong)uVar47 >> 0x20);
            *(undefined8 *)(piVar26 + -2) = uVar47;
            *(undefined8 *)(piVar26 + -4) = uVar44;
            *(ulong *)(piVar26 + 2) = CONCAT44(iVar40 + 4,(int)uVar47 + 4);
            *(ulong *)piVar26 = CONCAT44(iVar29 + 4,(int)uVar44 + 4);
            uVar44 = CONCAT44(iVar29 + 8,(int)uVar44 + 8);
            uVar47 = CONCAT44(iVar40 + 8,(int)uVar47 + 8);
            uVar32 = uVar32 - 8;
            piVar26 = piVar26 + 8;
          } while (uVar32 != 0);
          if (uVar15 != 0) goto LAB_004a06f0;
        }
        if (0 < (int)uVar38) {
          uVar32 = 0;
          do {
            ProcessColModels::aCollided[uVar32] = false;
            if (0 < (int)local_144) {
              piVar26 = ProcessColModels::aSphereIndicesB;
              uVar27 = (ulong)local_144;
              do {
                iVar29 = ProcessColModels::aLineIndicesA[uVar32];
                plane = (CColModel *)(aLineRatios + iVar29);
                bVar12 = ProcessLineSphere(ProcessColModels::aLinesA + iVar29,
                                           pColData->m_pSphereArray + *piVar26,
                                           aLineColPoints + iVar29,(float *)plane);
                if (bVar12) {
                  ProcessColModels::aCollided[uVar32] = true;
                }
                uVar27 = uVar27 - 1;
                piVar26 = piVar26 + 1;
              } while (uVar27 != 0);
            }
            if (0 < (int)local_16c) {
              piVar26 = ProcessColModels::aBoxIndicesB;
              uVar27 = (ulong)local_16c;
              do {
                iVar29 = ProcessColModels::aLineIndicesA[uVar32];
                plane = (CColModel *)(aLineRatios + iVar29);
                bVar12 = ProcessLineBox(ProcessColModels::aLinesA + iVar29,
                                        pColData->m_pBoxArray + *piVar26,aLineColPoints + iVar29,
                                        (float *)plane);
                if (bVar12) {
                  ProcessColModels::aCollided[uVar32] = true;
                }
                uVar27 = uVar27 - 1;
                piVar26 = piVar26 + 1;
              } while (uVar27 != 0);
            }
            if (0 < (int)local_15c) {
              piVar26 = ProcessColModels::aTriangleIndicesB;
              uVar27 = (ulong)local_15c;
              do {
                iVar29 = ProcessColModels::aLineIndicesA[uVar32];
                plane = (CColModel *)(pColData->m_pTrianglePlaneArray + *piVar26);
                bVar12 = ProcessLineTriangle(ProcessColModels::aLinesA + iVar29,
                                             pColData->m_pTriCompressedVectorArray,
                                             pColData->m_pTriangleArray + *piVar26,
                                             (CColTrianglePlane *)plane,aLineColPoints + iVar29,
                                             aLineRatios + iVar29,(CStoredCollPoly *)0x0);
                if (bVar12) {
                  ProcessColModels::aCollided[uVar32] = true;
                }
                uVar27 = uVar27 - 1;
                piVar26 = piVar26 + 1;
              } while (uVar27 != 0);
            }
            if (ProcessColModels::aCollided[uVar32] != false) {
              pCVar30 = aLineColPoints + ProcessColModels::aLineIndicesA[uVar32];
              CVar61 = operator*(matB,&pCVar30->m_vecPosition);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
              (pCVar30->m_vecPosition).super_RwV3d.x = CVar61.super_RwV3d.x;
              (pCVar30->m_vecPosition).super_RwV3d.y = CVar61.super_RwV3d.y;
              (pCVar30->m_vecPosition).super_RwV3d.z = CVar61.super_RwV3d.z;
              iVar29 = ProcessColModels::aLineIndicesA[uVar32];
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
              CVar61 = Multiply3x3(matB,&aLineColPoints[iVar29].m_vecNormal);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
              aLineColPoints[iVar29].m_vecNormal.super_RwV3d.x = CVar61.super_RwV3d.x;
              aLineColPoints[iVar29].m_vecNormal.super_RwV3d.y = CVar61.super_RwV3d.y;
              aLineColPoints[iVar29].m_vecNormal.super_RwV3d.z = CVar61.super_RwV3d.z;
            }
            uVar32 = uVar32 + 1;
          } while (uVar32 != (uVar38 & 0xffffffff));
        }
      }
    }
  }
  else {
    if ('\0' < (pCVar42->field_3).m_nNoOfLines) {
      lVar35 = 0;
      lVar33 = 8;
      do {
        pfVar20 = aLineRatios + lVar35;
        lVar35 = lVar35 + 1;
        *(float *)((long)&(((pCVar42->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar33) =
             *pfVar20;
        lVar33 = lVar33 + 0x24;
      } while (lVar35 < (pCVar42->field_3).m_nNoOfLines);
      if ((pCVar42->field_3).m_nNoOfLines < '\x01') goto joined_r0x004a0f38;
      lVar35 = 0;
      lVar33 = 0xc;
      pCVar36 = &ProcessColModels::aSpheresA[0].m_data;
      do {
        *(undefined4 *)((long)(pCVar36 + -2) + 2) =
             *(undefined4 *)
              ((long)&(((pCVar42->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar33);
        CVar61 = operator*(&ProcessColModels::matAB,
                           (CVector *)((long)(pCVar42->field_9).m_pLineArray + lVar33 + -0xc));
        *(RwReal *)((long)(pCVar36 + -6) + 2) = CVar61.super_RwV3d.x;
        *(RwReal *)(pCVar36 + -4) = CVar61.super_RwV3d.y;
        *(RwReal *)((long)(pCVar36 + -3) + 1) = CVar61.super_RwV3d.z;
        pCVar18 = (pCVar42->field_9).m_pLineArray;
        lVar35 = lVar35 + 1;
        pCVar36->m_lighting = *(uint8 *)((long)&(pCVar18->m_vecStart).super_RwV3d.y + lVar33 + 2);
        uVar5 = *(undefined2 *)((long)&(pCVar18->m_vecStart).super_RwV3d.y + lVar33);
        pCVar36->m_nSurfaceType = (char)uVar5;
        pCVar36->m_nPieceType = (char)((ushort)uVar5 >> 8);
        lVar33 = lVar33 + 0x24;
        pCVar36 = (ColData *)((long)(pCVar36 + 6) + 2);
      } while (lVar35 < (pCVar42->field_3).m_nNoOfLines);
      if ('\0' < (pCVar42->field_3).m_nNoOfLines) {
        lVar35 = 0;
        do {
          iVar13 = (int)uVar17;
          colPoint = (CColModel *)(aColPoints + iVar13);
          lineCollision = ProcessColModels::aCollided + lVar35;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
          *lineCollision = false;
          puVar34 = &colPoint->m_level;
          *(undefined4 *)puVar34 = 0xbf800000;
          pCVar16 = ProcessColModels::aSpheresA + lVar35;
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
          fVar55 = (pCVar16->super_CSphere).m_vecCentre.super_RwV3d.x;
          fVar60 = ProcessColModels::aSpheresA[lVar35].super_CSphere.m_fRadius;
          if (((((colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x <=
                 fVar55 + fVar60) &&
               (fVar55 - fVar60 <= (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x
               )) && ((fVar55 = ProcessColModels::aSpheresA[lVar35].super_CSphere.m_vecCentre.
                                super_RwV3d.y,
                      (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y <=
                      fVar60 + fVar55 &&
                      ((fVar55 - fVar60 <=
                        (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y &&
                       (fVar55 = ProcessColModels::aSpheresA[lVar35].super_CSphere.m_vecCentre.
                                 super_RwV3d.z,
                       (colModelB->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z <=
                       fVar60 + fVar55)))))) &&
             (fVar55 - fVar60 <= (colModelB->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z))
          {
                    /* Begin: lexical_block_15_0 - Disjoint
                       Unresolved local var: float fDistanceSqr@[???]
                       Unresolved local var: float fCollisionDistSqr@[???]
                       Unresolved local var: float fSuspensionDistSqr@[???]
                       Unresolved local var: CColPoint tempTriCol@[???] */
            pCVar18 = (pCVar42->field_9).m_pLineArray;
            lVar33 = (long)iVar13;
            local_10c._0_4_ = 1e+24;
            if (0 < (int)local_144) {
              piVar26 = ProcessColModels::aSphereIndicesB;
              pCVar30 = aLineColPoints + lVar35;
              uVar38 = (ulong)local_144;
              do {
                plane = (CColModel *)local_10c;
                bVar12 = ProcessSphereSphere(pCVar16,pColData->m_pSphereArray + *piVar26,
                                             (CColPoint *)colPoint,(float *)plane);
                if (bVar12) {
                  CVar61 = operator*(&ProcessColModels::matBA,(CVector *)colPoint);
                  Multiply3x3(&ProcessColModels::matBA,&aColPoints[lVar33].m_vecNormal);
                  pfVar20 = (float *)((long)(pCVar42->field_9).m_pLineArray + lVar35 * 0x24);
                  fVar60 = CVar61.super_RwV3d.y - pfVar20[1];
                  fVar55 = CVar61.super_RwV3d.x - *pfVar20;
                  fVar60 = CVar61.super_RwV3d.z +
                           SQRT((pfVar20[3] * pfVar20[3] - fVar60 * fVar60) - fVar55 * fVar55);
                  if (aLineRatios[lVar35] <= fVar60) {
                    ProcessColModels::aCollided[lVar35] = true;
                    aLineRatios[lVar35] = fVar60;
                    CColPoint::operator=(pCVar30,(CColPoint *)colPoint);
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
                    pCVar30->m_fDepth = *(float *)puVar34;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
                    (pCVar30->m_dataA).m_lighting = *(uint8 *)((long)pCVar18 + lVar35 * 0x24 + 0x12)
                    ;
                    uVar5 = *(undefined2 *)((long)pCVar18 + lVar35 * 0x24 + 0x10);
                    (pCVar30->m_dataA).m_nSurfaceType = (char)uVar5;
                    (pCVar30->m_dataA).m_nPieceType = (char)((ushort)uVar5 >> 8);
                  }
                  local_10c._0_4_ = 1e+24;
                }
                uVar38 = uVar38 - 1;
                piVar26 = piVar26 + 1;
              } while (uVar38 != 0);
            }
            if ((int)local_16c < 1) {
              bVar37 = 0;
            }
            else {
              piVar26 = ProcessColModels::aBoxIndicesB;
              pCVar30 = aLineColPoints + lVar35;
              pCVar36 = &aColPoints[lVar33].m_dataA;
              puVar2 = (undefined2 *)((long)pCVar18 + lVar35 * 0x24 + 0x10);
              bVar37 = 0;
              uVar38 = (ulong)local_16c;
              fVar60 = 1e+24;
              do {
                plane = (CColModel *)local_10c;
                bVar12 = ProcessSphereBox(pCVar16,pColData->m_pBoxArray + *piVar26,
                                          (CColPoint *)colPoint,(float *)plane);
                if (bVar12) {
                  CVar61 = operator*(&ProcessColModels::matBA,(CVector *)colPoint);
                  CVar62 = Multiply3x3(&ProcessColModels::matBA,&aColPoints[lVar33].m_vecNormal);
                  if ((*(float *)((long)(pCVar42->field_9).m_pLineArray + lVar35 * 0x24 + 8) <=
                       CVar61.super_RwV3d.z) || (CVar62.super_RwV3d.z <= 0.5)) {
                    if ((float)local_10c._0_4_ < fVar60) {
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
                      aColPoints[lVar33].m_dataA.m_lighting =
                           *(uint8 *)((long)pCVar18 + lVar35 * 0x24 + 0x12);
                      uVar5 = *puVar2;
                      pCVar36->m_nSurfaceType = (char)uVar5;
                      pCVar36->m_nPieceType = (char)((ushort)uVar5 >> 8);
                      bVar37 = 1;
                      fVar60 = (float)local_10c._0_4_;
                    }
                  }
                  else {
                    pfVar20 = (float *)((long)(pCVar42->field_9).m_pLineArray + lVar35 * 0x24);
                    fVar56 = pfVar20[3];
                    fVar55 = CVar61.super_RwV3d.y - pfVar20[1];
                    fVar57 = CVar61.super_RwV3d.x - *pfVar20;
                    fVar55 = CVar61.super_RwV3d.z +
                             SQRT((fVar56 * fVar56 - fVar55 * fVar55) - fVar57 * fVar57);
                    if (aLineRatios[lVar35] <= fVar55) {
                      if (fVar56 * 0.35 < fVar55 - aLineRatios[lVar35]) {
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
                        aColPoints[lVar33].m_dataA.m_lighting =
                             *(uint8 *)((long)pCVar18 + lVar35 * 0x24 + 0x12);
                        uVar5 = *puVar2;
                        pCVar36->m_nSurfaceType = (char)uVar5;
                        pCVar36->m_nPieceType = (char)((ushort)uVar5 >> 8);
                        bVar37 = 1;
                        fVar60 = (float)local_10c._0_4_;
                      }
                      ProcessColModels::aCollided[lVar35] = true;
                      aLineRatios[lVar35] = fVar55;
                      CColPoint::operator=(pCVar30,(CColPoint *)colPoint);
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
                      pCVar30->m_fDepth = *(float *)puVar34;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
                      (pCVar30->m_dataA).m_lighting =
                           *(uint8 *)((long)pCVar18 + lVar35 * 0x24 + 0x12);
                      uVar5 = *puVar2;
                      (pCVar30->m_dataA).m_nSurfaceType = (char)uVar5;
                      (pCVar30->m_dataA).m_nPieceType = (char)((ushort)uVar5 >> 8);
                    }
                  }
                }
                uVar38 = uVar38 - 1;
                piVar26 = piVar26 + 1;
                local_10c._0_4_ = 1e+24;
              } while (uVar38 != 0);
            }
            _fStack_cc = *(undefined8 *)&(colPoint->super_CBoundingBox).m_sphereBound.m_fRadius;
            uVar45 = (colPoint->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
            uVar46 = (colPoint->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
            uVar48 = (colPoint->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
            local_f0._16_4_ = (colPoint->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
            local_f0._20_4_ = (colPoint->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
            local_f0._8_8_ =
                 *(undefined8 *)&(colPoint->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
            local_f0._0_4_ = (colPoint->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
            local_f0._4_4_ = (colPoint->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
            fStack_d8 = (float)uVar46;
            fStack_d4 = (float)uVar48;
            fStack_d0 = (float)uVar45;
            if (0 < (int)local_15c) {
              piVar26 = ProcessColModels::aTriangleIndicesB;
              uVar38 = (ulong)local_15c;
              do {
                fStack_c8 = -1.0;
                plane = (CColModel *)(pColData->m_pTrianglePlaneArray + *piVar26);
                bVar12 = ProcessSphereTriangle
                                   (pCVar16,pColData->m_pTriCompressedVectorArray,
                                    pColData->m_pTriangleArray + *piVar26,(CColTrianglePlane *)plane
                                    ,(CColPoint *)local_f0,(float *)local_10c);
                if (bVar12) {
                  pCVar21 = pCVar19 + *piVar26;
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
                  fVar60 = (pCVar21->m_compressedNormal).super_RwV3d.z;
                  if ((0.3 < fVar60) && (0.9 < matB->zz)) {
                    local_f0._16_4_ = (pCVar21->m_compressedNormal).super_RwV3d.x;
                    local_f0._20_4_ = (pCVar21->m_compressedNormal).super_RwV3d.y;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
                    fStack_d8 = fVar60;
                  }
                  plane = colPoint;
                  bVar12 = ProcessDiscCollision
                                     ((CColPoint *)local_f0,&ProcessColModels::matBA,
                                      (CColDisk *)
                                      ((long)(pCVar42->field_9).m_pLineArray + lVar35 * 0x24),
                                      (CColPoint *)colPoint,lineCollision,aLineRatios + lVar35,
                                      aLineColPoints + lVar35);
                  bVar37 = bVar37 | bVar12;
                }
                uVar38 = uVar38 - 1;
                piVar26 = piVar26 + 1;
              } while (uVar38 != 0);
            }
            if ((iVar13 < 0x1f) && (bVar37 != 0)) {
              uVar17 = lVar33 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
              aColPoints[uVar17].m_fDepth = -1.0;
              cVar6 = *lineCollision;
            }
            else {
              cVar6 = *lineCollision;
            }
            if (cVar6 == '\0') {
              aLineRatios[lVar35] = -1e+08;
            }
            else {
              pCVar30 = aLineColPoints + lVar35;
              CVar61 = operator*(matB,&pCVar30->m_vecPosition);
              (pCVar30->m_vecPosition).super_RwV3d.x = CVar61.super_RwV3d.x;
              (pCVar30->m_vecPosition).super_RwV3d.y = CVar61.super_RwV3d.y;
              (pCVar30->m_vecPosition).super_RwV3d.z = CVar61.super_RwV3d.z;
              CVar61 = Multiply3x3(matB,&pCVar30->m_vecNormal);
              (pCVar30->m_vecNormal).super_RwV3d.x = CVar61.super_RwV3d.x;
              (pCVar30->m_vecNormal).super_RwV3d.y = CVar61.super_RwV3d.y;
              (pCVar30->m_vecNormal).super_RwV3d.z = CVar61.super_RwV3d.z;
            }
          }
          lVar35 = lVar35 + 1;
        } while (lVar35 < (pCVar42->field_3).m_nNoOfLines);
      }
    }
    iVar13 = (int)uVar17;
  }
joined_r0x004a0f38:
  if (0 < iVar13) {
    uVar38 = uVar17 & 0xffffffff;
    pCVar28 = &aColPoints->m_vecNormal;
    do {
      CVar61 = operator*(matB,(CVector *)((long)(pCVar28 + -2) + 8));
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      *(RwReal *)((long)(pCVar28 + -2) + 8) = CVar61.super_RwV3d.x;
      *(RwReal *)(pCVar28 + -1) = CVar61.super_RwV3d.y;
      *(RwReal *)((long)(pCVar28 + -1) + 4) = CVar61.super_RwV3d.z;
      CVar61 = Multiply3x3(matB,pCVar28);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
      (pCVar28->super_RwV3d).x = CVar61.super_RwV3d.x;
      (pCVar28->super_RwV3d).y = CVar61.super_RwV3d.y;
      (pCVar28->super_RwV3d).z = CVar61.super_RwV3d.z;
      uVar38 = uVar38 - 1;
      pCVar28 = (CVector *)((long)(pCVar28 + 3) + 8);
    } while (uVar38 != 0);
  }
  iVar13 = (int)uVar17;
  if ((int)local_144 < 1) {
    return iVar13;
  }
  if ((pCVar42->m_nNoOfTriangles == 0) && (pCVar42->m_nNoOfBoxes == 0)) {
    return iVar13;
  }
                    /* Begin: lexical_block_19
                       Unresolved local var: CColSphere sphereBoundB@[???]
                       Unresolved local var: CColTrianglePlane * pPlanesA@[???] */
  fVar60 = (colModelB->super_CBoundingBox).m_sphereBound.m_fRadius;
  local_f0._12_4_ = fVar60;
  CVar61 = operator*(&ProcessColModels::matBA,
                     &(colModelB->super_CBoundingBox).m_sphereBound.m_vecCentre);
  fVar55 = CVar61.super_RwV3d.z;
  local_f0._0_8_ = CVar61.super_RwV3d._0_8_;
  local_f0._8_4_ = fVar55;
  sVar7 = pCVar42->m_nNoOfTriangles;
  if (sVar7 != 0) {
                    /* Begin: inline void CalculateTrianglePlanes(CColModel * pModel)
                       Unresolved local var: CCollisionData * pColData@[???] */
    if (colModelA->m_pColData != (CCollisionData *)0x0) {
      CalculateTrianglePlanes(colModelA->m_pColData);
      sVar7 = pCVar42->m_nNoOfTriangles;
    }
    if (0 < sVar7) {
      lVar33 = 0;
      lVar35 = 0;
      uVar15 = 0;
      do {
        bVar12 = TestSphereTriangle((CColSphere *)local_f0,pCVar42->m_pTriCompressedVectorArray,
                                    (CColTriangle *)
                                    ((long)&pCVar42->m_pTriangleArray->m_nIndex1 + lVar33),
                                    (CColTrianglePlane *)plane);
        if (bVar12) {
          uVar1 = uVar15 + 1;
          ProcessColModels::aTriangleIndicesA[(int)uVar15] = (int32)lVar35;
          bVar12 = 0x255 < (int)uVar15;
          uVar15 = uVar1;
          if (bVar12) break;
        }
        lVar35 = lVar35 + 1;
        lVar33 = lVar33 + 0x10;
      } while (lVar35 < pCVar42->m_nNoOfTriangles);
      goto LAB_004a1040;
    }
  }
  uVar15 = 0;
LAB_004a1040:
  sVar7 = pCVar42->m_nNoOfBoxes;
  if ((long)sVar7 < 1) {
    iVar29 = 0;
  }
  else {
    iVar29 = 0;
    lVar35 = 0;
    pCVar28 = &(pCVar42->m_pBoxArray->super_CBox).m_vecMax;
    do {
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
      if ((((((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.x <= CVar61.super_RwV3d.x + fVar60)
            && (CVar61.super_RwV3d.x - fVar60 <= (pCVar28->super_RwV3d).x)) &&
           ((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.y <= CVar61.super_RwV3d.y + fVar60)) &&
          ((CVar61.super_RwV3d.y - fVar60 <= (pCVar28->super_RwV3d).y &&
           ((((CBox *)(pCVar28 + -1))->m_vecMin).super_RwV3d.z <= fVar55 + fVar60)))) &&
         (fVar55 - fVar60 <= (pCVar28->super_RwV3d).z)) {
        ProcessColModels::aBoxIndicesA[iVar29] = (int32)lVar35;
        iVar29 = iVar29 + 1;
      }
      lVar35 = lVar35 + 1;
      pCVar28 = (CVector *)((long)(pCVar28 + 2) + 4);
    } while (lVar35 < sVar7);
  }
  if (uVar15 == 0) {
    iVar40 = 0;
  }
  else {
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
    aColPoints[iVar13].m_fDepth = -1.0;
    if ((int)(local_144 - iVar39) < 1) {
      iVar40 = 0;
    }
    else {
      lVar35 = 0;
      iVar40 = 0;
      do {
                    /* Begin: lexical_block_19_2 - Disjoint
                       Unresolved local var: float fDistanceSqr@[???] */
        local_10c._0_4_ = 1e+24;
        if (0 < (int)uVar15) {
          iVar13 = (int)uVar17;
          lVar33 = (long)iVar13;
          bVar37 = 0;
          piVar26 = ProcessColModels::aTriangleIndicesA;
          uVar38 = (ulong)uVar15;
          do {
            bVar12 = ProcessSphereTriangle
                               (ProcessColModels::aSpheresB +
                                ProcessColModels::aSphereIndicesB[lVar35],
                                pCVar42->m_pTriCompressedVectorArray,
                                pCVar42->m_pTriangleArray + *piVar26,
                                pCVar42->m_pTrianglePlaneArray + *piVar26,aColPoints + iVar13,
                                (float *)local_10c);
            uVar38 = uVar38 - 1;
            bVar37 = bVar37 | bVar12;
            piVar26 = piVar26 + 1;
          } while (uVar38 != 0);
          if (bVar37 != 0) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar60 = aColPoints[lVar33].m_vecNormal.super_RwV3d.y;
            fVar55 = aColPoints[lVar33].m_vecNormal.super_RwV3d.z;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
            aColPoints[lVar33].m_vecNormal.super_RwV3d.x =
                 -aColPoints[lVar33].m_vecNormal.super_RwV3d.x;
            aColPoints[lVar33].m_vecNormal.super_RwV3d.y = -fVar60;
            aColPoints[lVar33].m_vecNormal.super_RwV3d.z = -fVar55;
            if (0x1e < iVar13) break;
            uVar17 = lVar33 + 1;
            iVar40 = iVar40 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
            aColPoints[uVar17].m_fDepth = -1.0;
          }
        }
        lVar35 = lVar35 + 1;
      } while (lVar35 < (int)(local_144 - iVar39));
    }
    iVar13 = (int)uVar17;
  }
  if (iVar29 != 0) {
    iVar13 = (int)uVar17;
    if (0 < (int)(local_144 - iVar39)) {
      uVar38 = 0;
      do {
                    /* Begin: lexical_block_19_4
                       Unresolved local var: float fDistanceSqr@[???] */
        local_10c._0_4_ = 1e+24;
        if (0 < iVar29) {
          uVar27 = (ulong)ProcessColModels::aSphereIndicesB[uVar38];
          pCVar24 = pColData->m_pSphereArray;
          lVar35 = 0;
          pCVar16 = pCVar24 + uVar27;
          uVar32 = uVar27;
          do {
            iVar13 = (int)uVar17;
            bVar12 = ProcessSphereBox(ProcessColModels::aSpheresB + (int)uVar32,
                                      pCVar42->m_pBoxArray + ProcessColModels::aBoxIndicesA[lVar35],
                                      aColPoints + iVar13,(float *)local_10c);
            if (bVar12) {
              pCVar22 = pCVar42->m_pBoxArray;
              iVar8 = ProcessColModels::aBoxIndicesA[lVar35];
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
              lVar33 = (long)iVar13;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
              fVar60 = aColPoints[lVar33].m_vecNormal.super_RwV3d.x;
              fVar55 = aColPoints[lVar33].m_vecNormal.super_RwV3d.y;
              aColPoints[lVar33].m_dataA.m_lighting = pCVar22[iVar8].m_data.m_lighting;
              pCVar22 = pCVar22 + iVar8;
              uVar3 = (pCVar22->m_data).m_nPieceType;
              fVar56 = aColPoints[lVar33].m_vecNormal.super_RwV3d.z;
              aColPoints[lVar33].m_dataA.m_nSurfaceType = (pCVar22->m_data).m_nSurfaceType;
              aColPoints[lVar33].m_dataA.m_nPieceType = uVar3;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
              aColPoints[lVar33].m_dataB.m_lighting = pCVar24[uVar27].m_data.m_lighting;
              uVar3 = (pCVar16->m_data).m_nSurfaceType;
              uVar4 = (pCVar16->m_data).m_nPieceType;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
              aColPoints[lVar33].m_vecNormal.super_RwV3d.x = -fVar60;
              aColPoints[lVar33].m_vecNormal.super_RwV3d.y = -fVar55;
              aColPoints[lVar33].m_vecNormal.super_RwV3d.z = -fVar56;
              aColPoints[lVar33].m_dataB.m_nSurfaceType = uVar3;
              aColPoints[lVar33].m_dataB.m_nPieceType = uVar4;
              if (0x1e < iVar13) break;
              uVar17 = lVar33 + 1;
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
              iVar40 = iVar40 + 1;
              aColPoints[uVar17].m_fDepth = -1.0;
            }
            lVar35 = lVar35 + 1;
            if (iVar29 <= lVar35) break;
            uVar32 = (ulong)(uint)ProcessColModels::aSphereIndicesB[uVar38];
          } while( true );
        }
        iVar13 = (int)uVar17;
        uVar38 = uVar38 + 1;
      } while (uVar38 != local_144 - iVar39);
    }
  }
  if (0 < iVar40) {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: ColData tempData@[???] */
    lVar35 = (long)(iVar13 - iVar40);
    pCVar30 = aColPoints + (iVar13 - iVar40);
    do {
      CVar61 = operator*(matA,&pCVar30->m_vecPosition);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      (pCVar30->m_vecPosition).super_RwV3d.x = CVar61.super_RwV3d.x;
      (pCVar30->m_vecPosition).super_RwV3d.y = CVar61.super_RwV3d.y;
      (pCVar30->m_vecPosition).super_RwV3d.z = CVar61.super_RwV3d.z;
      CVar61 = Multiply3x3(matA,&pCVar30->m_vecNormal);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
      (pCVar30->m_vecNormal).super_RwV3d.x = CVar61.super_RwV3d.x;
                    /* Begin: inline ColData GetDataA(CColPoint * this) */
      pCVar31 = &pCVar30->m_dataA;
      uVar10 = pCVar31->m_nSurfaceType;
      uVar11 = pCVar31->m_nPieceType;
      lVar35 = lVar35 + 1;
      (pCVar30->m_vecNormal).super_RwV3d.y = CVar61.super_RwV3d.y;
      (pCVar30->m_vecNormal).super_RwV3d.z = CVar61.super_RwV3d.z;
                    /* Begin: inline ColData GetDataB(CColPoint * this) */
      uVar3 = (pCVar30->m_dataA).m_lighting;
      pCVar36 = &pCVar30->m_dataB;
      uVar9 = pCVar36->m_nPieceType;
      uVar4 = (pCVar30->m_dataB).m_lighting;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
      pCVar31->m_nSurfaceType = pCVar36->m_nSurfaceType;
      pCVar31->m_nPieceType = uVar9;
      (pCVar30->m_dataA).m_lighting = uVar4;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
      pCVar36->m_nSurfaceType = uVar10;
      pCVar36->m_nPieceType = uVar11;
      (pCVar30->m_dataB).m_lighting = uVar3;
      pCVar30 = pCVar30 + 1;
    } while (lVar35 < iVar13);
    return iVar13;
  }
  return iVar13;
LAB_004a0108:
  do {
    bVar12 = TestSphereTriangle((CColSphere *)(local_10c + 4),pColData->m_pTriCompressedVectorArray,
                                (CColTriangle *)
                                ((long)&pColData->m_pTriangleArray->m_nIndex1 + lVar41),
                                (CColTrianglePlane *)plane);
    if (bVar12) {
      uVar15 = local_15c + 1;
      ProcessColModels::aTriangleIndicesB[(int)local_15c] = (int)uVar17;
      bVar12 = 0x255 < (int)local_15c;
      local_15c = uVar15;
      if (bVar12) break;
    }
    lVar33 = lVar33 + 1;
    lVar41 = lVar41 + 0x10;
    uVar17 = (ulong)((int)uVar17 + 1);
  } while (lVar33 < *(short *)((long)piVar26 + lVar23 + 10));
  uVar15 = (uint)(byte)pColData->field_0x7;
  goto LAB_004a0040;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49f8b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x49f8b0` | **CBRANCH** | `` | `(ram, 0x49f8d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49f8b0` | **INT_AND** | `(unique, 0x1000073d, 1)` | `(ram, 0xa73a18, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x49f8b0` | **COPY** | `(unique, 0x10003cc1, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 4 | `0x49f8bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000a4b, 8)` | Direct function call |
| 5 | `0x49f8bc` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x10003cc1, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49f8bc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49f8bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49f8bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x49f8bc` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(const, 0x0, 8), (const, 0xa73a18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49f8c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x49f8c0` | **CBRANCH** | `` | `(ram, 0x49f8d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x49f8cc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000a53, 8)` | Direct function call |
| 27 | `0x49f8cc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49f8cc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49f8cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x49f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x49f8cc` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(const, 0x0, 8), (const, 0xa73a18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49f8d0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10003cc1, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x49f8d0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x49f8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x49f8dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x49f8dc` | **CBRANCH** | `` | `(ram, 0x49f8fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x49f8dc` | **INT_AND** | `(unique, 0x1000073e, 1)` | `(ram, 0xa74420, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x49f8e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000b33, 8)` | Direct function call |
| 68 | `0x49f8e8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49f8e8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49f8e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x49f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49f8e8` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(const, 0x0, 8), (const, 0xa74420, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49f8ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x49f8ec` | **CBRANCH** | `` | `(ram, 0x49f8fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x49f8f8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000b3b, 8)` | Direct function call |
| 90 | `0x49f8f8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49f8f8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49f8f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x49f8f8` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(const, 0x0, 8), (const, 0xa74420, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49f8fc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x49f8fc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x49f8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x49f908` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x49f908` | **CBRANCH** | `` | `(ram, 0x49f928, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x49f908` | **INT_AND** | `(unique, 0x1000073f, 1)` | `(ram, 0xa74628, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x49f914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000bb3, 8)` | Direct function call |
| 131 | `0x49f914` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x49f914` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x49f914` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x49f914` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x49f914` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49f914` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49f914` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49f914` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x49f914` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49f914` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49f914` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x49f914` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x49f914` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(const, 0x0, 8), (const, 0xa74628, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49f918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x49f918` | **CBRANCH** | `` | `(ram, 0x49f928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x49f924` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000bbb, 8)` | Direct function call |
| 153 | `0x49f924` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x49f924` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49f924` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49f924` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49f924` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49f924` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49f924` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x49f924` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49f924` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49f924` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49f924` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49f924` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49f924` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(const, 0x0, 8), (const, 0xa74628, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x49f928` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x49f928` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x49f928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x49f934` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000740, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x49f934` | **CBRANCH** | `` | `(ram, 0x49f978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x49f934` | **INT_AND** | `(unique, 0x10000740, 1)` | `(ram, 0xa75f90, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x49f940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000d1b, 8)` | Direct function call |
| 194 | `0x49f940` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49f940` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49f940` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49f940` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49f940` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49f940` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x49f940` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x49f940` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49f940` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49f940` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49f940` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x49f940` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49f940` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(const, 0x0, 8), (const, 0xa75f90, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x49f944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x49f944` | **CBRANCH** | `` | `(ram, 0x49f978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x49f950` | **COPY** | `(ram, 0xa75f80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x49f954` | **COPY** | `(ram, 0xa75f88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x49f968` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000973, 8), (unique, 0x10000ccb, 8),...` | Direct function call |
| 218 | `0x49f968` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49f968` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49f968` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x49f968` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x49f968` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x49f968` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x49f968` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x49f968` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x49f968` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x49f968` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x49f968` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49f968` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49f968` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49f968` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49f968` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49f974` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000d23, 8)` | Direct function call |
| 240 | `0x49f974` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x49f974` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49f974` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x49f974` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x49f974` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x49f974` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x49f974` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x49f974` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x49f974` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x49f974` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49f974` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49f974` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x49f974` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(const, 0x0, 8), (const, 0xa75f90, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49f978` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x49f978` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x49f978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x49f984` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000741, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x49f984` | **CBRANCH** | `` | `(ram, 0x49f9c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x49f984` | **INT_AND** | `(unique, 0x10000741, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1, 1)` | Bitwise AND |
| 280 | `0x49f990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000d93, 8)` | Direct function call |
| 281 | `0x49f990` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x49f990` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x49f990` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x49f990` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x49f990` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x49f990` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x49f990` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x49f990` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x49f990` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x49f990` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x49f990` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x49f990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x49f990` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(const, 0x0, 8), (const, 0xa75fe8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x49f994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x49f994` | **CBRANCH** | `` | `(ram, 0x49f9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x49f9a0` | **COPY** | `(ram, 0xa75fd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x49f9a4` | **COPY** | `(ram, 0xa75fe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x49f9b8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000097b, 8), (unique, 0x10000d2b, 8),...` | Direct function call |
| 305 | `0x49f9b8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x49f9b8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x49f9b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x49f9b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x49f9b8` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x49f9b8` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x49f9b8` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x49f9c4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000d9b, 8)` | Direct function call |
| 327 | `0x49f9c4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x49f9c4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x49f9c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x49f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x49f9c4` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(const, 0x0, 8), (const, 0xa75fe8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x49f9c8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x49f9c8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x49f9c8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x49f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x49f9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x49f9d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 367 | `0x49f9d0` | **CBRANCH** | `` | `(ram, 0x4a0488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x49f9d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x49f9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x49f9d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 371 | `0x49f9d8` | **CBRANCH** | `` | `(ram, 0x4a0488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 372 | `0x49f9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4010, 8), (unique, 0x10000cd3, 8)` | Direct function call |
| 373 | `0x49f9f0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x49f9f0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x49f9f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49f9f0` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x49f9fc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x10000cdb, 8), (register, 0x4000, 8)` | Direct function call |
| 393 | `0x49f9fc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49f9fc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x49f9fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x49f9fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x49f9fc` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x49fa00` | **PTRSUB** | `(unique, 0x10003e29, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x49fa00` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003e29, 8)` | Type cast without changing bit representation |
| 414 | `0x49fa0c` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x10000ce3, 8), (...` | Direct function call |
| 415 | `0x49fa0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49fa0c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x49fa0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49fa0c` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x49fa10` | **PTRSUB** | `(unique, 0x10003e31, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x49fa10` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10003e31, 8)` | Type cast without changing bit representation |
| 436 | `0x49fa18` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x10000ceb, 8), (register, 0x4008, 8)` | Direct function call |
| 437 | `0x49fa18` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x49fa18` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49fa18` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49fa18` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49fa18` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49fa18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49fa18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49fa18` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x49fa1c` | **PTRSUB** | `(unique, 0x10003e39, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x49fa1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003e39, 8)` | Type cast without changing bit representation |
| 458 | `0x49fa20` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 459 | `0x49fa20` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49fa20` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49fa20` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x49fa20` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x49fa20` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x49fa20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x49fa20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x49fa24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x49fa24` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x49fa24` | **PTRSUB** | `(unique, 0x1000270d, 8)` | `(unique, 0x10000dcb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x49fa24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000270d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x49fa28` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x49fa28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ddb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x49fa34` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000cf3, 8), (unique, 0x10003e41, 8)` | Direct function call |
| 484 | `0x49fa34` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 485 | `0x49fa34` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x49fa34` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x49fa34` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x49fa34` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x49fa34` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x49fa34` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x49fa34` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x49fa34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10003df5, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x49fa34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x49fa34` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x49fa34` | **COPY** | `(unique, 0x10003df5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 508 | `0x49fa34` | **PTRSUB** | `(unique, 0x10003e41, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x49fa40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100038a7, 8)` | Load value from memory address |
| 510 | `0x49fa40` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x49fa40` | **PTRSUB** | `(unique, 0x10002725, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x49fa40` | **PTRSUB** | `(unique, 0x1000309f, 8)` | `(unique, 0x10002725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x49fa40` | **PTRSUB** | `(unique, 0x1000361f, 8)` | `(unique, 0x1000309f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x49fa40` | **PTRSUB** | `(unique, 0x100038a7, 8)` | `(unique, 0x1000361f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x49fa48` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x10003e49, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 516 | `0x49fa48` | **CAST** | `(unique, 0x10003e49, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 517 | `0x49fa4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 518 | `0x49fa50` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 519 | `0x49fa54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000272d, 8)` | Load value from memory address |
| 520 | `0x49fa54` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x49fa54` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x49fa54` | **PTRSUB** | `(unique, 0x1000272d, 8)` | `(unique, 0x10000e03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x49fa54` | **PTRSUB** | `(unique, 0x10002735, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x49fa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002735, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x49fa58` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x10003e4d, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 526 | `0x49fa58` | **CAST** | `(unique, 0x10003e4d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 527 | `0x49fa60` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 528 | `0x49fa60` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 529 | `0x49fa64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 530 | `0x49fa64` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x49fa64` | **PTRSUB** | `(unique, 0x10002745, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x49fa64` | **PTRSUB** | `(unique, 0x100030af, 8)` | `(unique, 0x10002745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x49fa64` | **PTRSUB** | `(unique, 0x10003627, 8)` | `(unique, 0x100030af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x49fa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003627, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x49fa68` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 536 | `0x49fa6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 537 | `0x49fa70` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 538 | `0x49fa74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x49fa74` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x49fa74` | **PTRSUB** | `(unique, 0x10002755, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x49fa74` | **PTRSUB** | `(unique, 0x100030bf, 8)` | `(unique, 0x10002755, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x49fa74` | **PTRSUB** | `(unique, 0x10003637, 8)` | `(unique, 0x100030bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x49fa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003637, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x49fa78` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 545 | `0x49fa80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 546 | `0x49fa80` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 547 | `0x49fa84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x49fa84` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x49fa84` | **PTRSUB** | `(unique, 0x10002765, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x49fa84` | **PTRSUB** | `(unique, 0x100030cf, 8)` | `(unique, 0x10002765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x49fa84` | **PTRSUB** | `(unique, 0x10003647, 8)` | `(unique, 0x100030cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x49fa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003647, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x49fa88` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 554 | `0x49fa8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 555 | `0x49fa90` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 556 | `0x49fa94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x49fa94` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x49fa94` | **PTRSUB** | `(unique, 0x10002775, 8)` | `(unique, 0x10000e3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x49fa94` | **PTRSUB** | `(unique, 0x100030df, 8)` | `(unique, 0x10002775, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x49fa94` | **PTRSUB** | `(unique, 0x10003657, 8)` | `(unique, 0x100030df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x49fa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003657, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x49fa98` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 563 | `0x49faa0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 564 | `0x49faa0` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 565 | `0x49fab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x10000d33, 8)` | Direct function call |
| 566 | `0x49fab4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x49fab4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x49fab4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x49fab4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x49fab4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x49fab4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x49fab4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x49fab4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x49fab4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x49fab4` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x49fac0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x10000d3b, 8), (register, 0x4000, 8)` | Direct function call |
| 590 | `0x49fac0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x49fac0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x49fac0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x49fac0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x49fac0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x49fac0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x49fac0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x49fac0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x49fac0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x49fac0` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x49fac4` | **PTRSUB** | `(unique, 0x10003e51, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x49fac4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003e51, 8)` | Type cast without changing bit representation |
| 615 | `0x49fad0` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x10000d43, 8), (...` | Direct function call |
| 616 | `0x49fad0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x49fad0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x49fad0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x49fad0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x49fad0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x49fad0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x49fad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x49fad0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x49fad0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49fad0` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x49fad4` | **PTRSUB** | `(unique, 0x10003e59, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x49fad4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10003e59, 8)` | Type cast without changing bit representation |
| 641 | `0x49fadc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x10000d4b, 8), (register, 0x4008, 8)` | Direct function call |
| 642 | `0x49fadc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x49fadc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x49fadc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49fadc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x49fadc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x49fadc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x49fadc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x49fadc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49fadc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x49fadc` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x49fae0` | **PTRSUB** | `(unique, 0x10003e61, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x49fae0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003e61, 8)` | Type cast without changing bit representation |
| 667 | `0x49fae4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 668 | `0x49fae4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x49fae4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x49fae4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x49fae4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x49fae4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x49fae4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x49fae4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x49fae4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x49fae4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x49fae8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e63, 8)` | Load value from memory address |
| 691 | `0x49fae8` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x49faf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 693 | `0x49faf8` | **CBRANCH** | `` | `(ram, 0x49fc14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 694 | `0x49fb04` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 695 | `0x49fb08` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 696 | `0x49fb10` | **COPY** | `(unique, 0x10003d39, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 697 | `0x49fb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 698 | `0x49fb14` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x49fb14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10003d39, 8), (unique, 0x10003d41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x49fb14` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x49fb14` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x49fb14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x49fb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x49fb18` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x49fb18` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x49fb18` | **PTRSUB** | `(unique, 0x10002785, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x49fb18` | **PTRSUB** | `(unique, 0x100030ef, 8)` | `(unique, 0x10002785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x49fb18` | **PTRSUB** | `(unique, 0x10003667, 8)` | `(unique, 0x100030ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x49fb18` | **INT_ADD** | `(unique, 0x10003e71, 8)` | `(unique, 0x10003e69, 8), (register, 0x40b0, 8)` | Integer addition |
| 729 | `0x49fb18` | **CAST** | `(unique, 0x10003e69, 8)` | `(unique, 0x10003667, 8)` | Type cast without changing bit representation |
| 730 | `0x49fb18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003e71, 8)` | Type cast without changing bit representation |
| 731 | `0x49fb24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 732 | `0x49fb24` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x49fb24` | **PTRSUB** | `(unique, 0x1000279d, 8)` | `(unique, 0x10000e8b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x49fb24` | **INT_ADD** | `(unique, 0x10003e81, 8)` | `(unique, 0x10003e79, 8), (register, 0x40b0, 8)` | Integer addition |
| 735 | `0x49fb24` | **CAST** | `(unique, 0x10003e79, 8)` | `(unique, 0x1000279d, 8)` | Type cast without changing bit representation |
| 736 | `0x49fb24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003e81, 8)` | Type cast without changing bit representation |
| 737 | `0x49fb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 738 | `0x49fb28` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x49fb28` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x49fb28` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x49fb28` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x49fb28` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x49fb28` | **PTRSUB** | `(unique, 0x100023c3, 8)` | `(unique, 0x10000a03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x49fb28` | **PTRSUB** | `(unique, 0x100027b5, 8)` | `(unique, 0x100023c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x49fb28` | **INT_ADD** | `(unique, 0x10003e91, 8)` | `(unique, 0x10003e89, 8), (register, 0x40b0, 8)` | Integer addition |
| 751 | `0x49fb28` | **CAST** | `(unique, 0x10003e89, 8)` | `(unique, 0x100027b5, 8)` | Type cast without changing bit representation |
| 752 | `0x49fb28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003e91, 8)` | Type cast without changing bit representation |
| 753 | `0x49fb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 754 | `0x49fb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x49fb30` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x49fb30` | **PTRSUB** | `(unique, 0x100027c5, 8)` | `(unique, 0x10000eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x49fb30` | **PTRSUB** | `(unique, 0x100030ff, 8)` | `(unique, 0x100027c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x49fb30` | **PTRSUB** | `(unique, 0x10003677, 8)` | `(unique, 0x100030ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x49fb30` | **INT_ADD** | `(unique, 0x10003ea1, 8)` | `(unique, 0x10003e99, 8), (register, 0x40b0, 8)` | Integer addition |
| 760 | `0x49fb30` | **CAST** | `(unique, 0x10003e99, 8)` | `(unique, 0x10003677, 8)` | Type cast without changing bit representation |
| 761 | `0x49fb30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003ea1, 8)` | Type cast without changing bit representation |
| 762 | `0x49fb34` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000cfb, 8), (unique, 0x24100, 8)` | Direct function call |
| 763 | `0x49fb34` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x49fb34` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x49fb34` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x49fb34` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x49fb34` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x49fb34` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x49fb34` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x49fb34` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x49fb34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x49fb34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x49fb34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x49fb34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x49fb34` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x49fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 790 | `0x49fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 791 | `0x49fb38` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x49fb38` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x49fb38` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x49fb38` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x49fb38` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x49fb38` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x49fb38` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x49fb38` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x49fb38` | **PTRSUB** | `(unique, 0x100023d3, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x49fb38` | **PTRSUB** | `(unique, 0x100027d5, 8)` | `(unique, 0x100023d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x49fb38` | **PTRSUB** | `(unique, 0x1000310f, 8)` | `(unique, 0x100027d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x49fb38` | **PTRSUB** | `(unique, 0x1000368f, 8)` | `(unique, 0x1000310f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x49fb38` | **INT_ADD** | `(unique, 0x10003eb1, 8)` | `(unique, 0x10003ea9, 8), (register, 0x40b0, 8)` | Integer addition |
| 815 | `0x49fb38` | **CAST** | `(unique, 0x10003ea9, 8)` | `(unique, 0x1000368f, 8)` | Type cast without changing bit representation |
| 816 | `0x49fb38` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10003eb1, 8)` | Type cast without changing bit representation |
| 817 | `0x49fb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 818 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x49fb3c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x49fb3c` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x49fb3c` | **PTRSUB** | `(unique, 0x100023e3, 8)` | `(unique, 0x100009eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x49fb3c` | **PTRSUB** | `(unique, 0x100027e5, 8)` | `(unique, 0x100023e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x49fb3c` | **PTRSUB** | `(unique, 0x1000311f, 8)` | `(unique, 0x100027e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x49fb3c` | **PTRSUB** | `(unique, 0x100036a7, 8)` | `(unique, 0x1000311f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x49fb3c` | **INT_ADD** | `(unique, 0x10003ec1, 8)` | `(unique, 0x10003eb9, 8), (register, 0x40b0, 8)` | Integer addition |
| 833 | `0x49fb3c` | **CAST** | `(unique, 0x10003eb9, 8)` | `(unique, 0x100036a7, 8)` | Type cast without changing bit representation |
| 834 | `0x49fb3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003ec1, 8)` | Type cast without changing bit representation |
| 835 | `0x49fb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x49fb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x49fb44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 838 | `0x49fb4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 839 | `0x49fb4c` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x49fb4c` | **PTRSUB** | `(unique, 0x100027fd, 8)` | `(unique, 0x10000eeb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x49fb4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100027fd, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x49fb50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 843 | `0x49fb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 844 | `0x49fb54` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x49fb54` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x49fb54` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x49fb54` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x49fb54` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x49fb54` | **PTRSUB** | `(unique, 0x100023fb, 8)` | `(unique, 0x10000a3b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x49fb54` | **PTRSUB** | `(unique, 0x10002815, 8)` | `(unique, 0x100023fb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x49fb54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002815, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x49fb58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10003ec9, 8)` | Load value from memory address |
| 858 | `0x49fb58` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x49fb58` | **PTRSUB** | `(unique, 0x10002825, 8)` | `(unique, 0x10000f0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x49fb58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10002825, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x49fb58` | **CAST** | `(unique, 0x10003ec9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 862 | `0x49fb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ed1, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 863 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x49fb5c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x49fb5c` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x49fb5c` | **PTRSUB** | `(unique, 0x10002413, 8)` | `(unique, 0x10000a23, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x49fb5c` | **PTRSUB** | `(unique, 0x10002835, 8)` | `(unique, 0x10002413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x49fb5c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10002835, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x49fb5c` | **CAST** | `(unique, 0x10003ed1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 877 | `0x49fb60` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f23, 8)` | Load value from memory address |
| 878 | `0x49fb60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 879 | `0x49fb60` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x49fb68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 881 | `0x49fb68` | **CBRANCH** | `` | `(ram, 0x49fb14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 882 | `0x49fb68` | **COPY** | `(unique, 0x10003d41, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 883 | `0x49fb70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4c100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 884 | `0x49fb70` | **CBRANCH** | `` | `(ram, 0x49fc10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 885 | `0x49fb80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 886 | `0x49fb84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 887 | `0x49fb84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002845, 8)` | Load value from memory address |
| 888 | `0x49fb84` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x49fb84` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x49fb84` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x49fb84` | **PTRSUB** | `(unique, 0x10002845, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x49fb84` | **PTRSUB** | `(unique, 0x1000284d, 8)` | `(unique, 0x10000f2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x49fb84` | **PTRSUB** | `(unique, 0x1000285d, 8)` | `(unique, 0x10000f3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x49fb84` | **PTRSUB** | `(unique, 0x1000312f, 8)` | `(unique, 0x1000284d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x49fb84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000285d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x49fb84` | **PTRSUB** | `(unique, 0x100036b7, 8)` | `(unique, 0x1000312f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x49fb84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100036b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x49fb88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100038d7, 8)` | Load value from memory address |
| 899 | `0x49fb88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 900 | `0x49fb88` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x49fb88` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x49fb88` | **PTRSUB** | `(unique, 0x1000286d, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x49fb88` | **PTRSUB** | `(unique, 0x10002875, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x49fb88` | **PTRSUB** | `(unique, 0x10003147, 8)` | `(unique, 0x1000286d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x49fb88` | **PTRSUB** | `(unique, 0x1000314f, 8)` | `(unique, 0x10002875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x49fb88` | **PTRSUB** | `(unique, 0x100036c7, 8)` | `(unique, 0x10003147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x49fb88` | **PTRSUB** | `(unique, 0x100036cf, 8)` | `(unique, 0x1000314f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x49fb88` | **PTRSUB** | `(unique, 0x100038d7, 8)` | `(unique, 0x100036c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x49fb88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100036cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x49fb8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 911 | `0x49fb8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 912 | `0x49fb8c` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x49fb8c` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x49fb8c` | **PTRSUB** | `(unique, 0x10002885, 8)` | `(unique, 0x10000f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x49fb8c` | **PTRSUB** | `(unique, 0x10002895, 8)` | `(unique, 0x10000f7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x49fb8c` | **PTRSUB** | `(unique, 0x1000315f, 8)` | `(unique, 0x10002885, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x49fb8c` | **PTRSUB** | `(unique, 0x1000316f, 8)` | `(unique, 0x10002895, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x49fb8c` | **PTRSUB** | `(unique, 0x100036df, 8)` | `(unique, 0x1000315f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x49fb8c` | **PTRSUB** | `(unique, 0x100036ef, 8)` | `(unique, 0x1000316f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x49fb8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100036df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x49fb8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100036ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x49fb90` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 923 | `0x49fb94` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x49fb94` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x49fb94` | **PTRSUB** | `(unique, 0x100028a5, 8)` | `(unique, 0x10000f8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x49fb94` | **PTRSUB** | `(unique, 0x1000317f, 8)` | `(unique, 0x100028a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x49fb94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000317f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x49fb9c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100028b5, 8)` | Load value from memory address |
| 929 | `0x49fb9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x49fb9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x49fb9c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x49fb9c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x49fb9c` | **PTRADD** | `(unique, 0x10003ed9, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x49fb9c` | **PTRSUB** | `(unique, 0x100028b5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x49fb9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003ed9, 8)` | Type cast without changing bit representation |
| 944 | `0x49fba0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 945 | `0x49fba0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x49fba4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 947 | `0x49fba8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 948 | `0x49fbac` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 949 | `0x49fbb0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 950 | `0x49fbb8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 951 | `0x49fbb8` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 952 | `0x49fbbc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 953 | `0x49fbbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x49fbc0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 955 | `0x49fbc4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 956 | `0x49fbc8` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 957 | `0x49fbcc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 958 | `0x49fbd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 959 | `0x49fbd4` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 960 | `0x49fbd8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 961 | `0x49fbdc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 962 | `0x49fbe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 963 | `0x49fbe4` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 964 | `0x49fbe8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 965 | `0x49fbf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 966 | `0x49fbf0` | **CBRANCH** | `` | `(ram, 0x49fbfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 967 | `0x49fbf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 968 | `0x49fbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 969 | `0x49fbf4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 970 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x49fbf4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x49fbf4` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x49fbf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x49fbf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 982 | `0x49fbfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 983 | `0x49fbfc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x49fbfc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x49fc04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x49fc08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 995 | `0x49fc08` | **CBRANCH** | `` | `(ram, 0x49fb9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 996 | `0x49fc14` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x49fc14` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 998 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x49fc14` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x49fc14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x49fc18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fc3, 8)` | Load value from memory address |
| 1020 | `0x49fc18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1021 | `0x49fc18` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x49fc18` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x49fc18` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x49fc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x49fc18` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x49fc20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1046 | `0x49fc20` | **CBRANCH** | `` | `(ram, 0x49fd40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x49fc2c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1048 | `0x49fc30` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1049 | `0x49fc38` | **COPY** | `(unique, 0x10003d29, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1050 | `0x49fc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1051 | `0x49fc3c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x49fc3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10003d29, 8), (unique, 0x10003d31, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x49fc3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x49fc3c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x49fc3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x49fc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x49fc40` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x49fc40` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x49fc40` | **PTRSUB** | `(unique, 0x100028bd, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x49fc40` | **PTRSUB** | `(unique, 0x1000318f, 8)` | `(unique, 0x100028bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x49fc40` | **PTRSUB** | `(unique, 0x10003707, 8)` | `(unique, 0x1000318f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x49fc40` | **INT_ADD** | `(unique, 0x10003ee9, 8)` | `(unique, 0x10003ee1, 8), (register, 0x40b0, 8)` | Integer addition |
| 1082 | `0x49fc40` | **CAST** | `(unique, 0x10003ee1, 8)` | `(unique, 0x10003707, 8)` | Type cast without changing bit representation |
| 1083 | `0x49fc40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003ee9, 8)` | Type cast without changing bit representation |
| 1084 | `0x49fc4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1085 | `0x49fc4c` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x49fc4c` | **PTRSUB** | `(unique, 0x100028d5, 8)` | `(unique, 0x10000feb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x49fc4c` | **INT_ADD** | `(unique, 0x10003ef9, 8)` | `(unique, 0x10003ef1, 8), (register, 0x40b0, 8)` | Integer addition |
| 1088 | `0x49fc4c` | **CAST** | `(unique, 0x10003ef1, 8)` | `(unique, 0x100028d5, 8)` | Type cast without changing bit representation |
| 1089 | `0x49fc4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003ef9, 8)` | Type cast without changing bit representation |
| 1090 | `0x49fc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1091 | `0x49fc50` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x49fc50` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x49fc50` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x49fc50` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x49fc50` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x49fc50` | **PTRSUB** | `(unique, 0x10002423, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x49fc50` | **PTRSUB** | `(unique, 0x100028ed, 8)` | `(unique, 0x10002423, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x49fc50` | **INT_ADD** | `(unique, 0x10003f09, 8)` | `(unique, 0x10003f01, 8), (register, 0x40b0, 8)` | Integer addition |
| 1104 | `0x49fc50` | **CAST** | `(unique, 0x10003f01, 8)` | `(unique, 0x100028ed, 8)` | Type cast without changing bit representation |
| 1105 | `0x49fc50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003f09, 8)` | Type cast without changing bit representation |
| 1106 | `0x49fc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1107 | `0x49fc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x49fc58` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x49fc58` | **PTRSUB** | `(unique, 0x100028fd, 8)` | `(unique, 0x1000100b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x49fc58` | **PTRSUB** | `(unique, 0x1000319f, 8)` | `(unique, 0x100028fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x49fc58` | **PTRSUB** | `(unique, 0x10003717, 8)` | `(unique, 0x1000319f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x49fc58` | **INT_ADD** | `(unique, 0x10003f19, 8)` | `(unique, 0x10003f11, 8), (register, 0x40b0, 8)` | Integer addition |
| 1113 | `0x49fc58` | **CAST** | `(unique, 0x10003f11, 8)` | `(unique, 0x10003717, 8)` | Type cast without changing bit representation |
| 1114 | `0x49fc58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003f19, 8)` | Type cast without changing bit representation |
| 1115 | `0x49fc5c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d53, 8), (unique, 0x24100, 8)` | Direct function call |
| 1116 | `0x49fc5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x49fc5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1118 | `0x49fc5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x49fc5c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x49fc5c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x49fc5c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x49fc5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x49fc5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x49fc5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x49fc5c` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x49fc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1143 | `0x49fc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1144 | `0x49fc60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x49fc60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x49fc60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x49fc60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x49fc60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x49fc60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x49fc60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x49fc60` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x49fc60` | **PTRSUB** | `(unique, 0x10002433, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x49fc60` | **PTRSUB** | `(unique, 0x1000290d, 8)` | `(unique, 0x10002433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x49fc60` | **PTRSUB** | `(unique, 0x100031af, 8)` | `(unique, 0x1000290d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x49fc60` | **PTRSUB** | `(unique, 0x1000372f, 8)` | `(unique, 0x100031af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x49fc60` | **INT_ADD** | `(unique, 0x10003f29, 8)` | `(unique, 0x10003f21, 8), (register, 0x40b0, 8)` | Integer addition |
| 1168 | `0x49fc60` | **CAST** | `(unique, 0x10003f21, 8)` | `(unique, 0x1000372f, 8)` | Type cast without changing bit representation |
| 1169 | `0x49fc60` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10003f29, 8)` | Type cast without changing bit representation |
| 1170 | `0x49fc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1171 | `0x49fc64` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x49fc64` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x49fc64` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x49fc64` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x49fc64` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x49fc64` | **PTRSUB** | `(unique, 0x10002443, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x49fc64` | **PTRSUB** | `(unique, 0x1000291d, 8)` | `(unique, 0x10002443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x49fc64` | **PTRSUB** | `(unique, 0x100031bf, 8)` | `(unique, 0x1000291d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x49fc64` | **PTRSUB** | `(unique, 0x10003747, 8)` | `(unique, 0x100031bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x49fc64` | **INT_ADD** | `(unique, 0x10003f39, 8)` | `(unique, 0x10003f31, 8), (register, 0x40b0, 8)` | Integer addition |
| 1186 | `0x49fc64` | **CAST** | `(unique, 0x10003f31, 8)` | `(unique, 0x10003747, 8)` | Type cast without changing bit representation |
| 1187 | `0x49fc64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003f39, 8)` | Type cast without changing bit representation |
| 1188 | `0x49fc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1189 | `0x49fc68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x49fc6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1191 | `0x49fc74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1192 | `0x49fc74` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x49fc74` | **PTRSUB** | `(unique, 0x10002935, 8)` | `(unique, 0x1000104b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x49fc74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002935, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x49fc78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 1196 | `0x49fc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1197 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x49fc7c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x49fc7c` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x49fc7c` | **PTRSUB** | `(unique, 0x1000245b, 8)` | `(unique, 0x10000b13, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x49fc7c` | **PTRSUB** | `(unique, 0x1000294d, 8)` | `(unique, 0x1000245b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x49fc7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000294d, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x49fc80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10003f41, 8)` | Load value from memory address |
| 1211 | `0x49fc80` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x49fc80` | **PTRSUB** | `(unique, 0x1000295d, 8)` | `(unique, 0x1000106b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x49fc80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000295d, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x49fc80` | **CAST** | `(unique, 0x10003f41, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1215 | `0x49fc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003f49, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1216 | `0x49fc84` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x49fc84` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x49fc84` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x49fc84` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x49fc84` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x49fc84` | **PTRSUB** | `(unique, 0x10002473, 8)` | `(unique, 0x10000af3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x49fc84` | **PTRSUB** | `(unique, 0x1000296d, 8)` | `(unique, 0x10002473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x49fc84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000296d, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x49fc84` | **CAST** | `(unique, 0x10003f49, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1230 | `0x49fc88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10001083, 8)` | Load value from memory address |
| 1231 | `0x49fc88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1232 | `0x49fc88` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x49fc90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10003f51, 8)` | Signed integer less-than (<) |
| 1234 | `0x49fc90` | **CBRANCH** | `` | `(ram, 0x49fc3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x49fc90` | **COPY** | `(unique, 0x10003d31, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1236 | `0x49fc90` | **CAST** | `(unique, 0x10003f51, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1237 | `0x49fc98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4c100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1238 | `0x49fc98` | **CBRANCH** | `` | `(ram, 0x49fd4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x49fca0` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1240 | `0x49fcac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1241 | `0x49fcac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000297d, 8)` | Load value from memory address |
| 1242 | `0x49fcac` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x49fcac` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x49fcac` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x49fcac` | **PTRSUB** | `(unique, 0x1000297d, 8)` | `(unique, 0x100010ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x49fcac` | **PTRSUB** | `(unique, 0x10002985, 8)` | `(unique, 0x1000108b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x49fcac` | **PTRSUB** | `(unique, 0x10002995, 8)` | `(unique, 0x1000109b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x49fcac` | **PTRSUB** | `(unique, 0x100031cf, 8)` | `(unique, 0x10002985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x49fcac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002995, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x49fcac` | **PTRSUB** | `(unique, 0x10003757, 8)` | `(unique, 0x100031cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x49fcac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003757, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x49fcb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100038ff, 8)` | Load value from memory address |
| 1253 | `0x49fcb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1254 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100029a5, 8)` | `(unique, 0x100010b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100029ad, 8)` | `(unique, 0x100010bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100031e7, 8)` | `(unique, 0x100029a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100031ef, 8)` | `(unique, 0x100029ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x49fcb0` | **PTRSUB** | `(unique, 0x10003767, 8)` | `(unique, 0x100031e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x49fcb0` | **PTRSUB** | `(unique, 0x1000376f, 8)` | `(unique, 0x100031ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x49fcb0` | **PTRSUB** | `(unique, 0x100038ff, 8)` | `(unique, 0x10003767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x49fcb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000376f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x49fcb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1265 | `0x49fcb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1266 | `0x49fcb4` | **PTRSUB** | `(unique, 0x100010cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x49fcb4` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x49fcb4` | **PTRSUB** | `(unique, 0x100029bd, 8)` | `(unique, 0x100010cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x49fcb4` | **PTRSUB** | `(unique, 0x100029cd, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x49fcb4` | **PTRSUB** | `(unique, 0x100031ff, 8)` | `(unique, 0x100029bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x49fcb4` | **PTRSUB** | `(unique, 0x1000320f, 8)` | `(unique, 0x100029cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x49fcb4` | **PTRSUB** | `(unique, 0x1000377f, 8)` | `(unique, 0x100031ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x49fcb4` | **PTRSUB** | `(unique, 0x1000378f, 8)` | `(unique, 0x1000320f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x49fcb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000377f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x49fcb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000378f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x49fcb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1277 | `0x49fcbc` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x49fcbc` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x49fcbc` | **PTRSUB** | `(unique, 0x100029dd, 8)` | `(unique, 0x100010eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x49fcbc` | **PTRSUB** | `(unique, 0x1000321f, 8)` | `(unique, 0x100029dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x49fcbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000321f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x49fcc4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100029ed, 8)` | Load value from memory address |
| 1283 | `0x49fcc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x49fcc4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x49fcc4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x49fcc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x49fcc4` | **PTRADD** | `(unique, 0x10003f59, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x49fcc4` | **PTRSUB** | `(unique, 0x100029ed, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x49fcc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003f59, 8)` | Type cast without changing bit representation |
| 1298 | `0x49fcc8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1299 | `0x49fcc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x49fccc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1301 | `0x49fcd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1302 | `0x49fcd4` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x49fcd8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1304 | `0x49fce0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1305 | `0x49fce0` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x49fce4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1307 | `0x49fce4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x49fce8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 1309 | `0x49fcec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1310 | `0x49fcf0` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x49fcf4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1312 | `0x49fcfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1313 | `0x49fcfc` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x49fd00` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1315 | `0x49fd04` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 1316 | `0x49fd08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1317 | `0x49fd0c` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x49fd10` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1319 | `0x49fd18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1320 | `0x49fd18` | **CBRANCH** | `` | `(ram, 0x49fd2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x49fd20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003f61, 4)` | Sign-extend integer to a larger bit-width |
| 1322 | `0x49fd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1323 | `0x49fd20` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1324 | `0x49fd20` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x49fd20` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x49fd20` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x49fd20` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x49fd20` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x49fd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bf3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x49fd20` | **CAST** | `(unique, 0x10003f61, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Type cast without changing bit representation |
| 1336 | `0x49fd24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1, 4)` | Integer addition |
| 1337 | `0x49fd2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1338 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x49fd2c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x49fd2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x49fd34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x49fd38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10003f65, 8)` | Signed integer less-than (<) |
| 1350 | `0x49fd38` | **CBRANCH** | `` | `(ram, 0x49fcc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x49fd38` | **CAST** | `(unique, 0x10003f65, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1352 | `0x49fd40` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1353 | `0x49fd44` | **INT_EQUAL** | `(unique, 0x100025c3, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1354 | `0x49fd44` | **CBRANCH** | `` | `(ram, 0x49fd58, 1), (unique, 0x100025c3, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025bb, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025c4, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025cc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025d0, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025d1, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025d2, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025d3, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025db, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025df, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025e0, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025e8, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025ec, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025ed, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025f1, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025f5, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025f9, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x100025fd, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002601, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002609, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002611, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002619, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x1000261d, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002621, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x49fd44` | **MULTIEQUAL** | `(unique, 0x10002625, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x49fd50` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1380 | `0x49fd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1381 | `0x49fd58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x49fd5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000074a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1383 | `0x49fd5c` | **CBRANCH** | `` | `(ram, 0x49fec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x49fd5c` | **INT_AND** | `(unique, 0x1000074a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1385 | `0x49fd60` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10003f75, 8)` | Load value from memory address |
| 1386 | `0x49fd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x49fd60` | **PTRSUB** | `(unique, 0x10003f75, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1388 | `0x49fd68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 1389 | `0x49fd68` | **CBRANCH** | `` | `(ram, 0x49fec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x49fd74` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1391 | `0x49fd78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 1392 | `0x49fd88` | **BRANCH** | `` | `(ram, 0x49fd94, 1)` | Unconditional jump to target address |
| 1393 | `0x49fd8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001133, 8)` | Load value from memory address |
| 1394 | `0x49fd8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100045bc, 2)` | Zero-extend integer to a larger bit-width |
| 1395 | `0x49fd8c` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x49fd8c` | **CAST** | `(unique, 0x100045bc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1397 | `0x49fd90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Integer addition |
| 1398 | `0x49fd94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003f7d, 8)` | Load value from memory address |
| 1399 | `0x49fd94` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100025c4, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x49fd94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100025bb, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x49fd94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x49fd94` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(unique, 0x100025d0, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(unique, 0x100025d1, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(unique, 0x100025d2, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(unique, 0x100025d3, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(unique, 0x100025db, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(unique, 0x100025df, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100025e0, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100025e8, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x49fd94` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100025ec, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100025ed, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100025f1, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100025f5, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100025f9, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100025fd, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10002601, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002609, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10002611, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10002619, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000261d, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002621, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x49fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(unique, 0x10002625, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x49fd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x49fd94` | **PTRSUB** | `(unique, 0x10003f7d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1426 | `0x49fd98` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 1427 | `0x49fd98` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x40b0, 4), (unique, 0x9f00, 4)` | Integer addition |
| 1428 | `0x49fd98` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1429 | `0x49fd98` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1430 | `0x49fd9c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22400, 4)` | Sign-extend integer to a larger bit-width |
| 1431 | `0x49fda4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1432 | `0x49fda4` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x49fda4` | **PTRSUB** | `(unique, 0x100029f5, 8)` | `(unique, 0x10001143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x49fda4` | **PTRSUB** | `(unique, 0x1000322f, 8)` | `(unique, 0x100029f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x49fda4` | **INT_ADD** | `(unique, 0x10003f8d, 8)` | `(unique, 0x10003f85, 8), (register, 0x40b8, 8)` | Integer addition |
| 1436 | `0x49fda4` | **CAST** | `(unique, 0x10003f85, 8)` | `(unique, 0x1000322f, 8)` | Type cast without changing bit representation |
| 1437 | `0x49fda4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10003f8d, 8)` | Type cast without changing bit representation |
| 1438 | `0x49fda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1439 | `0x49fda8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x49fda8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x49fda8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x49fda8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x49fda8` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x49fda8` | **PTRADD** | `(unique, 0x10002483, 8)` | `(unique, 0x10000ad3, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1450 | `0x49fda8` | **PTRSUB** | `(unique, 0x1000248b, 8)` | `(unique, 0x10002483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x49fda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000248b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x49fdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003f95, 8)` | Load value from memory address |
| 1453 | `0x49fdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x49fdac` | **PTRSUB** | `(unique, 0x10003f95, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1455 | `0x49fdb4` | **INT_ADD** | `(unique, 0x10003fa5, 8)` | `(unique, 0x10003f9d, 8), (unique, 0x10001163, 8)` | Integer addition |
| 1456 | `0x49fdb4` | **INT_ADD** | `(unique, 0x10001163, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 1457 | `0x49fdb4` | **CAST** | `(unique, 0x10003f9d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1458 | `0x49fdb4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10003fa5, 8)` | Type cast without changing bit representation |
| 1459 | `0x49fdb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d5b, 8), (register, 0x4008, 8)` | Direct function call |
| 1460 | `0x49fdb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1461 | `0x49fdb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1462 | `0x49fdb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1463 | `0x49fdb8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x49fdb8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x49fdb8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x49fdb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x49fdb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x49fdb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x49fdb8` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x49fdbc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000116b, 8)` | Load value from memory address |
| 1487 | `0x49fdbc` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x49fdc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer addition |
| 1489 | `0x49fdc0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1490 | `0x49fdc4` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x49fdc4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000a63, 8), (unique, 0x100039a3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x49fdc4` | **INT_SEXT** | `(unique, 0x100039a3, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1493 | `0x49fdc4` | **INT_SEXT** | `(unique, 0x100039ab, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1494 | `0x49fdc4` | **INT_SEXT** | `(unique, 0x100039b3, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1495 | `0x49fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000391f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1496 | `0x49fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1497 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x49fdc8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x49fdc8` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x49fdc8` | **PTRADD** | `(unique, 0x1000249b, 8)` | `(unique, 0x10000a8b, 8), (unique, 0x100039ab, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1517 | `0x49fdc8` | **PTRSUB** | `(unique, 0x100024a3, 8)` | `(unique, 0x1000249b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x49fdc8` | **PTRSUB** | `(unique, 0x10002a0d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x49fdc8` | **PTRSUB** | `(unique, 0x10002a15, 8)` | `(unique, 0x100024a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x49fdc8` | **PTRSUB** | `(unique, 0x1000323f, 8)` | `(unique, 0x10002a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x49fdc8` | **PTRSUB** | `(unique, 0x10003247, 8)` | `(unique, 0x10002a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x49fdc8` | **PTRSUB** | `(unique, 0x100037a7, 8)` | `(unique, 0x1000323f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x49fdc8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10003247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x49fdc8` | **PTRSUB** | `(unique, 0x1000391f, 8)` | `(unique, 0x100037a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x49fdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1526 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x49fdcc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x49fdcc` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x49fdcc` | **PTRADD** | `(unique, 0x100024b3, 8)` | `(unique, 0x10000ac3, 8), (unique, 0x100039b3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x49fdcc` | **PTRSUB** | `(unique, 0x100024bb, 8)` | `(unique, 0x100024b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x49fdcc` | **PTRSUB** | `(unique, 0x10002a25, 8)` | `(unique, 0x100024bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x49fdcc` | **PTRSUB** | `(unique, 0x10003257, 8)` | `(unique, 0x10002a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x49fdcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x49fdd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003fad, 8)` | Load value from memory address |
| 1542 | `0x49fdd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x49fdd0` | **PTRSUB** | `(unique, 0x10003fad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1544 | `0x49fdd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10001193, 8)` | Load value from memory address |
| 1545 | `0x49fdd4` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x49fddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1547 | `0x49fddc` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x49fddc` | **PTRSUB** | `(unique, 0x10002a35, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x49fddc` | **INT_ADD** | `(unique, 0x10003267, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 1550 | `0x49fddc` | **PTRSUB** | `(unique, 0x1000326f, 8)` | `(unique, 0x10002a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x49fddc` | **INT_ADD** | `(unique, 0x10003fbd, 8)` | `(unique, 0x10003fb5, 8), (unique, 0x10003267, 8)` | Integer addition |
| 1552 | `0x49fddc` | **CAST** | `(unique, 0x10003fb5, 8)` | `(unique, 0x1000326f, 8)` | Type cast without changing bit representation |
| 1553 | `0x49fddc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003fbd, 8)` | Type cast without changing bit representation |
| 1554 | `0x49fde0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer addition |
| 1555 | `0x49fde0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1556 | `0x49fde4` | **INT_SEXT** | `(unique, 0x100039bb, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1557 | `0x49fde4` | **INT_SEXT** | `(unique, 0x100039c3, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1558 | `0x49fde8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1559 | `0x49fdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1560 | `0x49fdec` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x49fdec` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x49fdec` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x49fdec` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x49fdec` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x49fdec` | **PTRADD** | `(unique, 0x100024cb, 8)` | `(unique, 0x10000b23, 8), (unique, 0x100039bb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x49fdec` | **PTRSUB** | `(unique, 0x100024d3, 8)` | `(unique, 0x100024cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x49fdec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100024d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x49fdf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1574 | `0x49fdf0` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x49fdf0` | **PTRSUB** | `(unique, 0x10002a4d, 8)` | `(unique, 0x100011c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x49fdf0` | **PTRSUB** | `(unique, 0x10003287, 8)` | `(unique, 0x10002a4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x49fdf0` | **INT_ADD** | `(unique, 0x10003fcd, 8)` | `(unique, 0x10003fc5, 8), (register, 0x40b8, 8)` | Integer addition |
| 1578 | `0x49fdf0` | **CAST** | `(unique, 0x10003fc5, 8)` | `(unique, 0x10003287, 8)` | Type cast without changing bit representation |
| 1579 | `0x49fdf0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10003fcd, 8)` | Type cast without changing bit representation |
| 1580 | `0x49fdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039d3, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 1581 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x49fdf4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x49fdf4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x49fdf4` | **PTRADD** | `(unique, 0x100024e3, 8)` | `(unique, 0x10000b03, 8), (unique, 0x100039c3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1592 | `0x49fdf4` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1593 | `0x49fdf4` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x100039eb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1594 | `0x49fdf4` | **PTRSUB** | `(unique, 0x100039cb, 8)` | `(unique, 0x100024e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x49fdf4` | **PTRSUB** | `(unique, 0x100039d3, 8)` | `(unique, 0x100039cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x49fdf4` | **PTRSUB** | `(unique, 0x100039db, 8)` | `(unique, 0x100024e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x49fdf4` | **PTRSUB** | `(unique, 0x100039e3, 8)` | `(unique, 0x100039db, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x49fdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039e3, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 1599 | `0x49fdf4` | **INT_RIGHT** | `(unique, 0x100039eb, 2)` | `(unique, 0x10003fd5, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1600 | `0x49fdf4` | **CAST** | `(unique, 0x10003fd5, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1601 | `0x49fdf8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003fd7, 8)` | Load value from memory address |
| 1602 | `0x49fdf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1603 | `0x49fdf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x49fdf8` | **PTRSUB** | `(unique, 0x10003fd7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1605 | `0x49fe00` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 1606 | `0x49fe00` | **CBRANCH** | `` | `(ram, 0x49fd8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x49fe0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 1608 | `0x49fe0c` | **CBRANCH** | `` | `(ram, 0x4a0024, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x49fe14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100011e3, 8)` | Load value from memory address |
| 1610 | `0x49fe14` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1611 | `0x49fe14` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x49fe1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1613 | `0x49fe20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1614 | `0x49fe20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a5d, 8)` | Load value from memory address |
| 1615 | `0x49fe20` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x49fe20` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x49fe20` | **PTRSUB** | `(unique, 0x1000120b, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x49fe20` | **PTRSUB** | `(unique, 0x10002a5d, 8)` | `(unique, 0x1000120b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x49fe20` | **PTRSUB** | `(unique, 0x10002a65, 8)` | `(unique, 0x100011eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x49fe20` | **PTRSUB** | `(unique, 0x10002a75, 8)` | `(unique, 0x100011fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x49fe20` | **PTRSUB** | `(unique, 0x10003297, 8)` | `(unique, 0x10002a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x49fe20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002a75, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x49fe20` | **PTRSUB** | `(unique, 0x100037bf, 8)` | `(unique, 0x10003297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x49fe20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100037bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x49fe24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000392f, 8)` | Load value from memory address |
| 1626 | `0x49fe24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1627 | `0x49fe24` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x49fe24` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x49fe24` | **PTRSUB** | `(unique, 0x10002a85, 8)` | `(unique, 0x10001213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x49fe24` | **PTRSUB** | `(unique, 0x10002a8d, 8)` | `(unique, 0x1000121b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x49fe24` | **PTRSUB** | `(unique, 0x100032af, 8)` | `(unique, 0x10002a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x49fe24` | **PTRSUB** | `(unique, 0x100032b7, 8)` | `(unique, 0x10002a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x49fe24` | **PTRSUB** | `(unique, 0x100037cf, 8)` | `(unique, 0x100032af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x49fe24` | **PTRSUB** | `(unique, 0x100037d7, 8)` | `(unique, 0x100032b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x49fe24` | **PTRSUB** | `(unique, 0x1000392f, 8)` | `(unique, 0x100037cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x49fe24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100037d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x49fe28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1638 | `0x49fe28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1639 | `0x49fe28` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x49fe28` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x49fe28` | **PTRSUB** | `(unique, 0x10002a9d, 8)` | `(unique, 0x1000122b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x49fe28` | **PTRSUB** | `(unique, 0x10002aad, 8)` | `(unique, 0x1000123b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x49fe28` | **PTRSUB** | `(unique, 0x100032c7, 8)` | `(unique, 0x10002a9d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x49fe28` | **PTRSUB** | `(unique, 0x100032d7, 8)` | `(unique, 0x10002aad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x49fe28` | **PTRSUB** | `(unique, 0x100037e7, 8)` | `(unique, 0x100032c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x49fe28` | **PTRSUB** | `(unique, 0x100037f7, 8)` | `(unique, 0x100032d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x49fe28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100037e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x49fe28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100037f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x49fe38` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1650 | `0x49fe3c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1651 | `0x49fe40` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x49fe40` | **PTRADD** | `(unique, 0x100024f3, 8)` | `(unique, 0x10000a9b, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1653 | `0x49fe40` | **PTRSUB** | `(unique, 0x100024fb, 8)` | `(unique, 0x100024f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x49fe40` | **PTRSUB** | `(unique, 0x10002abd, 8)` | `(unique, 0x100024fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x49fe40` | **PTRSUB** | `(unique, 0x100032e7, 8)` | `(unique, 0x10002abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x49fe40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100032e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x49fe48` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002acd, 8)` | Load value from memory address |
| 1658 | `0x49fe48` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x49fe48` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x49fe48` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x49fe48` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x49fe48` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x49fe48` | **PTRADD** | `(unique, 0x10003fdf, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1672 | `0x49fe48` | **PTRSUB** | `(unique, 0x10002acd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x49fe48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003fdf, 8)` | Type cast without changing bit representation |
| 1674 | `0x49fe4c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1675 | `0x49fe4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1676 | `0x49fe50` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1677 | `0x49fe54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1678 | `0x49fe58` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x49fe5c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1680 | `0x49fe64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1681 | `0x49fe64` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1682 | `0x49fe68` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1683 | `0x49fe68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x49fe6c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 1685 | `0x49fe70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1686 | `0x49fe74` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x49fe78` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1688 | `0x49fe80` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1689 | `0x49fe80` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x49fe84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1691 | `0x49fe88` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 1692 | `0x49fe8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1693 | `0x49fe90` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x49fe94` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1695 | `0x49fe9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1696 | `0x49fe9c` | **CBRANCH** | `` | `(ram, 0x49feb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x49fea4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1698 | `0x49fea8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1699 | `0x49fea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1700 | `0x49fea8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1701 | `0x49fea8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x49fea8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x49fea8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x49fea8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x49fea8` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x49fea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bfb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x49feac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7e, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 1713 | `0x49feac` | **CBRANCH** | `` | `(ram, 0x49fed0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1714 | `0x49feb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1715 | `0x49feb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1716 | `0x49feb4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x49feb4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x49feb4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x49febc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x49fec0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1729 | `0x49fec0` | **CBRANCH** | `` | `(ram, 0x49fe48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1730 | `0x49fecc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100025c4, 8), (unique, 0x100025c4, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x49fecc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1732 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(unique, 0x100025d0, 1), (unique, 0x100025d0, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(unique, 0x100025d1, 1), (unique, 0x100025d1, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(unique, 0x100025d2, 1), (unique, 0x100025d2, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(unique, 0x100025d3, 8), (unique, 0x100025d3, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(unique, 0x100025db, 4), (unique, 0x100025db, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(unique, 0x100025df, 1), (unique, 0x100025df, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100025e0, 8), (unique, 0x100025e0, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100025e8, 4), (unique, 0x100025e8, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x49fecc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100025ec, 1), (unique, 0x100025ec, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100025ed, 4), (unique, 0x100025ed, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100025f1, 4), (unique, 0x100025f1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100025f5, 4), (unique, 0x100025f5, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100025f9, 4), (unique, 0x100025f9, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100025fd, 4), (unique, 0x100025fd, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10002601, 8), (unique, 0x10002601, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002609, 8), (unique, 0x10002609, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10002611, 8), (unique, 0x10002611, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10002619, 4), (unique, 0x10002619, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000261d, 4), (unique, 0x1000261d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002621, 4), (unique, 0x10002621, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x49fecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(unique, 0x10002625, 8), (unique, 0x10002625, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x49fed0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1754 | `0x49fed0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1755 | `0x49fed0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x49fed0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x22f00, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x49fed0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x49fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x49fed0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x49fed8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 1780 | `0x49fed8` | **CBRANCH** | `` | `(ram, 0x49ff7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x49fedc` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1782 | `0x49fee0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1783 | `0x49fee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x49fee8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1785 | `0x49fef0` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x49fef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000128b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x49fef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100032f7, 8)` | Load value from memory address |
| 1788 | `0x49fef4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x49fef4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x10001313, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x49fef4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x49fef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x49fef4` | **PTRADD** | `(unique, 0x10003fe7, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x49fef4` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x49fef4` | **PTRSUB** | `(unique, 0x10002add, 8)` | `(unique, 0x100012a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x49fef4` | **PTRSUB** | `(unique, 0x100032f7, 8)` | `(unique, 0x10002add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x49fef4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10003fe7, 8)` | Type cast without changing bit representation |
| 1805 | `0x49fef8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1806 | `0x49fefc` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x49fefc` | **COPY** | `(unique, 0x10003dc1, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1808 | `0x49ff00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ae5, 8)` | Load value from memory address |
| 1809 | `0x49ff00` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x49ff00` | **PTRSUB** | `(unique, 0x10002ae5, 8)` | `(unique, 0x100012ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x49ff08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1812 | `0x49ff08` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x49ff08` | **COPY** | `(unique, 0x10003dc5, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1814 | `0x49ff0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1815 | `0x49ff0c` | **PTRADD** | `(unique, 0x10003fef, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x49ff0c` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(unique, 0x100012b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x49ff0c` | **PTRSUB** | `(unique, 0x10002aed, 8)` | `(unique, 0x100012bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x49ff0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002aed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x49ff0c` | **CAST** | `(unique, 0x100012b3, 8)` | `(unique, 0x10003fef, 8)` | Type cast without changing bit representation |
| 1820 | `0x49ff10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1821 | `0x49ff14` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x49ff14` | **COPY** | `(unique, 0x10003dc9, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1823 | `0x49ff18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1824 | `0x49ff18` | **PTRSUB** | `(unique, 0x100012cb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x49ff18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x49ff20` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1827 | `0x49ff20` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1828 | `0x49ff20` | **COPY** | `(unique, 0x10003dcd, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1829 | `0x49ff24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1830 | `0x49ff24` | **PTRADD** | `(unique, 0x10003ff7, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x49ff24` | **PTRSUB** | `(unique, 0x100012e3, 8)` | `(unique, 0x100012db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x49ff24` | **PTRSUB** | `(unique, 0x10002b05, 8)` | `(unique, 0x100012e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x49ff24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002b05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x49ff24` | **CAST** | `(unique, 0x100012db, 8)` | `(unique, 0x10003ff7, 8)` | Type cast without changing bit representation |
| 1835 | `0x49ff28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 1836 | `0x49ff2c` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x49ff2c` | **COPY** | `(unique, 0x10003dd1, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1838 | `0x49ff30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1839 | `0x49ff30` | **PTRSUB** | `(unique, 0x100012f3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x49ff30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x49ff38` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1842 | `0x49ff38` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x49ff38` | **COPY** | `(unique, 0x10003dd5, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 1844 | `0x49ff44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1, 4)` | Integer addition |
| 1845 | `0x49ff48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10003fff, 4)` | Sign-extend integer to a larger bit-width |
| 1846 | `0x49ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1847 | `0x49ff48` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1848 | `0x49ff48` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x49ff48` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x49ff48` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x49ff48` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x49ff48` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(const, 0x0, 8), (const, 0xa74b30, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x49ff48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c33, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1859 | `0x49ff48` | **CAST** | `(unique, 0x10003fff, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 1860 | `0x49ff50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3e, 4), (unique, 0x10004003, 4)` | Signed integer less-than (<) |
| 1861 | `0x49ff50` | **CBRANCH** | `` | `(ram, 0x49ff80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1862 | `0x49ff50` | **COPY** | `(unique, 0x10003dbd, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1863 | `0x49ff50` | **CAST** | `(unique, 0x10004003, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 1864 | `0x49ff54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1865 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10003dc1, 4), (unique, 0x10003dc5, 4), (unique, 0x10003dc9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x49ff5c` | **PTRADD** | `(unique, 0x1000130b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1876 | `0x49ff5c` | **INT_ADD** | `(unique, 0x1000400f, 8)` | `(unique, 0x10004007, 8), (const, 0x4, 8)` | Integer addition |
| 1877 | `0x49ff5c` | **CAST** | `(unique, 0x10004007, 8)` | `(unique, 0x1000130b, 8)` | Type cast without changing bit representation |
| 1878 | `0x49ff5c` | **CAST** | `(unique, 0x10001313, 8)` | `(unique, 0x1000400f, 8)` | Type cast without changing bit representation |
| 1879 | `0x49ff60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1880 | `0x49ff60` | **CBRANCH** | `` | `(ram, 0x49fef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1881 | `0x49ff6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100025cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1882 | `0x49ff6c` | **CBRANCH** | `` | `(ram, 0x49fd58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1883 | `0x49ff70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003f6d, 8)` | Load value from memory address |
| 1884 | `0x49ff70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x49ff70` | **PTRSUB** | `(unique, 0x10003f6d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1886 | `0x49ff74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1887 | `0x49ff74` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1888 | `0x49ff7c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1889 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x49ff80` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x49ff80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10003dbd, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x49ff84` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x40a8, 8)` | Direct function call |
| 1900 | `0x49ff84` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x49ff84` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x49ff84` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x49ff84` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x49ff84` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x49ff84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x49ff84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x49ff84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x49ff84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x49ff88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1923 | `0x49ff88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x49ff8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1925 | `0x49ff8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x49ff9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1927 | `0x49ff9c` | **CBRANCH** | `` | `(ram, 0x4a0008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x49ffa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1929 | `0x49ffa0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10004017, 1)` | Zero-extend integer to a larger bit-width |
| 1930 | `0x49ffa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x49ffa0` | **CAST** | `(unique, 0x10004017, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1932 | `0x49ffa4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000758, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1933 | `0x49ffa4` | **CBRANCH** | `` | `(ram, 0x4a0010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x49ffa4` | **INT_RIGHT** | `(unique, 0x10000757, 1)` | `(unique, 0x10004018, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1935 | `0x49ffa4` | **INT_AND** | `(unique, 0x10000758, 1)` | `(unique, 0x10000757, 1), (const, 0x1, 1)` | Bitwise AND |
| 1936 | `0x49ffa4` | **CAST** | `(unique, 0x10004018, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1937 | `0x49ffac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1938 | `0x49ffac` | **CBRANCH** | `` | `(ram, 0x4a0008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1939 | `0x49ffb4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1940 | `0x49ffb8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1941 | `0x49ffc0` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1942 | `0x49ffc4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1943 | `0x49ffc4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1944 | `0x49ffc4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x49ffc4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x49ffc4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x49ffc4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x49ffc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x49ffc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x49ffc4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x49ffc8` | **PTRSUB** | `(unique, 0x10002b1d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x49ffc8` | **PTRADD** | `(unique, 0x100040d2, 8)` | `(unique, 0x10002b1d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1973 | `0x49ffc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100040d2, 8)` | Type cast without changing bit representation |
| 1974 | `0x49ffcc` | **PTRSUB** | `(unique, 0x1000135b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x49ffcc` | **INT_ADD** | `(unique, 0x100040e2, 8)` | `(unique, 0x100040da, 8), (register, 0x4098, 8)` | Integer addition |
| 1976 | `0x49ffcc` | **CAST** | `(unique, 0x100040da, 8)` | `(unique, 0x1000135b, 8)` | Type cast without changing bit representation |
| 1977 | `0x49ffcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100040e2, 8)` | Type cast without changing bit representation |
| 1978 | `0x49ffd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (unique, 0x23700, 8), (unique, 0x48400, 8), (uniq...` | Direct function call |
| 1979 | `0x49ffd0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x49ffd0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x49ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x49ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x49ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x49ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x49ffd0` | **CAST** | `(unique, 0x100040ea, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2002 | `0x49ffd4` | **CBRANCH** | `` | `(ram, 0x49fff0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2003 | `0x49ffd4` | **COPY** | `(unique, 0x10003ded, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 2004 | `0x49ffe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1, 4)` | Integer addition |
| 2005 | `0x49ffe4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100040f2, 4)` | Sign-extend integer to a larger bit-width |
| 2006 | `0x49ffe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 2007 | `0x49ffe4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2008 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x49ffe4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x49ffe4` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(const, 0x0, 8), (const, 0xa75590, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x49ffe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c43, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2019 | `0x49ffe4` | **CAST** | `(unique, 0x100040f2, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 2020 | `0x49ffec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x255, 4), (unique, 0x100040f6, 4)` | Signed integer less-than (<) |
| 2021 | `0x49ffec` | **CBRANCH** | `` | `(ram, 0x4a0158, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2022 | `0x49ffec` | **COPY** | `(unique, 0x10003de9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2023 | `0x49ffec` | **CAST** | `(unique, 0x100040f6, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 2024 | `0x49fff0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2025 | `0x49fff0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2026 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x49fff0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x49fff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10003ded, 4), (unique, 0x10003de9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x49fff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x49fff4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2038 | `0x49fff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 2039 | `0x4a0000` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2040 | `0x4a0000` | **CBRANCH** | `` | `(ram, 0x49ffc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2041 | `0x4a0008` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2042 | `0x4a000c` | **BRANCH** | `` | `(ram, 0x4a0158, 1)` | Unconditional jump to target address |
| 2043 | `0x4a0010` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2044 | `0x4a0014` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2045 | `0x4a0020` | **BRANCH** | `` | `(ram, 0x4a0040, 1)` | Unconditional jump to target address |
| 2046 | `0x4a002c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2047 | `0x4a002c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100040d1, 1)` | Zero-extend integer to a larger bit-width |
| 2048 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4a002c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4a002c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10003de1, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4a002c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x4a002c` | **CAST** | `(unique, 0x100040d1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2060 | `0x4a0040` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4a0040` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4a0040` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4a0040` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x4a0040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x4a0044` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 2086 | `0x4a0044` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2087 | `0x4a0048` | **INT_SEXT** | `(unique, 0x6eb00, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 2088 | `0x4a0048` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100004ac, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 2089 | `0x4a0048` | **INT_MULT** | `(unique, 0x100004ac, 8)` | `(unique, 0x6eb00, 8), (const, 0xffffffffffffffe4, 8)` | Integer multiplication |
| 2090 | `0x4a004c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2091 | `0x4a0054` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2092 | `0x4a0054` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2093 | `0x4a0054` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2094 | `0x4a0054` | **CBRANCH** | `` | `(ram, 0x4a007c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2095 | `0x4a0058` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2096 | `0x4a0058` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x4a0058` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x4a0058` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x4a0058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x4a005c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2101 | `0x4a0060` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 2102 | `0x4a0064` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 2103 | `0x4a0064` | **CBRANCH** | `` | `(ram, 0x4a0088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x4a0064` | **COPY** | `(unique, 0x10003d01, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 2105 | `0x4a006c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 2106 | `0x4a0070` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 2107 | `0x4a0078` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2108 | `0x4a0078` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2109 | `0x4a0078` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2110 | `0x4a0078` | **CBRANCH** | `` | `(ram, 0x4a0058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x4a007c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x4a007c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x4a007c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x4a0084` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 2115 | `0x4a0084` | **CBRANCH** | `` | `(ram, 0x4a0158, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2116 | `0x4a0084` | **COPY** | `(unique, 0x10003d09, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 2117 | `0x4a0088` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2118 | `0x4a0088` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x4a0088` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10003d01, 8), (unique, 0x10003d09, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x4a0088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x4a0090` | **INT_ADD** | `(unique, 0x10004021, 8)` | `(unique, 0x10004019, 8), (unique, 0x10001393, 8)` | Integer addition |
| 2122 | `0x4a0090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2123 | `0x4a0090` | **INT_ADD** | `(unique, 0x10001393, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 2124 | `0x4a0090` | **CAST** | `(unique, 0x10004019, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2125 | `0x4a0090` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10004021, 8)` | Type cast without changing bit representation |
| 2126 | `0x4a0094` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 2127 | `0x4a0098` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2128 | `0x4a009c` | **INT_ADD** | `(unique, 0x10004031, 8)` | `(unique, 0x10004029, 8), (unique, 0x1000139b, 8)` | Integer addition |
| 2129 | `0x4a009c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2130 | `0x4a009c` | **INT_ADD** | `(unique, 0x1000139b, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 2131 | `0x4a009c` | **CAST** | `(unique, 0x10004029, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2132 | `0x4a009c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10004031, 8)` | Type cast without changing bit representation |
| 2133 | `0x4a00a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2134 | `0x4a00a4` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x4a00ac` | **INT_ADD** | `(unique, 0x10004041, 8)` | `(unique, 0x10004039, 8), (unique, 0x100013a3, 8)` | Integer addition |
| 2136 | `0x4a00ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2137 | `0x4a00ac` | **INT_ADD** | `(unique, 0x100013a3, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 2138 | `0x4a00ac` | **CAST** | `(unique, 0x10004039, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2139 | `0x4a00ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10004041, 8)` | Type cast without changing bit representation |
| 2140 | `0x4a00b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 2141 | `0x4a00b4` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x4a00b8` | **INT_ADD** | `(unique, 0x10004051, 8)` | `(unique, 0x10004049, 8), (register, 0x4048, 8)` | Integer addition |
| 2143 | `0x4a00b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2144 | `0x4a00b8` | **CAST** | `(unique, 0x10004049, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2145 | `0x4a00b8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004051, 8)` | Type cast without changing bit representation |
| 2146 | `0x4a00c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2147 | `0x4a00c0` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x4a00c8` | **INT_ADD** | `(unique, 0x10004061, 8)` | `(unique, 0x10004059, 8), (unique, 0x100013ab, 8)` | Integer addition |
| 2149 | `0x4a00c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2150 | `0x4a00c8` | **INT_ADD** | `(unique, 0x100013ab, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 2151 | `0x4a00c8` | **CAST** | `(unique, 0x10004059, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2152 | `0x4a00c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10004061, 8)` | Type cast without changing bit representation |
| 2153 | `0x4a00cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 2154 | `0x4a00d0` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2155 | `0x4a00d4` | **INT_ADD** | `(unique, 0x10004071, 8)` | `(unique, 0x10004069, 8), (unique, 0x100013b3, 8)` | Integer addition |
| 2156 | `0x4a00d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2157 | `0x4a00d4` | **INT_ADD** | `(unique, 0x100013b3, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 2158 | `0x4a00d4` | **CAST** | `(unique, 0x10004069, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2159 | `0x4a00d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10004071, 8)` | Type cast without changing bit representation |
| 2160 | `0x4a00dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2161 | `0x4a00dc` | **CBRANCH** | `` | `(ram, 0x4a006c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2162 | `0x4a00e4` | **INT_ADD** | `(unique, 0x10004081, 8)` | `(unique, 0x10004079, 8), (unique, 0x100013bb, 8)` | Integer addition |
| 2163 | `0x4a00e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2164 | `0x4a00e4` | **INT_ADD** | `(unique, 0x100013bb, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 2165 | `0x4a00e4` | **CAST** | `(unique, 0x10004079, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2166 | `0x4a00e4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10004081, 8)` | Type cast without changing bit representation |
| 2167 | `0x4a00e8` | **INT_ADD** | `(unique, 0x10004091, 8)` | `(unique, 0x10004089, 8), (unique, 0x100013c3, 8)` | Integer addition |
| 2168 | `0x4a00e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2169 | `0x4a00e8` | **INT_ADD** | `(unique, 0x100013c3, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer addition |
| 2170 | `0x4a00e8` | **CAST** | `(unique, 0x10004089, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2171 | `0x4a00e8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10004091, 8)` | Type cast without changing bit representation |
| 2172 | `0x4a00f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 2173 | `0x4a00f0` | **CBRANCH** | `` | `(ram, 0x4a0040, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2174 | `0x4a00f8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2175 | `0x4a0100` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 2176 | `0x4a0104` | **INT_LEFT** | `(register, 0x40d8, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Left bit shift |
| 2177 | `0x4a0108` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2178 | `0x4a0108` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2179 | `0x4a0108` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x4a0108` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x4a0108` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x4a0108` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x4a0108` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x4a0108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x4a0108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x4a0108` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x4a010c` | **PTRSUB** | `(unique, 0x10002b2d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x4a010c` | **PTRADD** | `(unique, 0x10004099, 8)` | `(unique, 0x10002b2d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2209 | `0x4a010c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10004099, 8)` | Type cast without changing bit representation |
| 2210 | `0x4a0110` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x4a0110` | **INT_ADD** | `(unique, 0x100040a9, 8)` | `(unique, 0x100040a1, 8), (register, 0x40d8, 8)` | Integer addition |
| 2212 | `0x4a0110` | **CAST** | `(unique, 0x100040a1, 8)` | `(unique, 0x100013eb, 8)` | Type cast without changing bit representation |
| 2213 | `0x4a0110` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100040a9, 8)` | Type cast without changing bit representation |
| 2214 | `0x4a0114` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (unique, 0x23700, 8), (unique, 0x48400, 8), (uniq...` | Direct function call |
| 2215 | `0x4a0114` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4a0114` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4a0114` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4a0114` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4a0114` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4a0114` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4a0114` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4a0114` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4a0114` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x19da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4a0114` | **CAST** | `(unique, 0x100040b1, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2238 | `0x4a0118` | **CBRANCH** | `` | `(ram, 0x4a013c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2239 | `0x4a0118` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2240 | `0x4a0118` | **COPY** | `(unique, 0x10003ddd, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 2241 | `0x4a012c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1, 4)` | Integer addition |
| 2242 | `0x4a0130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100040b9, 4)` | Sign-extend integer to a larger bit-width |
| 2243 | `0x4a0130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 2244 | `0x4a0130` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4a0130` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4a0130` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4a0130` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4a0130` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(const, 0x0, 8), (const, 0xa75590, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x4a0130` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x4a0130` | **CAST** | `(unique, 0x100040b9, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 2256 | `0x4a0138` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x255, 4), (unique, 0x100040bd, 4)` | Signed integer less-than (<) |
| 2257 | `0x4a0138` | **CBRANCH** | `` | `(ram, 0x4a002c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2258 | `0x4a0138` | **COPY** | `(unique, 0x10003de1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2259 | `0x4a0138` | **CAST** | `(unique, 0x100040bd, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 2260 | `0x4a013c` | **INT_ADD** | `(unique, 0x100040c9, 8)` | `(unique, 0x100040c1, 8), (unique, 0x100013cb, 8)` | Integer addition |
| 2261 | `0x4a013c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2262 | `0x4a013c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2263 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x4a013c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x4a013c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10003ddd, 4), (unique, 0x10003de1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x4a013c` | **INT_ADD** | `(unique, 0x100013cb, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer addition |
| 2274 | `0x4a013c` | **CAST** | `(unique, 0x100040c1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2275 | `0x4a013c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100040c9, 8)` | Type cast without changing bit representation |
| 2276 | `0x4a0140` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2277 | `0x4a0144` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Integer addition |
| 2278 | `0x4a0148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 2279 | `0x4a0148` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2280 | `0x4a0150` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2281 | `0x4a0150` | **CBRANCH** | `` | `(ram, 0x4a0108, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2282 | `0x4a0158` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x4a0158` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10003de9, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x4a0158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x4a016c` | **CBRANCH** | `` | `(ram, 0x4a0484, 1), (unique, 0x1000399a, 1)` | Conditional branch based on boolean condition |
| 2306 | `0x4a016c` | **INT_EQUAL** | `(unique, 0x10000770, 1)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2307 | `0x4a016c` | **INT_EQUAL** | `(unique, 0x10000771, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2308 | `0x4a016c` | **INT_EQUAL** | `(unique, 0x10000772, 1)` | `(unique, 0x100025cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2309 | `0x4a016c` | **BOOL_AND** | `(unique, 0x1000399a, 1)` | `(unique, 0x1000399b, 1), (unique, 0x10000770, 1)` | Boolean AND |
| 2310 | `0x4a016c` | **BOOL_AND** | `(unique, 0x1000399b, 1)` | `(unique, 0x10000771, 1), (unique, 0x10000772, 1)` | Boolean AND |
| 2311 | `0x4a0180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2312 | `0x4a0180` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4a0180` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4a0180` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4a0180` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4a0180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x4a0184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2323 | `0x4a0184` | **CBRANCH** | `` | `(ram, 0x4a04bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2324 | `0x4a0188` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2325 | `0x4a0194` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2326 | `0x4a0198` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2327 | `0x4a01a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100025cc, 4)` | Zero-extend integer to a larger bit-width |
| 2328 | `0x4a01b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Zero-extend integer to a larger bit-width |
| 2329 | `0x4a01c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffea4, 4)` | Zero-extend integer to a larger bit-width |
| 2330 | `0x4a01c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2331 | `0x4a01c8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x4a01c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x4a01c8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x4a01c8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4a01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x4a01c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x4a01cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2357 | `0x4a01dc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2358 | `0x4a01dc` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x4a01dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bcb, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2360 | `0x4a01dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2361 | `0x4a01dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2362 | `0x4a01dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2363 | `0x4a01dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2364 | `0x4a01f4` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2365 | `0x4a01f4` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 2366 | `0x4a01f4` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 2367 | `0x4a01f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100040fa, 4)` | Signed integer less-than (<) |
| 2368 | `0x4a01f8` | **CBRANCH** | `` | `(ram, 0x4a0294, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2369 | `0x4a01f8` | **CAST** | `(unique, 0x100040fa, 4)` | `(unique, 0x100025cc, 4)` | Type cast without changing bit representation |
| 2370 | `0x4a0208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x4a020c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2372 | `0x4a020c` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2373 | `0x4a020c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2374 | `0x4a020c` | **COPY** | `(unique, 0x10003d79, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2375 | `0x4a0210` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 2376 | `0x4a0210` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2377 | `0x4a0210` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x4a0210` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10003d79, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x4a0210` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x4a0210` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x4a0210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x4a0210` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x4a0214` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10001423, 8)` | Load value from memory address |
| 2403 | `0x4a0214` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x4a0218` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2405 | `0x4a021c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 2406 | `0x4a021c` | **CBRANCH** | `` | `(ram, 0x4a0244, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2407 | `0x4a0228` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2408 | `0x4a0228` | **INT_SEXT** | `(unique, 0x10000767, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2409 | `0x4a0228` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x4a0228` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd3, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2411 | `0x4a022c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2412 | `0x4a022c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x4a0238` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x4a0238` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000099b, 8), (unique, 0x10000767, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x4a023c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2416 | `0x4a0240` | **BRANCH** | `` | `(ram, 0x4a0278, 1)` | Unconditional jump to target address |
| 2417 | `0x4a0244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2418 | `0x4a0244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x4a0248` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000765, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2420 | `0x4a0248` | **CBRANCH** | `` | `(ram, 0x4a0288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2421 | `0x4a0248` | **INT_AND** | `(unique, 0x10000765, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2422 | `0x4a024c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100040fe, 8)` | Load value from memory address |
| 2423 | `0x4a024c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x4a024c` | **PTRSUB** | `(unique, 0x100040fe, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2425 | `0x4a0250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2426 | `0x4a0250` | **CBRANCH** | `` | `(ram, 0x4a0288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2427 | `0x4a025c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2428 | `0x4a025c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x4a025c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bdb, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2430 | `0x4a0260` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10004106, 8)` | Load value from memory address |
| 2431 | `0x4a0260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x4a0260` | **PTRSUB** | `(unique, 0x10004106, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2433 | `0x4a0264` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 2434 | `0x4a0264` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2435 | `0x4a0274` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2436 | `0x4a0274` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x24, 8)` | Integer multiplication |
| 2437 | `0x4a0274` | **INT_ADD** | `(unique, 0x10004116, 8)` | `(unique, 0x1000410e, 8), (unique, 0x6df00, 8)` | Integer addition |
| 2438 | `0x4a0274` | **CAST** | `(unique, 0x1000410e, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2439 | `0x4a0274` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10004116, 8)` | Type cast without changing bit representation |
| 2440 | `0x4a0278` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4a0278` | **MULTIEQUAL** | `(unique, 0x4d100, 4)` | `(unique, 0x4d100, 4), (unique, 0x4d100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4a0278` | **PTRSUB** | `(unique, 0x1000411e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x4a0278` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000411e, 8)` | Type cast without changing bit representation |
| 2444 | `0x4a0280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c68c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2445 | `0x4a0280` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4a0280` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4a0280` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4a0280` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4a0280` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4a0280` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4a0280` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4a0280` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4a0280` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4a0280` | **CAST** | `(unique, 0x10004126, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2468 | `0x4a0284` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 2469 | `0x4a0288` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2470 | `0x4a0288` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4a0288` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x4a0288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x4a0288` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x5a100, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x4a028c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2494 | `0x4a0290` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2495 | `0x4a0290` | **CBRANCH** | `` | `(ram, 0x4a0210, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x4a0294` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x4a0294` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x4a0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x4a0294` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x4a029c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000412e, 4)` | Signed integer less-than (<) |
| 2520 | `0x4a029c` | **CBRANCH** | `` | `(ram, 0x4a0374, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2521 | `0x4a029c` | **CAST** | `(unique, 0x1000412e, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 2522 | `0x4a02ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74b30, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x4a02b4` | **PTRADD** | `(unique, 0x100014ab, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2524 | `0x4a02b8` | **PTRADD** | `(unique, 0x100014bb, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2525 | `0x4a02b8` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(unique, 0x100014bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x4a02b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x4a02bc` | **COPY** | `(unique, 0x10003d71, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2528 | `0x4a02c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10003d71, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x4a02c0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x4a02c0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x4a02c0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x4a02c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x4a02c0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x4a02c8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2554 | `0x4a02c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2555 | `0x4a02c8` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x4a02c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000be3, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2557 | `0x4a02cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2558 | `0x4a02cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x4a02d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 2560 | `0x4a02d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2561 | `0x4a02e0` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x4a02e0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100009a3, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2563 | `0x4a02e8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2564 | `0x4a02ec` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2565 | `0x4a02ec` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2566 | `0x4a02ec` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2567 | `0x4a02f0` | **PTRSUB** | `(unique, 0x10004132, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x4a02f0` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10004132, 8)` | Type cast without changing bit representation |
| 2569 | `0x4a02f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c960, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2570 | `0x4a02f4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4a02f4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4a02f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4a02f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4a02f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4a02f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4a02f4` | **CAST** | `(unique, 0x1000413a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2593 | `0x4a02f8` | **CBRANCH** | `` | `(ram, 0x4a0368, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x4a02fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2595 | `0x4a02fc` | **PTRADD** | `(unique, 0x10001503, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2596 | `0x4a02fc` | **PTRSUB** | `(unique, 0x1000150b, 8)` | `(unique, 0x10001503, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x4a02fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000150b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x4a0300` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2599 | `0x4a0308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2600 | `0x4a0308` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4a0308` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4a0308` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4a0308` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4a0308` | **PTRADD** | `(unique, 0x1000153b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2610 | `0x4a0308` | **PTRSUB** | `(unique, 0x10001543, 8)` | `(unique, 0x1000153b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x4a0308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001543, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x4a030c` | **PTRSUB** | `(unique, 0x100039ed, 8)` | `(unique, 0x100014ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x4a030c` | **PTRSUB** | `(unique, 0x100039f5, 8)` | `(unique, 0x100039ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x4a030c` | **PTRSUB** | `(unique, 0x100039fd, 8)` | `(unique, 0x100014ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x4a030c` | **PTRSUB** | `(unique, 0x10003a05, 8)` | `(unique, 0x100039fd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x4a030c` | **LOAD** | `(unique, 0x10003a0d, 1)` | `(const, 0x1b1, 4), (unique, 0x100039f5, 8)` | Load value from memory address |
| 2617 | `0x4a030c` | **LOAD** | `(unique, 0x10003a0e, 1)` | `(const, 0x1b1, 4), (unique, 0x10003a05, 8)` | Load value from memory address |
| 2618 | `0x4a0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a17, 8), (unique, 0x10003a0d, 1)` | Store value to memory address |
| 2619 | `0x4a0310` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4a0310` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4a0310` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4a0310` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4a0310` | **PTRADD** | `(unique, 0x10001553, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2629 | `0x4a0310` | **PTRSUB** | `(unique, 0x10003a0f, 8)` | `(unique, 0x10001553, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x4a0310` | **PTRSUB** | `(unique, 0x10003a17, 8)` | `(unique, 0x10003a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x4a0310` | **PTRSUB** | `(unique, 0x10003a1f, 8)` | `(unique, 0x10001553, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x4a0310` | **PTRSUB** | `(unique, 0x10003a27, 8)` | `(unique, 0x10003a1f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x4a0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a27, 8), (unique, 0x10003a0e, 1)` | Store value to memory address |
| 2634 | `0x4a0318` | **CBRANCH** | `` | `(ram, 0x4a0364, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 2635 | `0x4a0320` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2636 | `0x4a0324` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 2637 | `0x4a0324` | **CBRANCH** | `` | `(ram, 0x4a0368, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x4a032c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2639 | `0x4a0334` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 2640 | `0x4a0334` | **CBRANCH** | `` | `(ram, 0x4a0368, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2641 | `0x4a0338` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2642 | `0x4a0348` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2643 | `0x4a034c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2644 | `0x4a034c` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 2645 | `0x4a034c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 2646 | `0x4a035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2647 | `0x4a035c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4a035c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4a035c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4a035c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4a035c` | **PTRADD** | `(unique, 0x1000156b, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2657 | `0x4a035c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000156b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x4a0360` | **BRANCH** | `` | `(ram, 0x4a0368, 1)` | Unconditional jump to target address |
| 2659 | `0x4a0364` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2660 | `0x4a0368` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2661 | `0x4a0368` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x4a0368` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x4a0368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x4a0368` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x4a036c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2674 | `0x4a0370` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2675 | `0x4a0370` | **CBRANCH** | `` | `(ram, 0x4a02c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x4a0374` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x4a0374` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x4a0374` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x4a0374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x4a0374` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x4a0380` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10004142, 4)` | Signed integer less-than (<) |
| 2701 | `0x4a0380` | **CBRANCH** | `` | `(ram, 0x4a0434, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2702 | `0x4a0380` | **CAST** | `(unique, 0x10004142, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 2703 | `0x4a0390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa75590, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x4a0398` | **PTRADD** | `(unique, 0x1000158b, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2705 | `0x4a0398` | **PTRSUB** | `(unique, 0x10001593, 8)` | `(unique, 0x1000158b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x4a0398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001593, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x4a0398` | **COPY** | `(unique, 0x10003d69, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2708 | `0x4a039c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10003d69, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x4a039c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4a039c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4a039c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x4a039c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x4a039c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x4a03a4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2734 | `0x4a03a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2735 | `0x4a03a4` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(const, 0x0, 8), (const, 0xa74630, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x4a03a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000beb, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2737 | `0x4a03b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2738 | `0x4a03b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2739 | `0x4a03b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x4a03b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x4a03b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 2742 | `0x4a03b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2743 | `0x4a03b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2744 | `0x4a03bc` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x4a03bc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100009ab, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2746 | `0x4a03c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2747 | `0x4a03c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x4a03c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2749 | `0x4a03cc` | **PTRADD** | `(unique, 0x10004146, 8)` | `(unique, 0x48700, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2750 | `0x4a03cc` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10004146, 8)` | Type cast without changing bit representation |
| 2751 | `0x4a03d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2752 | `0x4a03d0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2753 | `0x4a03d0` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2754 | `0x4a03d4` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x4a03d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d164, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 2756 | `0x4a03d8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4a03d8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4a03d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4a03d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4a03d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4a03d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4a03d8` | **CAST** | `(unique, 0x1000414e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2779 | `0x4a03d8` | **CAST** | `(unique, 0x10004156, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 2780 | `0x4a03dc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40a0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 2781 | `0x4a03e0` | **CBRANCH** | `` | `(ram, 0x4a0428, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2782 | `0x4a03e8` | **CBRANCH** | `` | `(ram, 0x4a0428, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 2783 | `0x4a03f0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2784 | `0x4a03f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 2785 | `0x4a03f4` | **CBRANCH** | `` | `(ram, 0x4a0428, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2786 | `0x4a03f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2787 | `0x4a0400` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 2788 | `0x4a0400` | **CBRANCH** | `` | `(ram, 0x4a0428, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2789 | `0x4a0404` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2790 | `0x4a0408` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2791 | `0x4a0414` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2792 | `0x4a0420` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2793 | `0x4a0420` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 2794 | `0x4a0420` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 2795 | `0x4a0424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2796 | `0x4a0424` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4a0424` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4a0424` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4a0424` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4a0424` | **PTRADD** | `(unique, 0x100015f3, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x4a0424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015f3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x4a0428` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2808 | `0x4a0428` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x4a0428` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x4a0428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x4a0428` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x5a100, 1), (unique, 0x5a100, 1), (register, 0x40a0, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x4a042c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2821 | `0x4a0430` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2822 | `0x4a0430` | **CBRANCH** | `` | `(ram, 0x4a039c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2823 | `0x4a0434` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2824 | `0x4a0434` | **CBRANCH** | `` | `(ram, 0x4a0464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2825 | `0x4a0434` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x4a0434` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x4a0434` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x4a0434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x4a0434` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x4a0440` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2850 | `0x4a0444` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 2851 | `0x4a0444` | **CBRANCH** | `` | `(ram, 0x4a04c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2852 | `0x4a0448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 2853 | `0x4a044c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2854 | `0x4a045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2855 | `0x4a045c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4a045c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4a045c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4a045c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4a045c` | **PTRADD** | `(unique, 0x10001613, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2865 | `0x4a045c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001613, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x4a0460` | **BRANCH** | `` | `(ram, 0x4a046c, 1)` | Unconditional jump to target address |
| 2867 | `0x4a046c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x4a046c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x4a0470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2878 | `0x4a047c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2879 | `0x4a047c` | **CBRANCH** | `` | `(ram, 0x4a01c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2880 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2881 | `0x4a0488` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2882 | `0x4a0488` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2883 | `0x4a0488` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2884 | `0x4a0488` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2885 | `0x4a0488` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2886 | `0x4a0488` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2887 | `0x4a0488` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2888 | `0x4a0488` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2889 | `0x4a0488` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2890 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 2891 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 2892 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 2893 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 2894 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2895 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2896 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2897 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2898 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2899 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2900 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2901 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2902 | `0x4a0488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2903 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2904 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2905 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2906 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2907 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2908 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2909 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2910 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2911 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2912 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2913 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2914 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2915 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2916 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2917 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2918 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2919 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2920 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2921 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2922 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2923 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2924 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2925 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2926 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2927 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2928 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2929 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2930 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2931 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2932 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2933 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2934 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2935 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2936 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2937 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2938 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2939 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2940 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2941 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2942 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2943 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2944 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2945 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2946 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2947 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2948 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2949 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2950 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2951 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2952 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2953 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2954 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2955 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2956 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2957 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2958 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2959 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2960 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2961 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2962 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2963 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2964 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2965 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2966 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2967 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2968 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2969 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2970 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2971 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2972 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2973 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(unique, 0x100025d0, 1)` | Direct copy/assignment of a value |
| 2974 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(unique, 0x100025d1, 1)` | Direct copy/assignment of a value |
| 2975 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(unique, 0x100025d2, 1)` | Direct copy/assignment of a value |
| 2976 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(unique, 0x100025d3, 8)` | Direct copy/assignment of a value |
| 2977 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(unique, 0x100025db, 4)` | Direct copy/assignment of a value |
| 2978 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(unique, 0x100025df, 1)` | Direct copy/assignment of a value |
| 2979 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100025e0, 8)` | Direct copy/assignment of a value |
| 2980 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100025e8, 4)` | Direct copy/assignment of a value |
| 2981 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100025ec, 1)` | Direct copy/assignment of a value |
| 2982 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2983 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2984 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2985 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2986 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2987 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2988 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2989 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 2990 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 2991 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 2992 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2993 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 2994 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 2995 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 2996 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 2997 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 2998 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 2999 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 3000 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 3001 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 3002 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3003 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 3004 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 3005 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 3006 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 3007 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 3008 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 3009 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 3010 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 3011 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 3012 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3013 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 3014 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 3015 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 3016 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 3017 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 3018 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 3019 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 3020 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 3021 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 3022 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3023 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 3024 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 3025 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 3026 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 3027 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 3028 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 3029 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 3030 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 3031 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 3032 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3033 | `0x4a04b8` | **COPY** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1)` | Direct copy/assignment of a value |
| 3034 | `0x4a04b8` | **COPY** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1)` | Direct copy/assignment of a value |
| 3035 | `0x4a04b8` | **COPY** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1)` | Direct copy/assignment of a value |
| 3036 | `0x4a04b8` | **COPY** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8)` | Direct copy/assignment of a value |
| 3037 | `0x4a04b8` | **COPY** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4)` | Direct copy/assignment of a value |
| 3038 | `0x4a04b8` | **COPY** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1)` | Direct copy/assignment of a value |
| 3039 | `0x4a04b8` | **COPY** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8)` | Direct copy/assignment of a value |
| 3040 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4)` | Direct copy/assignment of a value |
| 3041 | `0x4a04b8` | **COPY** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1)` | Direct copy/assignment of a value |
| 3042 | `0x4a04b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3043 | `0x4a04c0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3044 | `0x4a04c4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000415e, 8)` | Load value from memory address |
| 3045 | `0x4a04c4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x4a04c4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x4a04c4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x4a04c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x4a04c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x4a04c4` | **PTRSUB** | `(unique, 0x1000415e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3070 | `0x4a04c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3071 | `0x4a04c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x4a04d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000766, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3073 | `0x4a04d0` | **CBRANCH** | `` | `(ram, 0x4a0564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x4a04d0` | **INT_AND** | `(unique, 0x10000766, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3075 | `0x4a04d0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3076 | `0x4a04d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 3077 | `0x4a04d8` | **CBRANCH** | `` | `(ram, 0x4a0684, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3078 | `0x4a04e4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3079 | `0x4a04e8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3080 | `0x4a04f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100043dc, 8)` | Load value from memory address |
| 3081 | `0x4a04f4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x4a04f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x4a04f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x4a04f4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x4a04f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x4a04f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x4a04f4` | **PTRSUB** | `(unique, 0x100043dc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3107 | `0x4a04fc` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3108 | `0x4a04fc` | **PTRSUB** | `(unique, 0x10002b5d, 8)` | `(unique, 0x1000163b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x4a04fc` | **PTRSUB** | `(unique, 0x1000330f, 8)` | `(unique, 0x10002b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x4a04fc` | **INT_ADD** | `(unique, 0x100043ec, 8)` | `(unique, 0x100043e4, 8), (register, 0x40a0, 8)` | Integer addition |
| 3111 | `0x4a04fc` | **CAST** | `(unique, 0x100043e4, 8)` | `(unique, 0x1000330f, 8)` | Type cast without changing bit representation |
| 3112 | `0x4a04fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100043ec, 8)` | Type cast without changing bit representation |
| 3113 | `0x4a0500` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d03, 8), (unique, 0x24100, 8)` | Direct function call |
| 3114 | `0x4a0500` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3115 | `0x4a0500` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3116 | `0x4a0500` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3117 | `0x4a0500` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4a0500` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4a0500` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4a0500` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4a0500` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4a0500` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4a0500` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4a0500` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4a0500` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x4a0504` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x4a0504` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x10000b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x4a0504` | **PTRSUB** | `(unique, 0x10002b6d, 8)` | `(unique, 0x1000164b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x4a0504` | **PTRSUB** | `(unique, 0x1000331f, 8)` | `(unique, 0x10002b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x4a0504` | **INT_ADD** | `(unique, 0x100043fc, 8)` | `(unique, 0x100043f4, 8), (register, 0x40a0, 8)` | Integer addition |
| 3145 | `0x4a0504` | **CAST** | `(unique, 0x100043f4, 8)` | `(unique, 0x1000331f, 8)` | Type cast without changing bit representation |
| 3146 | `0x4a0504` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100043fc, 8)` | Type cast without changing bit representation |
| 3147 | `0x4a0508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3148 | `0x4a0508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3149 | `0x4a0508` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4a0508` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4a0508` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4a0508` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4a0508` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4a0508` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4a0508` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4a0508` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x4a0508` | **PTRSUB** | `(unique, 0x1000250b, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x4a0508` | **PTRSUB** | `(unique, 0x10002b7d, 8)` | `(unique, 0x1000250b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x4a0508` | **PTRSUB** | `(unique, 0x10003337, 8)` | `(unique, 0x10002b7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x4a0508` | **INT_ADD** | `(unique, 0x1000440c, 8)` | `(unique, 0x10004404, 8), (register, 0x40a0, 8)` | Integer addition |
| 3172 | `0x4a0508` | **CAST** | `(unique, 0x10004404, 8)` | `(unique, 0x10003337, 8)` | Type cast without changing bit representation |
| 3173 | `0x4a0508` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000440c, 8)` | Type cast without changing bit representation |
| 3174 | `0x4a050c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3175 | `0x4a050c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4a050c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4a050c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4a050c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4a050c` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x4a050c` | **PTRSUB** | `(unique, 0x1000251b, 8)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x4a050c` | **PTRSUB** | `(unique, 0x10002b8d, 8)` | `(unique, 0x1000251b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3187 | `0x4a050c` | **PTRSUB** | `(unique, 0x1000334f, 8)` | `(unique, 0x10002b8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3188 | `0x4a050c` | **INT_ADD** | `(unique, 0x1000441c, 8)` | `(unique, 0x10004414, 8), (register, 0x40a0, 8)` | Integer addition |
| 3189 | `0x4a050c` | **CAST** | `(unique, 0x10004414, 8)` | `(unique, 0x1000334f, 8)` | Type cast without changing bit representation |
| 3190 | `0x4a050c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000441c, 8)` | Type cast without changing bit representation |
| 3191 | `0x4a0510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004424, 8)` | Load value from memory address |
| 3192 | `0x4a0510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x4a0510` | **PTRSUB** | `(unique, 0x10004424, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3194 | `0x4a051c` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x4a051c` | **PTRSUB** | `(unique, 0x10002b9d, 8)` | `(unique, 0x10001683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x4a051c` | **PTRSUB** | `(unique, 0x1000335f, 8)` | `(unique, 0x10002b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x4a051c` | **INT_ADD** | `(unique, 0x10004434, 8)` | `(unique, 0x1000442c, 8), (register, 0x40a0, 8)` | Integer addition |
| 3198 | `0x4a051c` | **CAST** | `(unique, 0x1000442c, 8)` | `(unique, 0x1000335f, 8)` | Type cast without changing bit representation |
| 3199 | `0x4a051c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10004434, 8)` | Type cast without changing bit representation |
| 3200 | `0x4a0520` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d0b, 8), (unique, 0x23700, 8)` | Direct function call |
| 3201 | `0x4a0520` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3202 | `0x4a0520` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3203 | `0x4a0520` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3204 | `0x4a0520` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x4a0520` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x4a0520` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4a0520` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4a0520` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4a0520` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4a0520` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4a0520` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4a0520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4a0520` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x4a0524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3228 | `0x4a0524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3229 | `0x4a0524` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4a0524` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4a0524` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4a0524` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4a0524` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4a0524` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4a0524` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4a0524` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x4a0524` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3249 | `0x4a0524` | **PTRSUB** | `(unique, 0x10002533, 8)` | `(unique, 0x10000b83, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x4a0524` | **PTRSUB** | `(unique, 0x1000254b, 8)` | `(unique, 0x10000b93, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x4a0524` | **PTRSUB** | `(unique, 0x10002bad, 8)` | `(unique, 0x10002533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x4a0524` | **PTRSUB** | `(unique, 0x10002bbd, 8)` | `(unique, 0x1000254b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x4a0524` | **PTRSUB** | `(unique, 0x1000336f, 8)` | `(unique, 0x10002bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x4a0524` | **INT_ADD** | `(unique, 0x10004444, 8)` | `(unique, 0x1000443c, 8), (register, 0x40a0, 8)` | Integer addition |
| 3255 | `0x4a0524` | **PTRSUB** | `(unique, 0x10003387, 8)` | `(unique, 0x10002bbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x4a0524` | **INT_ADD** | `(unique, 0x10004454, 8)` | `(unique, 0x1000444c, 8), (register, 0x40a0, 8)` | Integer addition |
| 3257 | `0x4a0524` | **CAST** | `(unique, 0x1000443c, 8)` | `(unique, 0x1000336f, 8)` | Type cast without changing bit representation |
| 3258 | `0x4a0524` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10004444, 8)` | Type cast without changing bit representation |
| 3259 | `0x4a0524` | **CAST** | `(unique, 0x1000444c, 8)` | `(unique, 0x10003387, 8)` | Type cast without changing bit representation |
| 3260 | `0x4a0524` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10004454, 8)` | Type cast without changing bit representation |
| 3261 | `0x4a0528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3262 | `0x4a0528` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4a0528` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4a0528` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4a0528` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4a0528` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x4a0528` | **PTRSUB** | `(unique, 0x10002563, 8)` | `(unique, 0x10000ba3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x4a0528` | **PTRSUB** | `(unique, 0x10002bcd, 8)` | `(unique, 0x10002563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x4a0528` | **PTRSUB** | `(unique, 0x1000339f, 8)` | `(unique, 0x10002bcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x4a0528` | **INT_ADD** | `(unique, 0x10004464, 8)` | `(unique, 0x1000445c, 8), (register, 0x40a0, 8)` | Integer addition |
| 3276 | `0x4a0528` | **CAST** | `(unique, 0x1000445c, 8)` | `(unique, 0x1000339f, 8)` | Type cast without changing bit representation |
| 3277 | `0x4a0528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10004464, 8)` | Type cast without changing bit representation |
| 3278 | `0x4a052c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000446c, 8)` | Load value from memory address |
| 3279 | `0x4a052c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3280 | `0x4a052c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x4a052c` | **PTRSUB** | `(unique, 0x1000446c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3282 | `0x4a0530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 3283 | `0x4a0534` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 3284 | `0x4a053c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 3285 | `0x4a053c` | **CBRANCH** | `` | `(ram, 0x4a04f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3286 | `0x4a0544` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3287 | `0x4a0544` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 3288 | `0x4a0544` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3289 | `0x4a0548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 3290 | `0x4a0548` | **CBRANCH** | `` | `(ram, 0x4a08ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3291 | `0x4a0550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3292 | `0x4a0558` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 3293 | `0x4a0558` | **CBRANCH** | `` | `(ram, 0x4a0694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3294 | `0x4a0558` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3295 | `0x4a055c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3296 | `0x4a0560` | **BRANCH** | `` | `(ram, 0x4a06e4, 1)` | Unconditional jump to target address |
| 3297 | `0x4a056c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 3298 | `0x4a056c` | **CBRANCH** | `` | `(ram, 0x4a0f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3299 | `0x4a0570` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3300 | `0x4a0574` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 3301 | `0x4a0578` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3302 | `0x4a0578` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x4a0578` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x4a0578` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x4a0578` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3314 | `0x4a057c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10004166, 8)` | Load value from memory address |
| 3315 | `0x4a057c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x4a057c` | **PTRSUB** | `(unique, 0x10004166, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3317 | `0x4a0580` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3318 | `0x4a0584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 3319 | `0x4a0584` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x4a0584` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x4a0584` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4a0584` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4a0584` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3329 | `0x4a0584` | **PTRSUB** | `(unique, 0x10002bdd, 8)` | `(unique, 0x100016c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x4a0584` | **PTRSUB** | `(unique, 0x100033af, 8)` | `(unique, 0x10002bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3331 | `0x4a0584` | **INT_ADD** | `(unique, 0x10004176, 8)` | `(unique, 0x1000416e, 8), (register, 0x4048, 8)` | Integer addition |
| 3332 | `0x4a0584` | **CAST** | `(unique, 0x1000416e, 8)` | `(unique, 0x100033af, 8)` | Type cast without changing bit representation |
| 3333 | `0x4a0584` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10004176, 8)` | Type cast without changing bit representation |
| 3334 | `0x4a0588` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000417e, 8)` | Load value from memory address |
| 3335 | `0x4a0588` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3336 | `0x4a0588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x4a0588` | **PTRSUB** | `(unique, 0x1000417e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3338 | `0x4a058c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Integer addition |
| 3339 | `0x4a0594` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 3340 | `0x4a0594` | **CBRANCH** | `` | `(ram, 0x4a0578, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3341 | `0x4a059c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 3342 | `0x4a059c` | **CBRANCH** | `` | `(ram, 0x4a0684, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3343 | `0x4a05ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3344 | `0x4a05b0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 3345 | `0x4a05b4` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x4a05b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a33, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x4a05b8` | **COPY** | `(unique, 0x10003d19, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 3348 | `0x4a05b8` | **COPY** | `(unique, 0x10003d59, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3349 | `0x4a05bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004186, 8)` | Load value from memory address |
| 3350 | `0x4a05bc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x4a05bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x4a05bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10003d19, 8), (unique, 0x10003d21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x4a05bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10003d59, 8), (unique, 0x10003d61, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x4a05bc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x4a05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x4a05bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x4a05bc` | **PTRSUB** | `(unique, 0x10004186, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3377 | `0x4a05c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3378 | `0x4a05c4` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x4a05c4` | **PTRSUB** | `(unique, 0x10002bed, 8)` | `(unique, 0x100016eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x4a05c4` | **PTRSUB** | `(unique, 0x100033bf, 8)` | `(unique, 0x10002bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x4a05c4` | **INT_ADD** | `(unique, 0x10004196, 8)` | `(unique, 0x1000418e, 8), (register, 0x40b0, 8)` | Integer addition |
| 3382 | `0x4a05c4` | **CAST** | `(unique, 0x1000418e, 8)` | `(unique, 0x100033bf, 8)` | Type cast without changing bit representation |
| 3383 | `0x4a05c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10004196, 8)` | Type cast without changing bit representation |
| 3384 | `0x4a05c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 3385 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4a05c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4a05c8` | **PTRADD** | `(unique, 0x10002bfd, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 3395 | `0x4a05c8` | **INT_ADD** | `(unique, 0x100041a6, 8)` | `(unique, 0x1000419e, 8), (const, 0x2, 8)` | Integer addition |
| 3396 | `0x4a05c8` | **CAST** | `(unique, 0x1000419e, 8)` | `(unique, 0x10002bfd, 8)` | Type cast without changing bit representation |
| 3397 | `0x4a05c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100041a6, 8)` | Type cast without changing bit representation |
| 3398 | `0x4a05cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100041ae, 8)` | Load value from memory address |
| 3399 | `0x4a05cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x4a05cc` | **PTRSUB** | `(unique, 0x100041ae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3401 | `0x4a05d4` | **INT_ADD** | `(unique, 0x100041be, 8)` | `(unique, 0x100041b6, 8), (unique, 0x1000170b, 8)` | Integer addition |
| 3402 | `0x4a05d4` | **INT_ADD** | `(unique, 0x1000170b, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 3403 | `0x4a05d4` | **CAST** | `(unique, 0x100041b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3404 | `0x4a05d4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100041be, 8)` | Type cast without changing bit representation |
| 3405 | `0x4a05d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d13, 8), (register, 0x4008, 8)` | Direct function call |
| 3406 | `0x4a05d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3407 | `0x4a05d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3408 | `0x4a05d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3409 | `0x4a05d8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4a05d8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4a05d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4a05d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4a05d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4a05d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4a05d8` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(const, 0x0, 8), (const, 0xa75f40, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x4a05dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3433 | `0x4a05dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100041d6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3434 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4a05dc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4a05dc` | **PTRADD** | `(unique, 0x10002c15, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 3453 | `0x4a05dc` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 3454 | `0x4a05dc` | **INT_ADD** | `(unique, 0x100041ce, 8)` | `(unique, 0x100041c6, 8), (const, 0x2, 8)` | Integer addition |
| 3455 | `0x4a05dc` | **CAST** | `(unique, 0x100041c6, 8)` | `(unique, 0x10002c15, 8)` | Type cast without changing bit representation |
| 3456 | `0x4a05dc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100041ce, 8)` | Type cast without changing bit representation |
| 3457 | `0x4a05dc` | **CAST** | `(unique, 0x100041d6, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 3458 | `0x4a05e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3459 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4a05e0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4a05e0` | **PTRADD** | `(unique, 0x10002c2d, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 3469 | `0x4a05e0` | **INT_ADD** | `(unique, 0x100041e6, 8)` | `(unique, 0x100041de, 8), (const, 0x1, 8)` | Integer addition |
| 3470 | `0x4a05e0` | **CAST** | `(unique, 0x100041de, 8)` | `(unique, 0x10002c2d, 8)` | Type cast without changing bit representation |
| 3471 | `0x4a05e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100041e6, 8)` | Type cast without changing bit representation |
| 3472 | `0x4a05e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100041ee, 8)` | Load value from memory address |
| 3473 | `0x4a05e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x4a05e4` | **PTRSUB** | `(unique, 0x100041ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3475 | `0x4a05e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 3476 | `0x4a05f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3477 | `0x4a05f0` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x4a05f0` | **PTRSUB** | `(unique, 0x10002c3d, 8)` | `(unique, 0x10001743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3479 | `0x4a05f0` | **INT_ADD** | `(unique, 0x100033df, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer addition |
| 3480 | `0x4a05f0` | **PTRSUB** | `(unique, 0x100033e7, 8)` | `(unique, 0x10002c3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3481 | `0x4a05f0` | **INT_ADD** | `(unique, 0x100041fe, 8)` | `(unique, 0x100041f6, 8), (unique, 0x100033df, 8)` | Integer addition |
| 3482 | `0x4a05f0` | **CAST** | `(unique, 0x100041f6, 8)` | `(unique, 0x100033e7, 8)` | Type cast without changing bit representation |
| 3483 | `0x4a05f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100041fe, 8)` | Type cast without changing bit representation |
| 3484 | `0x4a05f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Integer addition |
| 3485 | `0x4a05f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3486 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4a05f8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x4a05f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x4a05fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3497 | `0x4a05fc` | **PTRSUB** | `(unique, 0x1000175b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x4a05fc` | **PTRSUB** | `(unique, 0x10002c55, 8)` | `(unique, 0x1000175b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x4a05fc` | **PTRSUB** | `(unique, 0x100033ff, 8)` | `(unique, 0x10002c55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x4a05fc` | **INT_ADD** | `(unique, 0x1000420e, 8)` | `(unique, 0x10004206, 8), (register, 0x40b0, 8)` | Integer addition |
| 3501 | `0x4a05fc` | **CAST** | `(unique, 0x10004206, 8)` | `(unique, 0x100033ff, 8)` | Type cast without changing bit representation |
| 3502 | `0x4a05fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000420e, 8)` | Type cast without changing bit representation |
| 3503 | `0x4a0600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a2f, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 3504 | `0x4a0600` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4a0600` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4a0600` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4a0600` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4a0600` | **PTRADD** | `(unique, 0x10002c65, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 3514 | `0x4a0600` | **INT_ADD** | `(unique, 0x1000421e, 8)` | `(unique, 0x10004216, 8), (const, 0x2, 8)` | Integer addition |
| 3515 | `0x4a0600` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3516 | `0x4a0600` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x10003a3f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3517 | `0x4a0600` | **PTRSUB** | `(unique, 0x10003a2f, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x4a0600` | **PTRSUB** | `(unique, 0x10003a37, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x4a0600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a37, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 3520 | `0x4a0600` | **INT_RIGHT** | `(unique, 0x10003a3f, 2)` | `(unique, 0x10004226, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3521 | `0x4a0600` | **CAST** | `(unique, 0x10004216, 8)` | `(unique, 0x10002c65, 8)` | Type cast without changing bit representation |
| 3522 | `0x4a0600` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000421e, 8)` | Type cast without changing bit representation |
| 3523 | `0x4a0600` | **CAST** | `(unique, 0x10004226, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 3524 | `0x4a0604` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x10004228, 8)` | Load value from memory address |
| 3525 | `0x4a0604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3526 | `0x4a0604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x4a0604` | **PTRSUB** | `(unique, 0x10004228, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3528 | `0x4a060c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 3529 | `0x4a060c` | **CBRANCH** | `` | `(ram, 0x4a05bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3530 | `0x4a060c` | **COPY** | `(unique, 0x10003d21, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3531 | `0x4a060c` | **COPY** | `(unique, 0x10003d61, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 3532 | `0x4a0618` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 3533 | `0x4a0618` | **CBRANCH** | `` | `(ram, 0x4a0f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3534 | `0x4a062c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100025cc, 4)` | Zero-extend integer to a larger bit-width |
| 3535 | `0x4a0640` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3536 | `0x4a0644` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Zero-extend integer to a larger bit-width |
| 3537 | `0x4a065c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffea4, 4)` | Zero-extend integer to a larger bit-width |
| 3538 | `0x4a0668` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 3539 | `0x4a0680` | **BRANCH** | `` | `(ram, 0x4a0e88, 1)` | Unconditional jump to target address |
| 3540 | `0x4a0694` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 3541 | `0x4a0694` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3542 | `0x4a0698` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3543 | `0x4a069c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3544 | `0x4a069c` | **CBRANCH** | `` | `(ram, 0x4a06e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3545 | `0x4a06a4` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x300000002, 8)` | Direct copy/assignment of a value |
| 3546 | `0x4a06a4` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 3547 | `0x4a06b0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3548 | `0x4a06b4` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x4a06b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c83, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3550 | `0x4a06c0` | **COPY** | `(unique, 0x10003cd1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3551 | `0x4a06c4` | **INT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x4, 4)` | Integer addition |
| 3552 | `0x4a06c4` | **INT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5004, 4), (const, 0x4, 4)` | Integer addition |
| 3553 | `0x4a06c4` | **INT_ADD** | `(register, 0x5068, 4)` | `(register, 0x5008, 4), (const, 0x4, 4)` | Integer addition |
| 3554 | `0x4a06c4` | **INT_ADD** | `(register, 0x506c, 4)` | `(register, 0x500c, 4), (const, 0x4, 4)` | Integer addition |
| 3555 | `0x4a06c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x4a06c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10003cd1, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3557 | `0x4a06c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3558 | `0x4a06c4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10003a41, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3559 | `0x4a06c4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x4a06c4` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3561 | `0x4a06c4` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003a49, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3562 | `0x4a06c4` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x4a06c4` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 3564 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x4a06c4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x4a06c4` | **INT_RIGHT** | `(unique, 0x10003a41, 8)` | `(unique, 0x10004474, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3574 | `0x4a06c4` | **INT_RIGHT** | `(unique, 0x10003a49, 8)` | `(unique, 0x1000447c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3575 | `0x4a06c4` | **CAST** | `(unique, 0x10004474, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 3576 | `0x4a06c4` | **CAST** | `(unique, 0x1000447c, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 3577 | `0x4a06c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004484, 8), (register, 0x5008, 8)` | Store value to memory address |
| 3578 | `0x4a06c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000448c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 3579 | `0x4a06c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004494, 8), (register, 0x5068, 8)` | Store value to memory address |
| 3580 | `0x4a06c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000449c, 8), (unique, 0x1000033d, 8)` | Store value to memory address |
| 3581 | `0x4a06c8` | **PIECE** | `(unique, 0x1000033d, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3582 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1b6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1b88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4a06c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1b89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4a06c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3619 | `0x4a06c8` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3620 | `0x4a06c8` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3621 | `0x4a06c8` | **CAST** | `(unique, 0x10004484, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 3622 | `0x4a06c8` | **CAST** | `(unique, 0x1000448c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 3623 | `0x4a06c8` | **CAST** | `(unique, 0x10004494, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 3624 | `0x4a06c8` | **CAST** | `(unique, 0x1000449c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 3625 | `0x4a06cc` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x8, 4)` | Integer addition |
| 3626 | `0x4a06cc` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x8, 4)` | Integer addition |
| 3627 | `0x4a06cc` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x8, 4)` | Integer addition |
| 3628 | `0x4a06cc` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x8, 4)` | Integer addition |
| 3629 | `0x4a06cc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3630 | `0x4a06cc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 3631 | `0x4a06d0` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer subtraction |
| 3632 | `0x4a06d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3633 | `0x4a06d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3634 | `0x4a06d8` | **CBRANCH** | `` | `(ram, 0x4a06c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3635 | `0x4a06dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3636 | `0x4a06dc` | **CBRANCH** | `` | `(ram, 0x4a06e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3637 | `0x4a06e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3638 | `0x4a06e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4a06f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 3640 | `0x4a06f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x4a06f0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3642 | `0x4a06f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4a06f0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4a06f0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4a06f0` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x4a06f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c53, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3663 | `0x4a06f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 3664 | `0x4a06f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3665 | `0x4a06fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3666 | `0x4a0700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100044a4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 3667 | `0x4a0700` | **CBRANCH** | `` | `(ram, 0x4a06f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3668 | `0x4a0700` | **CAST** | `(unique, 0x100044a4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 3669 | `0x4a0704` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3670 | `0x4a0704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x4a0704` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x4a0708` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 3681 | `0x4a0708` | **CBRANCH** | `` | `(ram, 0x4a08fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3682 | `0x4a0718` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3683 | `0x4a071c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100025cc, 4)` | Zero-extend integer to a larger bit-width |
| 3684 | `0x4a0734` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe94, 4)` | Zero-extend integer to a larger bit-width |
| 3685 | `0x4a0744` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffea4, 4)` | Zero-extend integer to a larger bit-width |
| 3686 | `0x4a074c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3687 | `0x4a0754` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x4a0754` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x4a0754` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x4a0754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x4a0758` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c93, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3711 | `0x4a0758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 3712 | `0x4a0758` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4a0758` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4a0758` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4a0758` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4a0758` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x4a0760` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100044a8, 4)` | Signed integer less-than (<) |
| 3723 | `0x4a0760` | **CBRANCH** | `` | `(ram, 0x4a07b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3724 | `0x4a0760` | **CAST** | `(unique, 0x100044a8, 4)` | `(unique, 0x100025cc, 4)` | Type cast without changing bit representation |
| 3725 | `0x4a076c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x4a076c` | **COPY** | `(unique, 0x10003ce9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3727 | `0x4a0770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3728 | `0x4a0770` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10003ce9, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x4a0770` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4a0770` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4a0770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x4a0770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3752 | `0x4a0774` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3753 | `0x4a0774` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3754 | `0x4a0778` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3755 | `0x4a0778` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 3756 | `0x4a0778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c5b, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3757 | `0x4a0778` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3758 | `0x4a0778` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3759 | `0x4a0778` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3760 | `0x4a0780` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3761 | `0x4a0788` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x4a0788` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b4b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3763 | `0x4a078c` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3764 | `0x4a0794` | **PTRADD** | `(unique, 0x100044ac, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3765 | `0x4a0794` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100044ac, 8)` | Type cast without changing bit representation |
| 3766 | `0x4a0798` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d8e8, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 3767 | `0x4a0798` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x24100, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4a0798` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4a0798` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4a0798` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4a0798` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4a0798` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4a0798` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4a0798` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x4a0798` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x4a0798` | **CAST** | `(unique, 0x100044b4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3790 | `0x4a079c` | **CBRANCH** | `` | `(ram, 0x4a07a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3791 | `0x4a07a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c9b, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3792 | `0x4a07a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 3793 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4a07a4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4a07a4` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x4a07a8` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 3804 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x4a07a8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x4a07ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3814 | `0x4a07b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3815 | `0x4a07b0` | **CBRANCH** | `` | `(ram, 0x4a0770, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3816 | `0x4a07b4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x4a07b4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x4a07b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x4a07bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100044bc, 4)` | Signed integer less-than (<) |
| 3839 | `0x4a07bc` | **CBRANCH** | `` | `(ram, 0x4a0814, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3840 | `0x4a07bc` | **CAST** | `(unique, 0x100044bc, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 3841 | `0x4a07c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74b30, 8)` | Pointer subtraction or struct field offset access |
| 3842 | `0x4a07c8` | **COPY** | `(unique, 0x10003ce1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3843 | `0x4a07cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3844 | `0x4a07cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10003ce1, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x4a07cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x4a07cc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x4a07cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x4a07cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3868 | `0x4a07d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3869 | `0x4a07d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3870 | `0x4a07d8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3871 | `0x4a07d8` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 3872 | `0x4a07d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c63, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3873 | `0x4a07d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3874 | `0x4a07d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3875 | `0x4a07d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3876 | `0x4a07e0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3877 | `0x4a07e8` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x4a07e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b53, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3879 | `0x4a07ec` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3880 | `0x4a07f4` | **PTRADD** | `(unique, 0x100044c0, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3881 | `0x4a07f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100044c0, 8)` | Type cast without changing bit representation |
| 3882 | `0x4a07f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49dd7c, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 3883 | `0x4a07f8` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x24100, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4a07f8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4a07f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4a07f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4a07f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4a07f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xc42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4a07f8` | **CAST** | `(unique, 0x100044c8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3906 | `0x4a07fc` | **CBRANCH** | `` | `(ram, 0x4a0808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3907 | `0x4a0804` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca3, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3908 | `0x4a0804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 3909 | `0x4a0804` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4a0804` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4a0804` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4a0804` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4a0804` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x4a0808` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 3920 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x4a0808` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x4a080c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3930 | `0x4a0810` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3931 | `0x4a0810` | **CBRANCH** | `` | `(ram, 0x4a07cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3932 | `0x4a0814` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x4a0814` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x4a0814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x4a081c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100044d0, 4)` | Signed integer less-than (<) |
| 3955 | `0x4a081c` | **CBRANCH** | `` | `(ram, 0x4a0878, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3956 | `0x4a081c` | **CAST** | `(unique, 0x100044d0, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 3957 | `0x4a0828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa75590, 8)` | Pointer subtraction or struct field offset access |
| 3958 | `0x4a0828` | **COPY** | `(unique, 0x10003cd9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3959 | `0x4a082c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3960 | `0x4a082c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3961 | `0x4a082c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10003cd9, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x4a082c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x4a082c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x4a082c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x4a082c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3985 | `0x4a082c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x4a0830` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3987 | `0x4a0830` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3988 | `0x4a0830` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3989 | `0x4a0834` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3990 | `0x4a0834` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 3991 | `0x4a0834` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c6b, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3992 | `0x4a0834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3993 | `0x4a0834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3994 | `0x4a0834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3995 | `0x4a0838` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3996 | `0x4a0838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x4a0840` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3998 | `0x4a0848` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(const, 0x0, 8), (const, 0xa74428, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x4a0848` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b5b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4000 | `0x4a084c` | **PTRADD** | `(unique, 0x100044d4, 8)` | `(unique, 0x48700, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4001 | `0x4a084c` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100044d4, 8)` | Type cast without changing bit representation |
| 4002 | `0x4a0850` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4003 | `0x4a0858` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4004 | `0x4a085c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e6bc, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 4005 | `0x4a085c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4a085c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4a085c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4a085c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4a085c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4a085c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4a085c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4a085c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4a085c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x4a085c` | **CAST** | `(unique, 0x100044dc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 4028 | `0x4a0860` | **CBRANCH** | `` | `(ram, 0x4a086c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4029 | `0x4a0868` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cab, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4030 | `0x4a0868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 4031 | `0x4a0868` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4a0868` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x4a0868` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x4a0868` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4a0868` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 4041 | `0x4a086c` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 4042 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x4a086c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x4a0870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4052 | `0x4a0874` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4053 | `0x4a0874` | **CBRANCH** | `` | `(ram, 0x4a082c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4054 | `0x4a0878` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb3, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4055 | `0x4a0878` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4056 | `0x4a0878` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x4a0878` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x4a0878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x4a0878` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 4079 | `0x4a087c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4080 | `0x4a087c` | **CBRANCH** | `` | `(ram, 0x4a08d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4081 | `0x4a0888` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4082 | `0x4a0888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4083 | `0x4a0888` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 4084 | `0x4a0888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c73, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4085 | `0x4a0898` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4086 | `0x4a08a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x100044e4, 8)` | Direct function call |
| 4087 | `0x4a08a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4088 | `0x4a08a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4089 | `0x4a08a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4090 | `0x4a08a0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4a08a0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4a08a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4a08a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4a08a0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x4a08a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x4a08a0` | **PTRSUB** | `(unique, 0x100044e4, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4113 | `0x4a08a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003417, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4114 | `0x4a08a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4115 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x4a08a4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4a08a4` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x4a08a4` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4135 | `0x4a08a4` | **PTRSUB** | `(unique, 0x10002c95, 8)` | `(unique, 0x1000187b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4136 | `0x4a08a4` | **PTRSUB** | `(unique, 0x10002c9d, 8)` | `(unique, 0x10001883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4137 | `0x4a08a4` | **PTRSUB** | `(unique, 0x10003417, 8)` | `(unique, 0x10002c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x4a08a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002c9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4139 | `0x4a08a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4140 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4a08a8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4a08a8` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x4a08a8` | **PTRSUB** | `(unique, 0x10002cad, 8)` | `(unique, 0x10001893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x4a08a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002cad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4152 | `0x4a08b4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4153 | `0x4a08b4` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(const, 0x0, 8), (const, 0xa75ef0, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x4a08b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c7b, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4155 | `0x4a08b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4156 | `0x4a08b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4157 | `0x4a08b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4158 | `0x4a08b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4159 | `0x4a08c0` | **PTRADD** | `(unique, 0x100018eb, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4160 | `0x4a08c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4161 | `0x4a08c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 4162 | `0x4a08c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4163 | `0x4a08c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4164 | `0x4a08c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4165 | `0x4a08c4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4a08c4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4a08c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4a08c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4a08c4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4a08c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4a08c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cbd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4188 | `0x4a08c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4189 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4a08c8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x4a08c8` | **PTRADD** | `(unique, 0x100018fb, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4208 | `0x4a08c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100018fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4209 | `0x4a08c8` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x4a08c8` | **PTRADD** | `(unique, 0x10001913, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4211 | `0x4a08c8` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(unique, 0x10001913, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4212 | `0x4a08c8` | **PTRSUB** | `(unique, 0x10002cbd, 8)` | `(unique, 0x1000190b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x4a08c8` | **PTRSUB** | `(unique, 0x10002cc5, 8)` | `(unique, 0x1000191b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x4a08c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002cc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x4a08cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4216 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4a08cc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4a08cc` | **PTRADD** | `(unique, 0x1000192b, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4226 | `0x4a08cc` | **PTRSUB** | `(unique, 0x10001933, 8)` | `(unique, 0x1000192b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4227 | `0x4a08cc` | **PTRSUB** | `(unique, 0x10002cd5, 8)` | `(unique, 0x10001933, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x4a08cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002cd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x4a08d0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x4a08d0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x4a08d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x4a08d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 4252 | `0x4a08d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 4253 | `0x4a08dc` | **CBRANCH** | `` | `(ram, 0x4a0754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4254 | `0x4a0918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10004240, 8)` | Load value from memory address |
| 4255 | `0x4a0918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4256 | `0x4a0918` | **PTRSUB** | `(unique, 0x10004240, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4257 | `0x4a0924` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 4258 | `0x4a093c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 4259 | `0x4a0940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10004248, 4)` | Signed integer less-than (<) |
| 4260 | `0x4a0940` | **CBRANCH** | `` | `(ram, 0x4a0a84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4261 | `0x4a0940` | **CAST** | `(unique, 0x10004248, 4)` | `(unique, 0x100025cc, 4)` | Type cast without changing bit representation |
| 4262 | `0x4a0954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 4263 | `0x4a0960` | **PTRADD** | `(unique, 0x10001953, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4264 | `0x4a0960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001953, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4265 | `0x4a096c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4266 | `0x4a0978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x4a0980` | **INT_MULT** | `(unique, 0x1000198b, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4268 | `0x4a0980` | **INT_MULT** | `(unique, 0x10001993, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4269 | `0x4a0984` | **INT_ADD** | `(unique, 0x10004254, 8)` | `(unique, 0x1000424c, 8), (unique, 0x1000197b, 8)` | Integer addition |
| 4270 | `0x4a0984` | **INT_ADD** | `(unique, 0x1000197b, 8)` | `(unique, 0x1000198b, 8), (const, 0x10, 8)` | Integer addition |
| 4271 | `0x4a0984` | **CAST** | `(unique, 0x1000424c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4272 | `0x4a0984` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10004254, 8)` | Type cast without changing bit representation |
| 4273 | `0x4a098c` | **COPY** | `(unique, 0x10003d91, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4274 | `0x4a0990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4275 | `0x4a0990` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x4a0990` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10003d91, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x4a0990` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x4a0990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x4a0990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4299 | `0x4a0994` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 4300 | `0x4a0994` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4301 | `0x4a0998` | **PTRSUB** | `(unique, 0x1000425c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 4302 | `0x4a0998` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000425c, 8)` | Type cast without changing bit representation |
| 4303 | `0x4a09a4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4304 | `0x4a09a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c68c, 8), (register, 0x40e0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 4305 | `0x4a09a8` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4a09a8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4a09a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4a09a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4a09a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4a09a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4a09a8` | **CAST** | `(unique, 0x10004264, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4328 | `0x4a09a8` | **CAST** | `(unique, 0x1000426c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4329 | `0x4a09ac` | **CBRANCH** | `` | `(ram, 0x4a0a70, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4330 | `0x4a09c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d63, 8), (unique, 0x10004274, 8)` | Direct function call |
| 4331 | `0x4a09c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4332 | `0x4a09c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4333 | `0x4a09c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4334 | `0x4a09c0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4a09c0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4a09c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4a09c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4a09c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4a09c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4a09c0` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 4357 | `0x4a09c0` | **CAST** | `(unique, 0x10004274, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4358 | `0x4a09d8` | **CALL** | `` | `(ram, 0x31b400, 8), (unique, 0x10000d6b, 8), (unique, 0x23700, 8)` | Direct function call |
| 4359 | `0x4a09d8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4a09d8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4a09d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4a09d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4a09d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4a09d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4a09d8` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 4382 | `0x4a09e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000427c, 8)` | Load value from memory address |
| 4383 | `0x4a09e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4384 | `0x4a09e4` | **PTRSUB** | `(unique, 0x1000427c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4385 | `0x4a09ec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4386 | `0x4a09ec` | **INT_ADD** | `(unique, 0x1000428c, 8)` | `(unique, 0x10004284, 8), (unique, 0x51700, 8)` | Integer addition |
| 4387 | `0x4a09ec` | **CAST** | `(unique, 0x10004284, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4388 | `0x4a09ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000428c, 8)` | Type cast without changing bit representation |
| 4389 | `0x4a09f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4390 | `0x4a09f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4391 | `0x4a09f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4392 | `0x4a09f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4393 | `0x4a09f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4394 | `0x4a09fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4395 | `0x4a0a00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4396 | `0x4a0a04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4397 | `0x4a0a08` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4398 | `0x4a0a08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4399 | `0x4a0a0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 4400 | `0x4a0a0c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4401 | `0x4a0a10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4402 | `0x4a0a10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4403 | `0x4a0a14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4404 | `0x4a0a18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4405 | `0x4a0a1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4406 | `0x4a0a20` | **CBRANCH** | `` | `(ram, 0x4a0a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4407 | `0x4a0a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cbb, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4408 | `0x4a0a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 4409 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4a0a30` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4a0a30` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 4419 | `0x4a0a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4420 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4a0a38` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4a0a38` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4430 | `0x4a0a44` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4058, 8), (unique, 0x10004294, 8)` | Direct function call |
| 4431 | `0x4a0a44` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4a0a44` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4a0a44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4a0a44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4a0a44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x4a0a44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x154d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4a0a44` | **CAST** | `(unique, 0x10004294, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4454 | `0x4a0a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000429c, 8)` | Load value from memory address |
| 4455 | `0x4a0a48` | **CAST** | `(unique, 0x1000429c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 4456 | `0x4a0a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4457 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x4a0a50` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x4a0a54` | **INT_ADD** | `(unique, 0x100042ac, 8)` | `(unique, 0x100042a4, 8), (unique, 0x10001983, 8)` | Integer addition |
| 4467 | `0x4a0a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4468 | `0x4a0a54` | **INT_ADD** | `(unique, 0x10001983, 8)` | `(unique, 0x10001993, 8), (const, 0x12, 8)` | Integer addition |
| 4469 | `0x4a0a54` | **CAST** | `(unique, 0x100042a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4470 | `0x4a0a54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100042ac, 8)` | Type cast without changing bit representation |
| 4471 | `0x4a0a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4472 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4a0a58` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4a0a58` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4482 | `0x4a0a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019db, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x4a0a5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4484 | `0x4a0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a59, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 4485 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x4a0a60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x4a0a60` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4495 | `0x4a0a60` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x10003a71, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4496 | `0x4a0a60` | **PTRSUB** | `(unique, 0x10003a51, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4497 | `0x4a0a60` | **PTRSUB** | `(unique, 0x10003a59, 8)` | `(unique, 0x10003a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4498 | `0x4a0a60` | **PTRSUB** | `(unique, 0x10003a61, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x4a0a60` | **PTRSUB** | `(unique, 0x10003a69, 8)` | `(unique, 0x10003a61, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4500 | `0x4a0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a69, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 4501 | `0x4a0a60` | **INT_RIGHT** | `(unique, 0x10003a71, 2)` | `(unique, 0x100042b4, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4502 | `0x4a0a60` | **CAST** | `(unique, 0x100042b4, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 4503 | `0x4a0a64` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x4a0a64` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x4a0a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x4a0a6c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 4525 | `0x4a0a70` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x4a0a70` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x4a0a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x4a0a74` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 4548 | `0x4a0a78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4549 | `0x4a0a80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4550 | `0x4a0a80` | **CBRANCH** | `` | `(ram, 0x4a0990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4551 | `0x4a0a84` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x4a0a84` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x4a0a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x4a0a8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100042b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4574 | `0x4a0a8c` | **CBRANCH** | `` | `(ram, 0x4a0cac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4575 | `0x4a0a8c` | **CAST** | `(unique, 0x100042b6, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 4576 | `0x4a0ab0` | **INT_MULT** | `(unique, 0x10001a53, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4577 | `0x4a0ab0` | **INT_MULT** | `(unique, 0x10001a5b, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4578 | `0x4a0ab0` | **INT_MULT** | `(unique, 0x10001a63, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4579 | `0x4a0ab0` | **INT_MULT** | `(unique, 0x10001a6b, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4580 | `0x4a0ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74b30, 8)` | Pointer subtraction or struct field offset access |
| 4581 | `0x4a0ac4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4582 | `0x4a0ac8` | **PTRADD** | `(unique, 0x10001a7b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4583 | `0x4a0ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001a7b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4584 | `0x4a0acc` | **PTRADD** | `(unique, 0x10001a8b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4585 | `0x4a0acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001a8b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4586 | `0x4a0ad4` | **INT_ADD** | `(unique, 0x100042c2, 8)` | `(unique, 0x100042ba, 8), (unique, 0x10001a33, 8)` | Integer addition |
| 4587 | `0x4a0ad4` | **INT_ADD** | `(unique, 0x10001a33, 8)` | `(unique, 0x10001a53, 8), (const, 0x10, 8)` | Integer addition |
| 4588 | `0x4a0ad4` | **CAST** | `(unique, 0x100042ba, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4589 | `0x4a0ad4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100042c2, 8)` | Type cast without changing bit representation |
| 4590 | `0x4a0adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4591 | `0x4a0aec` | **COPY** | `(unique, 0x1000096f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4592 | `0x4a0af8` | **BRANCH** | `` | `(ram, 0x4a0bc4, 1)` | Unconditional jump to target address |
| 4593 | `0x4a0af8` | **COPY** | `(unique, 0x10003d89, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4594 | `0x4a0af8` | **COPY** | `(unique, 0x10003d99, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 4595 | `0x4a0b08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10004302, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 4596 | `0x4a0b08` | **CAST** | `(unique, 0x10004302, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| 4597 | `0x4a0b0c` | **CBRANCH** | `` | `(ram, 0x4a0c90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4598 | `0x4a0b0c` | **COPY** | `(unique, 0x10003da9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 4599 | `0x4a0b1c` | **INT_ADD** | `(unique, 0x1000430e, 8)` | `(unique, 0x10004306, 8), (unique, 0x10001a3b, 8)` | Integer addition |
| 4600 | `0x4a0b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4601 | `0x4a0b1c` | **INT_ADD** | `(unique, 0x10001a3b, 8)` | `(unique, 0x10001a5b, 8), (const, 0x12, 8)` | Integer addition |
| 4602 | `0x4a0b1c` | **CAST** | `(unique, 0x10004306, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4603 | `0x4a0b1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000430e, 8)` | Type cast without changing bit representation |
| 4604 | `0x4a0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4605 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x4a0b20` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x4a0b20` | **PTRADD** | `(unique, 0x10001aab, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4615 | `0x4a0b20` | **PTRSUB** | `(unique, 0x10001ab3, 8)` | `(unique, 0x10001aab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x4a0b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ab3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4617 | `0x4a0b24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4618 | `0x4a0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a73, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 4619 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x4a0b28` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x4a0b28` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4629 | `0x4a0b28` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x10003a83, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4630 | `0x4a0b28` | **PTRSUB** | `(unique, 0x10003a73, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4631 | `0x4a0b28` | **PTRSUB** | `(unique, 0x10003a7b, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4632 | `0x4a0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a7b, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 4633 | `0x4a0b28` | **INT_RIGHT** | `(unique, 0x10003a83, 2)` | `(unique, 0x10004316, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4634 | `0x4a0b28` | **CAST** | `(unique, 0x10004316, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 4635 | `0x4a0b30` | **COPY** | `(unique, 0x1000095f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

---

[Next part →](CCollision_ProcessColModels_0x49f854_2.md)