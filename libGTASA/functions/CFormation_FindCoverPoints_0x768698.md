# Function: `FindCoverPoints`

> **Qualified Name:** `CFormation::FindCoverPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768698` |
| **Signature** | `void FindCoverPoints(CVector Target, float CutoffDist)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x768698` .. `0x768977` |

## Function Metadata

**Comment:**

formation.cpp:943
DWARF DIE: 109c0ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768698
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void FindCoverPoints(CVector Target, float CutoffDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindCoverPointsBehindBox @ 0x768978 | CFormation
 * CALLEE: CanBeUsedToTakeCoverBehind @ 0x31ea70 | CObject
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: int | int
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
 * TYPE: /DWARF/formation.h/CPointList
pack()
Structure CPointList {
   0   Int32   4   m_nPoints   ""
   4   | /DWARF/formation.h/CPointList
pack()
Structure CPointList {
   0   Int32   4   m_nPoints   ""
   4   CVector[24]   288   m_aPoints   ""
   292   bool[24]   24   m_aPointHasBeenClaimed   ""
}
Length: 316 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CObject * | CObject
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* formation.cpp:943
   DWARF DIE: 109c0ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::FindCoverPoints(CVector Target,float CutoffDist)

{
  CObject *this;
  float *pfVar1;
  RwReal RVar2;
  long lVar3;
  RwReal RVar4;
  CVehiclePool *pCVar5;
  CObjectPool *pCVar6;
  bool bVar7;
  CVector *in_x2;
  CColModel *pBoxMin;
  StorageType *pauVar8;
  CMatrix *pCVar9;
  long lVar10;
  long lVar11;
  Int32 IVar12;
  RwReal *pRVar13;
  long lVar14;
  int iVar15;
  StorageType *pauVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CPointList local_1e8;
  long local_a8;
  
  pCVar5 = CPools::ms_pVehiclePool;
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Unresolved local var: CObject * pObj@[???] */
  lVar3 = tpidr_el0;
                    /* Begin: inline void Empty(CPointList * this) */
  local_a8 = *(long *)(lVar3 + 0x28);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  m_Destinations.m_nPoints = 0;
  m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
  m_Destinations.m_aPointHasBeenClaimed[8] = false;
  m_Destinations.m_aPointHasBeenClaimed[9] = false;
  m_Destinations.m_aPointHasBeenClaimed[10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  m_Destinations.m_aPointHasBeenClaimed[0] = false;
  m_Destinations.m_aPointHasBeenClaimed[1] = false;
  m_Destinations.m_aPointHasBeenClaimed[2] = false;
  m_Destinations.m_aPointHasBeenClaimed[3] = false;
  m_Destinations.m_aPointHasBeenClaimed[4] = false;
  m_Destinations.m_aPointHasBeenClaimed[5] = false;
  m_Destinations.m_aPointHasBeenClaimed[6] = false;
  m_Destinations.m_aPointHasBeenClaimed[7] = false;
  lVar14 = (long)CPools::ms_pVehiclePool->m_nSize;
  if (CPools::ms_pVehiclePool->m_nSize != 0) {
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      lVar14 = lVar14 + -1;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if ((((-1 < (char)pCVar5->m_aFlags[lVar14]) &&
           (pauVar8 = pCVar5->m_aStorage, pauVar8 + lVar14 != (StorageType *)0x0)) &&
          (*(int *)(pauVar8[lVar14] + 0x734) == 0)) &&
         ((SQRT(*(float *)(pauVar8[lVar14] + 0x6c) * *(float *)(pauVar8[lVar14] + 0x6c) +
                *(float *)(pauVar8[lVar14] + 0x68) * *(float *)(pauVar8[lVar14] + 0x68) +
                *(float *)(pauVar8[lVar14] + 0x70) * *(float *)(pauVar8[lVar14] + 0x70)) < 0.005 &&
          (pBoxMin = CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar8[lVar14] + 0x32)]->m_pColModel,
          (pBoxMin->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z < 1.5)))) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CPointList Points@[???]
                       Begin: inline void CPointList(CPointList * this)
                       Begin: inline void Empty(CPointList * this) */
        local_1e8.m_nPoints = 0;
        local_1e8.m_aPointHasBeenClaimed[8] = false;
        local_1e8.m_aPointHasBeenClaimed[9] = false;
        local_1e8.m_aPointHasBeenClaimed[10] = false;
        local_1e8.m_aPointHasBeenClaimed[0xb] = false;
        local_1e8.m_aPointHasBeenClaimed[0xc] = false;
        local_1e8.m_aPointHasBeenClaimed[0xd] = false;
        local_1e8.m_aPointHasBeenClaimed[0xe] = false;
        local_1e8.m_aPointHasBeenClaimed[0xf] = false;
                    /* Begin: lexical_block_9_0_0_0
                       Unresolved local var: Int32 C@[???] */
        local_1e8.m_aPointHasBeenClaimed[0x10] = false;
        local_1e8.m_aPointHasBeenClaimed[0x11] = false;
        local_1e8.m_aPointHasBeenClaimed[0x12] = false;
        local_1e8.m_aPointHasBeenClaimed[0x13] = false;
        local_1e8.m_aPointHasBeenClaimed[0x14] = false;
        local_1e8.m_aPointHasBeenClaimed[0x15] = false;
        local_1e8.m_aPointHasBeenClaimed[0x16] = false;
        local_1e8.m_aPointHasBeenClaimed[0x17] = false;
        local_1e8.m_aPointHasBeenClaimed[0] = false;
        local_1e8.m_aPointHasBeenClaimed[1] = false;
        local_1e8.m_aPointHasBeenClaimed[2] = false;
        local_1e8.m_aPointHasBeenClaimed[3] = false;
        local_1e8.m_aPointHasBeenClaimed[4] = false;
        local_1e8.m_aPointHasBeenClaimed[5] = false;
        local_1e8.m_aPointHasBeenClaimed[6] = false;
        local_1e8.m_aPointHasBeenClaimed[7] = false;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        FindCoverPointsBehindBox
                  (&local_1e8,Target,*(CMatrix **)(pauVar8[lVar14] + 0x18),in_x2,(CVector *)pBoxMin,
                   &(pBoxMin->super_CBoundingBox).m_boxBound.m_vecMax,CutoffDist);
                    /* Begin: lexical_block_9_3
                       Unresolved local var: Int32 C@[???] */
        if (0 < local_1e8.m_nPoints) {
          lVar11 = 0;
          pRVar13 = &local_1e8.m_aPoints[0].super_RwV3d.y;
          IVar12 = m_Destinations.m_nPoints;
          do {
            if (IVar12 < 0x18) {
              RVar4 = ((RwV3d *)(pRVar13 + -1))->y;
              RVar2 = pRVar13[1];
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
              m_Destinations.m_nPoints = IVar12 + 1;
              m_Destinations.m_aPoints[IVar12].super_RwV3d.x = ((RwV3d *)(pRVar13 + -1))->x;
              m_Destinations.m_aPoints[IVar12].super_RwV3d.y = RVar4;
              m_Destinations.m_aPoints[IVar12].super_RwV3d.z = RVar2;
              IVar12 = IVar12 + 1;
            }
            lVar11 = lVar11 + 1;
            pRVar13 = pRVar13 + 3;
          } while (lVar11 < local_1e8.m_nPoints);
        }
      }
    } while ((int)lVar14 != 0);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar6 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar15 = CPools::ms_pObjectPool->m_nSize;
  if (iVar15 != 0) {
    lVar14 = (long)iVar15;
    lVar11 = lVar14 * 0x220;
    do {
      lVar14 = lVar14 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar6->m_aFlags[lVar14]) {
        pauVar16 = pCVar6->m_aStorage;
        this = (CObject *)(pauVar16[-1] + lVar11);
        if (((this != (CObject *)0x0) &&
            (0.95 < ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz)) &&
           (bVar7 = CObject::CanBeUsedToTakeCoverBehind(this), bVar7)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pfVar1 = (float *)(pauVar16[-1] + lVar11 + 8);
          if (pCVar9 != (CMatrix *)0x0) {
            pfVar1 = &pCVar9->tx;
          }
          fVar19 = *pfVar1;
          fVar20 = pfVar1[1];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar18 = fVar20 - Target.super_RwV3d.y;
          fVar17 = fVar19 - Target.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
          if (SQRT(fVar18 * fVar18 + fVar17 * fVar17) < CutoffDist) {
            fVar21 = pfVar1[2];
                    /* Begin: lexical_block_14_3 - Disjoint
                       Unresolved local var: CVector Temp@[???] */
            local_1e8.m_aPoints[0].super_RwV3d.y = fVar21 - Target.super_RwV3d.z;
            local_1e8.m_nPoints = (Int32)fVar17;
            local_1e8.m_aPoints[0].super_RwV3d.x = fVar18;
            CVector::Normalise((CVector *)&local_1e8);
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
            lVar10 = (long)m_Destinations.m_nPoints;
            if (m_Destinations.m_nPoints < 0x18) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              m_Destinations.m_nPoints = m_Destinations.m_nPoints + 1;
              m_Destinations.m_aPoints[lVar10].super_RwV3d.x = fVar19 + (float)local_1e8.m_nPoints;
              m_Destinations.m_aPoints[lVar10].super_RwV3d.y =
                   fVar20 + local_1e8.m_aPoints[0].super_RwV3d.x;
              m_Destinations.m_aPoints[lVar10].super_RwV3d.z =
                   fVar21 + local_1e8.m_aPoints[0].super_RwV3d.y;
            }
          }
        }
      }
      iVar15 = iVar15 + -1;
      lVar11 = lVar11 + -0x220;
    } while (iVar15 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768698` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x768698` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x768698` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x768698` | **COPY** | `(unique, 0x10000578, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7686c8` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x7686d0` | **INT_ADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x7686d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7686d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 8 | `0x7686e8` | **COPY** | `(ram, 0xd9f618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7686ec` | **PIECE** | `(ram, 0xd9f752, 2)` | `(ram, 0xd9f753, 1), (ram, 0xd9f752, 1)` | Concatenate two values into a larger one |
| 10 | `0x7686ec` | **PIECE** | `(ram, 0xd9f751, 3)` | `(ram, 0xd9f752, 2), (ram, 0xd9f751, 1)` | Concatenate two values into a larger one |
| 11 | `0x7686ec` | **PIECE** | `(ram, 0xd9f750, 4)` | `(ram, 0xd9f751, 3), (ram, 0xd9f750, 1)` | Concatenate two values into a larger one |
| 12 | `0x7686ec` | **PIECE** | `(ram, 0xd9f74f, 5)` | `(ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)` | Concatenate two values into a larger one |
| 13 | `0x7686ec` | **PIECE** | `(ram, 0xd9f74e, 6)` | `(ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)` | Concatenate two values into a larger one |
| 14 | `0x7686ec` | **PIECE** | `(ram, 0xd9f74d, 7)` | `(ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)` | Concatenate two values into a larger one |
| 15 | `0x7686ec` | **PIECE** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)` | Concatenate two values into a larger one |
| 16 | `0x7686ec` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7686ec` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7686ec` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7686ec` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7686ec` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7686ec` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7686ec` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7686ec` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7686fc` | **PIECE** | `(ram, 0xd9f74a, 2)` | `(ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)` | Concatenate two values into a larger one |
| 25 | `0x7686fc` | **PIECE** | `(ram, 0xd9f749, 3)` | `(ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)` | Concatenate two values into a larger one |
| 26 | `0x7686fc` | **PIECE** | `(ram, 0xd9f748, 4)` | `(ram, 0xd9f749, 3), (ram, 0xd9f748, 1)` | Concatenate two values into a larger one |
| 27 | `0x7686fc` | **PIECE** | `(ram, 0xd9f747, 5)` | `(ram, 0xd9f748, 4), (ram, 0xd9f747, 1)` | Concatenate two values into a larger one |
| 28 | `0x7686fc` | **PIECE** | `(ram, 0xd9f746, 6)` | `(ram, 0xd9f747, 5), (ram, 0xd9f746, 1)` | Concatenate two values into a larger one |
| 29 | `0x7686fc` | **PIECE** | `(ram, 0xd9f745, 7)` | `(ram, 0xd9f746, 6), (ram, 0xd9f745, 1)` | Concatenate two values into a larger one |
| 30 | `0x7686fc` | **PIECE** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f745, 7), (ram, 0xd9f744, 1)` | Concatenate two values into a larger one |
| 31 | `0x7686fc` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7686fc` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7686fc` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7686fc` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7686fc` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7686fc` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7686fc` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7686fc` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x768708` | **PIECE** | `(ram, 0xd9f742, 2)` | `(ram, 0xd9f743, 1), (ram, 0xd9f742, 1)` | Concatenate two values into a larger one |
| 40 | `0x768708` | **PIECE** | `(ram, 0xd9f741, 3)` | `(ram, 0xd9f742, 2), (ram, 0xd9f741, 1)` | Concatenate two values into a larger one |
| 41 | `0x768708` | **PIECE** | `(ram, 0xd9f740, 4)` | `(ram, 0xd9f741, 3), (ram, 0xd9f740, 1)` | Concatenate two values into a larger one |
| 42 | `0x768708` | **PIECE** | `(ram, 0xd9f73f, 5)` | `(ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)` | Concatenate two values into a larger one |
| 43 | `0x768708` | **PIECE** | `(ram, 0xd9f73e, 6)` | `(ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)` | Concatenate two values into a larger one |
| 44 | `0x768708` | **PIECE** | `(ram, 0xd9f73d, 7)` | `(ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)` | Concatenate two values into a larger one |
| 45 | `0x768708` | **PIECE** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)` | Concatenate two values into a larger one |
| 46 | `0x768708` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x768708` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x768708` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x768708` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x768708` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x768708` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x768708` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x768708` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x768714` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x768714` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x768714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x768718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x768718` | **CBRANCH** | `` | `(ram, 0x768838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x768738` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x768738` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x1000029f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x768738` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x768738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x768744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x768744` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x768744` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x768744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x768744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x768744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x768744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x768744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x768744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x768744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x768744` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x768744` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x768744` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x768744` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x768744` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x768744` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x768744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x768748` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 81 | `0x76874c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x76874c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x768750` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100005d0, 1)` | Signed integer less-than (<) |
| 84 | `0x768750` | **CBRANCH** | `` | `(ram, 0x768834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x768750` | **CAST** | `(unique, 0x100005d0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 86 | `0x768754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 87 | `0x768754` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x76875c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x768760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x768760` | **CBRANCH** | `` | `(ram, 0x768834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x768768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 92 | `0x768768` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x768768` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x768768` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c7, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x768768` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x76876c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x76876c` | **CBRANCH** | `` | `(ram, 0x768834, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x768774` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8)` | Load value from memory address |
| 99 | `0x768774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 100 | `0x768774` | **PTRADD** | `(unique, 0x10000307, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x768774` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x768774` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000030f, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x768774` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x768774` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x768774` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000327, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x768774` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 107 | `0x768774` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 108 | `0x768778` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 109 | `0x768778` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x768778` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x768778` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x768778` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 113 | `0x76877c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x768780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x768780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x768784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 117 | `0x768784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x768788` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 119 | `0x76878c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ba3d70a, 4)` | Floating-point less-than |
| 120 | `0x768790` | **CBRANCH** | `` | `(ram, 0x768834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x768798` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 122 | `0x768798` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x768798` | **PTRADD** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x768798` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x768798` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035f, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x768798` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 127 | `0x76879c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x76879c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76879c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000de, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7687a0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7687a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7687a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7687a4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7687a4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7687a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7687a4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7687a4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000488, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7687a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| 139 | `0x7687ac` | **CBRANCH** | `` | `(ram, 0x768834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7687b0` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4a, 1)` | Concatenate two values into a larger one |
| 142 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff49, 3)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff49, 1)` | Concatenate two values into a larger one |
| 143 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff49, 3), (stack, 0xffffffffffffff48, 1)` | Concatenate two values into a larger one |
| 144 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff47, 5)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff47, 1)` | Concatenate two values into a larger one |
| 145 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff46, 6)` | `(stack, 0xffffffffffffff47, 5), (stack, 0xffffffffffffff46, 1)` | Concatenate two values into a larger one |
| 146 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff45, 7)` | `(stack, 0xffffffffffffff46, 6), (stack, 0xffffffffffffff45, 1)` | Concatenate two values into a larger one |
| 147 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff45, 7), (stack, 0xffffffffffffff44, 1)` | Concatenate two values into a larger one |
| 148 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff45, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff46, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff47, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff49, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)` | Concatenate two values into a larger one |
| 157 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff51, 3)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1)` | Concatenate two values into a larger one |
| 158 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1)` | Concatenate two values into a larger one |
| 159 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff4f, 5)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4f, 1)` | Concatenate two values into a larger one |
| 160 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff4e, 6)` | `(stack, 0xffffffffffffff4f, 5), (stack, 0xffffffffffffff4e, 1)` | Concatenate two values into a larger one |
| 161 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff4d, 7)` | `(stack, 0xffffffffffffff4e, 6), (stack, 0xffffffffffffff4d, 1)` | Concatenate two values into a larger one |
| 162 | `0x7687b4` | **PIECE** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4d, 7), (stack, 0xffffffffffffff4c, 1)` | Concatenate two values into a larger one |
| 163 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff4f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff51, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff52, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x7687b4` | **COPY** | `(stack, 0xffffffffffffff53, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff42, 1)` | Concatenate two values into a larger one |
| 172 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff41, 3)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff41, 1)` | Concatenate two values into a larger one |
| 173 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff41, 3), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 174 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff3f, 5)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff3f, 1)` | Concatenate two values into a larger one |
| 175 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff3e, 6)` | `(stack, 0xffffffffffffff3f, 5), (stack, 0xffffffffffffff3e, 1)` | Concatenate two values into a larger one |
| 176 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff3d, 7)` | `(stack, 0xffffffffffffff3e, 6), (stack, 0xffffffffffffff3d, 1)` | Concatenate two values into a larger one |
| 177 | `0x7687b8` | **PIECE** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3d, 7), (stack, 0xffffffffffffff3c, 1)` | Concatenate two values into a larger one |
| 178 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff3d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff3e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff3f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff41, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x7687b8` | **COPY** | `(stack, 0xffffffffffffff43, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x7687c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 187 | `0x7687c4` | **PTRADD** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7687c4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7687c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7687c4` | **CAST** | `(unique, 0x100005f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 191 | `0x7687c8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7687c8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7687c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000498, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7687cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7687e0` | **CALL** | `` | `(ram, 0x768978, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (regis...` | Direct function call |
| 196 | `0x7687e0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7687e0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7687e0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7687e0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7687e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7687e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7687e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7687e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7687e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7687e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7687e0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7687e0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7687e0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7687e0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7687e0` | **CAST** | `(unique, 0x10000601, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 211 | `0x7687e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe18, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x7687ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe18, 4)` | Signed integer less-than (<) |
| 213 | `0x7687ec` | **CBRANCH** | `` | `(ram, 0x768834, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7687f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x7687f8` | **COPY** | `(unique, 0x10000598, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x7687f8` | **COPY** | `(unique, 0x100005a0, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 217 | `0x7687fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7687fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000598, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7687fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100005a0, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7687fc` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x768800` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 227 | `0x768800` | **CBRANCH** | `` | `(ram, 0x768824, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 228 | `0x768800` | **COPY** | `(unique, 0x100005a4, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 229 | `0x768804` | **PTRADD** | `(unique, 0x10000609, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x768804` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x768804` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x768804` | **LOAD** | `(unique, 0x10000550, 4)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 233 | `0x768804` | **LOAD** | `(unique, 0x10000554, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 234 | `0x768804` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000609, 8)` | Type cast without changing bit representation |
| 235 | `0x768808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x768808` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x768810` | **INT_SEXT** | `(unique, 0x10000530, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x768810` | **INT_SEXT** | `(unique, 0x10000538, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x768814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x76881c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x10000550, 4)` | Store value to memory address |
| 241 | `0x76881c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76881c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76881c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(unique, 0x100005c4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76881c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76881c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76881c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x76881c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x76881c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x76881c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000530, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x76881c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x76881c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x76881c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x76881c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x76881c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (unique, 0x10000554, 4)` | Store value to memory address |
| 255 | `0x76881c` | **COPY** | `(unique, 0x100005c4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 256 | `0x768820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 257 | `0x768820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x768820` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x768820` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x768820` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x768820` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x768820` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x768820` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x768820` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x768820` | **PTRADD** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000246, 8), (unique, 0x10000538, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x768820` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x768820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x768820` | **COPY** | `(unique, 0x100005a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 269 | `0x768824` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x768824` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100005a4, 4), (unique, 0x100005a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x768824` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x768824` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x768824` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x768824` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x768824` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x768824` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x76882c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x768830` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 279 | `0x768830` | **CBRANCH** | `` | `(ram, 0x7687fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x768834` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x768834` | **CBRANCH** | `` | `(ram, 0x768744, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 282 | `0x768834` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x768834` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x768834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x768834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x768834` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x768834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x768834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x768834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x768834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x768834` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x768834` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x768834` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x768834` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x768834` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x768834` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x768838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x768838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x768838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x768838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x768838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x768838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x768838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x768838` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x768838` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x768838` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x768838` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x768838` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x768838` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x768838` | **COPY** | `(unique, 0x10000580, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 311 | `0x768844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x768844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x768848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x768848` | **CBRANCH** | `` | `(ram, 0x768934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 315 | `0x768854` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x76885c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 317 | `0x768860` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 318 | `0x768864` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000bb, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 319 | `0x768868` | **COPY** | `(unique, 0x100005ac, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 320 | `0x76886c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x76886c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x76886c` | **MULTIEQUAL** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x76886c` | **MULTIEQUAL** | `(unique, 0x100000bb, 8)` | `(unique, 0x100005ac, 8), (unique, 0x100005b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x76886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x76886c` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x76886c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x768870` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x768870` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x768874` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000611, 1)` | Signed integer less-than (<) |
| 341 | `0x768874` | **CBRANCH** | `` | `(ram, 0x768924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x768874` | **CAST** | `(unique, 0x10000611, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 343 | `0x768878` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 344 | `0x768878` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x76887c` | **PTRADD** | `(unique, 0x100003df, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x76887c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76887c` | **PTRADD** | `(unique, 0x10000612, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x76887c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000612, 8)` | Type cast without changing bit representation |
| 349 | `0x768880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x768880` | **CBRANCH** | `` | `(ram, 0x768924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x768884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x768884` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x768884` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x768884` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x768884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x768888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x768888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x768890` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 359 | `0x768890` | **CBRANCH** | `` | `(ram, 0x768924, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x768898` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ea70, 8), (unique, 0x24100, 8)` | Direct function call |
| 361 | `0x768898` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x768898` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x768898` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x768898` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x768898` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x768898` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x768898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x768898` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x768898` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x768898` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x768898` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x768898` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x768898` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76889c` | **CBRANCH** | `` | `(ram, 0x768924, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7688a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x7688a0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7688a0` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7688a0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7688a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7688a8` | **INT_ADD** | `(unique, 0x1000041f, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Integer addition |
| 381 | `0x7688a8` | **PTRADD** | `(unique, 0x10000427, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7688a8` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7688a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000042f, 8), (unique, 0x1000041f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7688ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7688b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x7688b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x7688b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000588, 8), (unique, 0x10000590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7688b4` | **COPY** | `(unique, 0x10000588, 8)` | `(unique, 0x1000061a, 8)` | Direct copy/assignment of a value |
| 389 | `0x7688b4` | **COPY** | `(unique, 0x10000590, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x7688b4` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 391 | `0x7688b8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 392 | `0x7688b8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 393 | `0x7688b8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7688bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 395 | `0x7688c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 396 | `0x7688c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 397 | `0x7688c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 398 | `0x7688c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x7688cc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 400 | `0x7688d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 401 | `0x7688d4` | **CBRANCH** | `` | `(ram, 0x768924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7688d8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x7688d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x7688e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7688e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 406 | `0x7688ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000626, 8)` | Direct function call |
| 407 | `0x7688ec` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x100005bc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7688ec` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x100005c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7688ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x5000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7688ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7688ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7688ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7688ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7688ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7688ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7688ec` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7688ec` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7688ec` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7688ec` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7688ec` | **COPY** | `(unique, 0x100005bc, 4)` | `(unique, 0x10000622, 4)` | Direct copy/assignment of a value |
| 421 | `0x7688ec` | **COPY** | `(unique, 0x100005c0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 422 | `0x7688ec` | **CAST** | `(unique, 0x10000622, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 423 | `0x7688ec` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 424 | `0x7688f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd9f618, 4)` | Sign-extend integer to a larger bit-width |
| 425 | `0x7688f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xd9f618, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 426 | `0x7688f8` | **CBRANCH** | `` | `(ram, 0x768924, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 427 | `0x768904` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9f618, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x76890c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x1000062e, 4)` | Floating-point addition |
| 429 | `0x76890c` | **CAST** | `(unique, 0x1000062e, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| 430 | `0x768910` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (stack, 0xfffffffffffffe20, 4)` | Floating-point addition |
| 431 | `0x768914` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (stack, 0xfffffffffffffe1c, 4)` | Floating-point addition |
| 432 | `0x76891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (register, 0x5000, 4)` | Store value to memory address |
| 433 | `0x76891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 434 | `0x76891c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x76891c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x76891c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x76891c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(unique, 0x22f00, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x76891c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x76891c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x76891c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x76891c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x76891c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x76891c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x76891c` | **PTRADD** | `(unique, 0x10000447, 8)` | `(unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x76891c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x76891c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x76891c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000044f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x76891c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x768920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 457 | `0x768920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x768920` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x768920` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x768920` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x768920` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x768920` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x768920` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x768920` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x768920` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000028e, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x768920` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x768920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x768924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x768924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x768924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x768924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x768924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x768924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x768924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x768924` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x768924` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x768924` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x768924` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x768924` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x768924` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x768928` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 482 | `0x768930` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 483 | `0x768930` | **CBRANCH** | `` | `(ram, 0x76886c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 484 | `0x768930` | **COPY** | `(unique, 0x100005b4, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 485 | `0x768934` | **INT_ADD** | `(unique, 0x10000632, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 486 | `0x768934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x768934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x768934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x768934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x768934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x768934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x768934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x768934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x768934` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x768934` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x768934` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x768934` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x768934` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x768934` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x768934` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000632, 8)` | Type cast without changing bit representation |
| 501 | `0x76893c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 502 | `0x768940` | **CBRANCH** | `` | `(ram, 0x768974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x768970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 504 | `0x768970` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 505 | `0x768970` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 506 | `0x768970` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 507 | `0x768970` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 508 | `0x768970` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 509 | `0x768970` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 510 | `0x768974` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 511 | `0x768974` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 512 | `0x768974` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x768974` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x768974` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x768974` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 8)` | `(stack, 0xffffffffffffff3c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x768974` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x768974` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x768974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x768974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x768974` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 521 | `0x768974` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x768974` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 523 | `0x768974` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x768974` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 525 | `0x768974` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x768974` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 527 | `0x768974` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x768974` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 529 | `0x768974` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x768974` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar12 | (unique, 0x100005a0, 4) | ? | — | 2043 | 2827 | 784 |
| IVar12 | (unique, 0x100005a4, 4) | ? | — | 2044 | 2828 | 784 |
| IVar12 | (unique, 0x100005a8, 4) | ? | — | 2044 | 2829 | 785 |
| IVar12 | (register, 0x4050, 4) | ? | — | 349 | 2828 | 2479 |
| IVar12 | (register, 0x4050, 4) | ? | — | 2043 | 2044 | 1 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 1329 | 2606 | 1277 |
| pRVar13 | (unique, 0x10000598, 8) | ? | — | 1329 | 2826 | 1497 |
| pRVar13 | (register, 0x4058, 8) | ? | — | 1329 | 2606 | 1277 |
| lVar10 | (register, 0x4040, 8) | ? | — | 594 | 2694 | 2100 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 377 | 1299 | 922 |
| lVar11 | (unique, 0x100000bb, 8) | ? | — | 422 | 2686 | 2264 |
| lVar11 | (unique, 0x100005ac, 8) | ? | — | 2113 | 2830 | 717 |
| lVar11 | (unique, 0x100005b4, 8) | ? | — | 2113 | 2831 | 718 |
| lVar11 | (register, 0x4048, 8) | ? | — | 377 | 1299 | 922 |
| lVar11 | (register, 0x4048, 8) | ? | — | 335 | 1299 | 964 |
| pauVar16 | (register, 0x40d8, 8) | ? | — | 440 | 2687 | 2247 |
| fVar17 | (register, 0x5000, 4) | ? | — | 535 | 2848 | 2313 |
| lVar14 | (unique, 0x100000b3, 8) | ? | — | 420 | 2112 | 1692 |
| lVar14 | (register, 0x4040, 8) | ? | — | 418 | 2112 | 1694 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 166 | 1378 | 1212 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 121 | 1378 | 1257 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 166 | 2669 | 2503 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 420 | 2112 | 1692 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 407 | 2050 | 1643 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 660 | 2050 | 1390 |
| iVar15 | (register, 0x40b8, 4) | ? | — | 660 | 2050 | 1390 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 525 | 646 | 121 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 567 | 641 | 74 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 316 | 782 | 466 |
| fVar18 | (register, 0x5020, 4) | ? | — | 530 | 2833 | 2303 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 519 | 636 | 117 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 316 | 2083 | 1767 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2162 | 2163 | 1 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2159 | 2163 | 4 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2152 | 2802 | 650 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2152 | 2159 | 7 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2159 | 2163 | 4 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2160 | 2162 | 2 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2153 | 2161 | 8 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2153 | 2158 | 5 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2154 | 2158 | 4 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2158 | 2161 | 3 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2155 | 2160 | 5 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | ? | — | 2155 | 2155 | 0 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 354 | 373 | 19 |
| lVar3 | (unique, 0x10000024, 8) | ? | — | 62 | 778 | 716 |
| this | (unique, 0x24100, 8) | ? | — | 448 | 2846 | 2398 |
| local_a8 | (register, 0x4040, 8) | ? | — | 63 | 2199 | 2136 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2188 | 2199 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2188 | 2195 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2195 | 2199 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2196 | 2198 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2189 | 2197 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2189 | 2194 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2190 | 2194 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2194 | 2197 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 673 | 2196 | 1523 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2191 | 2191 | 0 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 519 | 2617 | 2098 |
| pfVar1 | (unique, 0x10000588, 8) | ? | — | 1017 | 2824 | 1807 |
| pfVar1 | (unique, 0x10000590, 8) | ? | — | 1017 | 2825 | 1808 |
| pCVar6 | (unique, 0x10000580, 8) | ? | — | 2608 | 2823 | 215 |
| bVar7 | (register, 0x4000, 1) | ? | — | 475 | 480 | 5 |
| RVar4 | (unique, 0x10000554, 4) | ? | — | 2816 | 2821 | 5 |
| pCVar5 | (unique, 0x10000578, 8) | ? | — | 2594 | 2822 | 228 |
| pauVar8 | (register, 0x4040, 8) | ? | — | 179 | 2669 | 2490 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 482 | 2615 | 2133 |
| in_x2 | (register, 0x4010, 8) | ? | — | 1245 | 1249 | 4 |
| in_x2 | (register, 0x4010, 8) | ? | — | 1240 | 1245 | 5 |
| in_x2 | (register, 0x4010, 8) | ? | — | 316 | 1249 | 933 |
| in_x2 | (register, 0x4010, 8) | ? | — | 1249 | 1249 | 0 |
| pBoxMin | (register, 0x4018, 8) | ? | — | 250 | 2843 | 2593 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CutoffDist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar12 | (register, 0x4050, 4) | 0x7687fc | INT_SLESS@0x768800, COPY@0x768800, INT_ADD@0x768814, INT_SEXT@0x768810, INT_SEXT@0x768810 |
| IVar12 | (register, 0x4050, 4) | 0x768824 | MULTIEQUAL@0x7687fc |
| pRVar13 | (register, 0x4058, 8) | 0x7687fc | PTRADD@0x768804, PTRADD@0x768808, PTRADD@0x76882c |
| lVar11 | (unique, 0x100000bb, 8) | 0x76886c | INT_ADD@0x768864, PTRADD@0x76887c, INT_ADD@0x7688a8 |
| lVar11 | (register, 0x4048, 8) | 0x7687fc | INT_ADD@0x768824 |
| lVar14 | (unique, 0x100000b3, 8) | 0x76886c | INT_ADD@0x76885c |
| lVar14 | (register, 0x40b0, 8) | 0x768744 | INT_ADD@0x768748 |
| iVar15 | (register, 0x40b8, 4) | 0x76886c | INT_ADD@0x768928 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x768744 | MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MUL... |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x768834 | MULTIEQUAL@0x768744, MULTIEQUAL@0x768838 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x768838 | MULTIEQUAL@0x76886c, MULTIEQUAL@0x768934 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x76886c | INDIRECT@0x768898, MULTIEQUAL@0x768924, MULTIEQUAL@0x768924, MULTIEQUAL@0x768924 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x768924 | MULTIEQUAL@0x76886c, MULTIEQUAL@0x768934 |
| local_1e8 | (stack, 0xffffffffffffff3c, 8) | 0x768934 | INDIRECT@0x768974 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x768744 | INDIRECT@0x7687e0, MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x768834 | MULTIEQUAL@0x768744, MULTIEQUAL@0x768838 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x768838 | MULTIEQUAL@0x76886c, MULTIEQUAL@0x768934 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x76886c | INDIRECT@0x768898, MULTIEQUAL@0x768924, MULTIEQUAL@0x768924, MULTIEQUAL@0x768924 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x768924 | MULTIEQUAL@0x76886c, MULTIEQUAL@0x768934 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x768934 | INT_EQUAL@0x76893c, INDIRECT@0x768974 |
| pfVar1 | (unique, 0x3b500, 8) | 0x7688b4 | LOAD@0x7688b8, PTRADD@0x7688b8, PTRADD@0x7688d8 |
| in_x2 | (register, 0x4010, 8) | 0x768834 | MULTIEQUAL@0x768744 |
| in_x2 | (register, 0x4010, 8) | 0x768744 | INDIRECT@0x7687e0, CALL@0x7687e0, MULTIEQUAL@0x768834, MULTIEQUAL@0x768834, MULTIEQUAL@... |

### SSA Def-Use Graph

Nodes: 72 | Edges: 231

## Decompiler AST

Nodes: 1091 | Edges: 1090

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768698 | — |
| block_1 | BlockNode | B1 | 0x76871c | — |
| block_2 | BlockNode | B2 | 0x768744 | — |
| block_3 | BlockNode | B3 | 0x768754 | — |
| block_4 | BlockNode | B4 | 0x768764 | — |
| block_5 | BlockNode | B5 | 0x768770 | — |
| block_6 | BlockNode | B6 | 0x768794 | — |
| block_7 | BlockNode | B7 | 0x7687b0 | — |
| block_8 | BlockNode | B8 | 0x7687f0 | — |
| block_9 | BlockNode | B9 | 0x7687fc | — |
| block_10 | BlockNode | B10 | 0x768804 | — |
| block_11 | BlockNode | B11 | 0x768824 | — |
| block_12 | BlockNode | B12 | 0x768834 | — |
| block_13 | BlockNode | B13 | 0x768838 | — |
| block_14 | BlockNode | B14 | 0x76884c | — |
| block_15 | BlockNode | B15 | 0x76886c | — |
| block_16 | BlockNode | B16 | 0x768878 | — |
| block_17 | BlockNode | B17 | 0x768884 | — |
| block_18 | BlockNode | B18 | 0x768894 | — |
| block_19 | BlockNode | B19 | 0x7688a0 | — |
| block_20 | BlockNode | B20 | 0x7688b4 | — |
| block_21 | BlockNode | B21 | 0x7688b4 | — |
| block_22 | BlockNode | B22 | 0x7688d8 | — |
| block_23 | BlockNode | B23 | 0x7688fc | — |
| block_24 | BlockNode | B24 | 0x768924 | — |
| block_25 | BlockNode | B25 | 0x768934 | — |
| block_26 | BlockNode | B26 | 0x768974 | — |
| block_27 | BlockNode | B27 | 0x768944 | — |
| stmt_0 | StmtNode | assignment | 0x768698 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x768698 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x768698 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x768698 | 3 |
| expr_7 | ExprNode | (unique, 0x10000578, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7686c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7686d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7686d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7686d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7686e8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f618, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7686ec | 9 |
| expr_19 | ExprNode | (ram, 0xd9f752, 2) (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7686ec | 10 |
| expr_21 | ExprNode | (ram, 0xd9f751, 3) (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7686ec | 11 |
| expr_23 | ExprNode | (ram, 0xd9f750, 4) (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7686ec | 12 |
| expr_25 | ExprNode | (ram, 0xd9f74f, 5) (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7686ec | 13 |
| expr_27 | ExprNode | (ram, 0xd9f74e, 6) (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7686ec | 14 |
| expr_29 | ExprNode | (ram, 0xd9f74d, 7) (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7686ec | 15 |
| expr_31 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7686ec | 16 |
| expr_33 | ExprNode | (ram, 0xd9f74c, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7686ec | 17 |
| expr_35 | ExprNode | (ram, 0xd9f74d, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7686ec | 18 |
| expr_37 | ExprNode | (ram, 0xd9f74e, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7686ec | 19 |
| expr_39 | ExprNode | (ram, 0xd9f74f, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7686ec | 20 |
| expr_41 | ExprNode | (ram, 0xd9f750, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7686ec | 21 |
| expr_43 | ExprNode | (ram, 0xd9f751, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7686ec | 22 |
| expr_45 | ExprNode | (ram, 0xd9f752, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7686ec | 23 |
| expr_47 | ExprNode | (ram, 0xd9f753, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7686fc | 24 |
| expr_49 | ExprNode | (ram, 0xd9f74a, 2) (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7686fc | 25 |
| expr_51 | ExprNode | (ram, 0xd9f749, 3) (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7686fc | 26 |
| expr_53 | ExprNode | (ram, 0xd9f748, 4) (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7686fc | 27 |
| expr_55 | ExprNode | (ram, 0xd9f747, 5) (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7686fc | 28 |
| expr_57 | ExprNode | (ram, 0xd9f746, 6) (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7686fc | 29 |
| expr_59 | ExprNode | (ram, 0xd9f745, 7) (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7686fc | 30 |
| expr_61 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7686fc | 31 |
| expr_63 | ExprNode | (ram, 0xd9f744, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7686fc | 32 |
| expr_65 | ExprNode | (ram, 0xd9f745, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7686fc | 33 |
| expr_67 | ExprNode | (ram, 0xd9f746, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7686fc | 34 |
| expr_69 | ExprNode | (ram, 0xd9f747, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7686fc | 35 |
| expr_71 | ExprNode | (ram, 0xd9f748, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7686fc | 36 |
| expr_73 | ExprNode | (ram, 0xd9f749, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7686fc | 37 |
| expr_75 | ExprNode | (ram, 0xd9f74a, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7686fc | 38 |
| expr_77 | ExprNode | (ram, 0xd9f74b, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x768708 | 39 |
| expr_79 | ExprNode | (ram, 0xd9f742, 2) (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x768708 | 40 |
| expr_81 | ExprNode | (ram, 0xd9f741, 3) (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x768708 | 41 |
| expr_83 | ExprNode | (ram, 0xd9f740, 4) (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x768708 | 42 |
| expr_85 | ExprNode | (ram, 0xd9f73f, 5) (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x768708 | 43 |
| expr_87 | ExprNode | (ram, 0xd9f73e, 6) (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x768708 | 44 |
| expr_89 | ExprNode | (ram, 0xd9f73d, 7) (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x768708 | 45 |
| expr_91 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x768708 | 46 |
| expr_93 | ExprNode | (ram, 0xd9f73c, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x768708 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f73d, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x768708 | 48 |
| expr_97 | ExprNode | (ram, 0xd9f73e, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x768708 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f73f, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x768708 | 50 |
| expr_101 | ExprNode | (ram, 0xd9f740, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x768708 | 51 |
| expr_103 | ExprNode | (ram, 0xd9f741, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x768708 | 52 |
| expr_105 | ExprNode | (ram, 0xd9f742, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x768708 | 53 |
| expr_107 | ExprNode | (ram, 0xd9f743, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | load | 0x768714 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x768714 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x768714 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x768718 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x768718 | 58 |
| expr_117 | ExprNode | None (ram, 0x768838, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x768738 | 59 |
| expr_119 | ExprNode | (unique, 0x1000029f, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x768738 | 60 |
| expr_121 | ExprNode | (unique, 0x10000478, 8) (unique, 0x1000029f, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x768738 | 61 |
| expr_123 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x768738 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f0, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x768744 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x768744 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x768744 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x768744 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x768744 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x768744 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x768744 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x768744 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff44, 8) (stack, 0xffffffffffffff44, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x768744 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x768744 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x768744 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x768744 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x768744 | 75 |
| expr_151 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x768744 | 76 |
| expr_153 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x768744 | 77 |
| expr_155 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x768744 | 78 |
| expr_157 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x768744 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000578, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x768748 | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76874c | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | load | 0x76874c | 82 |
| expr_165 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x768750 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100005d0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x768750 | 84 |
| expr_169 | ExprNode | None (ram, 0x768834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x768750 | 85 |
| expr_171 | ExprNode | (unique, 0x100005d0, 1) (unique, 0x4b700, 1) | — | — |
| stmt_172 | StmtNode | load | 0x768754 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x768754 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000578, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76875c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x768760 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x768760 | 90 |
| expr_181 | ExprNode | None (ram, 0x768834, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x768768 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x768768 | 92 |
| expr_185 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x768768 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x768768 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c7, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x768768 | 95 |
| expr_191 | ExprNode | (unique, 0x100005d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76876c | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x76876c | 97 |
| expr_195 | ExprNode | None (ram, 0x768834, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | load | 0x768774 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005d9, 8) | — | — |
| stmt_198 | StmtNode | load | 0x768774 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x768774 | 100 |
| expr_201 | ExprNode | (unique, 0x10000307, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x768774 | 101 |
| expr_203 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x768774 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030f, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x768774 | 103 |
| expr_207 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x768774 | 104 |
| expr_209 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x768774 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000327, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x768774 | 106 |
| expr_213 | ExprNode | (unique, 0x100005d9, 8) (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x768774 | 107 |
| expr_215 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | load | 0x768778 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005e9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x768778 | 109 |
| expr_219 | ExprNode | (unique, 0x10000337, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x768778 | 110 |
| expr_221 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x768778 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x768778 | 112 |
| expr_225 | ExprNode | (unique, 0x100005e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76877c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x768780 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x768780 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x768784 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x768784 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x768788 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76878c | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x768790 | 120 |
| expr_241 | ExprNode | None (ram, 0x768834, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | load | 0x768798 | 121 |
| expr_243 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100005f1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x768798 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x768798 | 123 |
| expr_247 | ExprNode | (unique, 0x10000357, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x768798 | 124 |
| expr_249 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x768798 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000035f, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x768798 | 126 |
| expr_253 | ExprNode | (unique, 0x100005f1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x76879c | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76879c | 128 |
| expr_257 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76879c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000de, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | load | 0x7687a0 | 130 |
| expr_261 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7687a0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7687a4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7687a4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7687a4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000377, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7687a4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7687a4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7687a4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000488, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7687a8 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7687ac | 139 |
| expr_279 | ExprNode | None (ram, 0x768834, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7687b0 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe18, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7687b4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff4a, 2) (stack, 0xffffffffffffff4b, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7687b4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff49, 3) (stack, 0xffffffffffffff4a, 2), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7687b4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff49, 3), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7687b4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff47, 5) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7687b4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff46, 6) (stack, 0xffffffffffffff47, 5), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7687b4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff45, 7) (stack, 0xffffffffffffff46, 6), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x7687b4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff44, 8) (stack, 0xffffffffffffff45, 7), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x7687b4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7687b4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff45, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7687b4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff46, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7687b4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff47, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7687b4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7687b4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff49, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7687b4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff4a, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7687b4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff4b, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7687b4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x7687b4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff51, 3) (stack, 0xffffffffffffff52, 2), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7687b4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff51, 3), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7687b4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff4f, 5) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7687b4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff4e, 6) (stack, 0xffffffffffffff4f, 5), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7687b4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff4d, 7) (stack, 0xffffffffffffff4e, 6), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7687b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4d, 7), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7687b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff4c, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7687b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff4d, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7687b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff4e, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7687b4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff4f, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7687b4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff50, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7687b4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff51, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7687b4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff52, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7687b4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff53, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7687b8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff43, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7687b8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff41, 3) (stack, 0xffffffffffffff42, 2), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7687b8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff41, 3), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7687b8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff3f, 5) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7687b8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff3e, 6) (stack, 0xffffffffffffff3f, 5), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7687b8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff3d, 7) (stack, 0xffffffffffffff3e, 6), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7687b8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3d, 7), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7687b8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff3c, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7687b8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff3d, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7687b8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff3e, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7687b8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff3f, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7687b8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff40, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7687b8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff41, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7687b8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff42, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7687b8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff43, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7687c4 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7687c4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x7687c4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7687c4 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039f, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7687c4 | 190 |
| expr_381 | ExprNode | (unique, 0x100005f9, 8) (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7687c8 | 191 |
| expr_383 | ExprNode | (unique, 0x100003af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7687c8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7687c8 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000498, 8), (const, 0xc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7687cc | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_390 | StmtNode | call | 0x7687e0 | 195 |
| expr_391 | ExprNode | None (ram, 0x768978, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (register... | — | — |
| stmt_392 | StmtNode | assignment | 0x7687e0 | 196 |
| expr_393 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x13c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7687e0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x13c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7687e0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x13c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7687e0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x13c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7687e0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff3c, 8) (stack, 0xffffffffffffff3c, 8), (const, 0x13c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7687e0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff44, 8) (stack, 0xffffffffffffff44, 8), (const, 0x13c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7687e0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff4c, 8) (stack, 0xffffffffffffff4c, 8), (const, 0x13c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7687e0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x13c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7687e0 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x13c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7687e0 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7687e0 | 206 |
| expr_413 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x13c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7687e0 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x13c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7687e0 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x13c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7687e0 | 209 |
| expr_419 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x13c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7687e0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000601, 8) (register, 0x4018, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7687e4 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (stack, 0xfffffffffffffe18, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7687ec | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffe18, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x7687ec | 213 |
| expr_427 | ExprNode | None (ram, 0x768834, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7687f4 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7687f8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000598, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7687f8 | 216 |
| expr_433 | ExprNode | (unique, 0x100005a0, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7687fc | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7687fc | 218 |
| expr_437 | ExprNode | (register, 0x4058, 8) (unique, 0x10000598, 8), (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7687fc | 219 |
| expr_439 | ExprNode | (register, 0x4050, 4) (unique, 0x100005a0, 4), (register, 0x4050, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7687fc | 220 |
| expr_441 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7687fc | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7687fc | 222 |
| expr_445 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7687fc | 223 |
| expr_447 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7687fc | 224 |
| expr_449 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7687fc | 225 |
| expr_451 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x768800 | 226 |
| expr_453 | ExprNode | (unique, 0x2800, 1) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x768800 | 227 |
| expr_455 | ExprNode | None (ram, 0x768824, 1), (unique, 0x2800, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x768800 | 228 |
| expr_457 | ExprNode | (unique, 0x100005a4, 4) (register, 0x4050, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x768804 | 229 |
| expr_459 | ExprNode | (unique, 0x10000609, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_460 | StmtNode | assignment | 0x768804 | 230 |
| expr_461 | ExprNode | (unique, 0x10000540, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x768804 | 231 |
| expr_463 | ExprNode | (unique, 0x10000548, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | load | 0x768804 | 232 |
| expr_465 | ExprNode | (unique, 0x10000550, 4) (const, 0x1b1, 4), (unique, 0x10000540, 8) | — | — |
| stmt_466 | StmtNode | load | 0x768804 | 233 |
| expr_467 | ExprNode | (unique, 0x10000554, 4) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x768804 | 234 |
| expr_469 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000609, 8) | — | — |
| stmt_470 | StmtNode | load | 0x768808 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768698 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x768698 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x768698 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x768698 | (unique, 0x10000578, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000578, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 4 | 0x7686c8 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x7686d0 | (unique, 0x100005c8, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100005c8, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 6 | 0x7686d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7686d0 | (unique, 0xc200, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8) | inferred |
| 8 | 0x7686e8 | (ram, 0xd9f618, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f618, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7686ec | (ram, 0xd9f752, 2) = piece((ram, 0xd9f753, 1), (ram, 0xd9f752, 1)) | (ram, 0xd9f752, 2) | (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | inferred |
| 10 | 0x7686ec | (ram, 0xd9f751, 3) = piece((ram, 0xd9f752, 2), (ram, 0xd9f751, 1)) | (ram, 0xd9f751, 3) | (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | inferred |
| 11 | 0x7686ec | (ram, 0xd9f750, 4) = piece((ram, 0xd9f751, 3), (ram, 0xd9f750, 1)) | (ram, 0xd9f750, 4) | (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | inferred |
| 12 | 0x7686ec | (ram, 0xd9f74f, 5) = piece((ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)) | (ram, 0xd9f74f, 5) | (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | inferred |
| 13 | 0x7686ec | (ram, 0xd9f74e, 6) = piece((ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)) | (ram, 0xd9f74e, 6) | (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | inferred |
| 14 | 0x7686ec | (ram, 0xd9f74d, 7) = piece((ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)) | (ram, 0xd9f74d, 7) | (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | inferred |
| 15 | 0x7686ec | (ram, 0xd9f74c, 8) = piece((ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | inferred |
| 16 | 0x7686ec | (ram, 0xd9f74c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74c, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7686ec | (ram, 0xd9f74d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74d, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7686ec | (ram, 0xd9f74e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74e, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7686ec | (ram, 0xd9f74f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74f, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7686ec | (ram, 0xd9f750, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f750, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7686ec | (ram, 0xd9f751, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f751, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7686ec | (ram, 0xd9f752, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f752, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7686ec | (ram, 0xd9f753, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f753, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7686fc | (ram, 0xd9f74a, 2) = piece((ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)) | (ram, 0xd9f74a, 2) | (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | inferred |
| 25 | 0x7686fc | (ram, 0xd9f749, 3) = piece((ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)) | (ram, 0xd9f749, 3) | (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | inferred |
| 26 | 0x7686fc | (ram, 0xd9f748, 4) = piece((ram, 0xd9f749, 3), (ram, 0xd9f748, 1)) | (ram, 0xd9f748, 4) | (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | inferred |
| 27 | 0x7686fc | (ram, 0xd9f747, 5) = piece((ram, 0xd9f748, 4), (ram, 0xd9f747, 1)) | (ram, 0xd9f747, 5) | (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | inferred |
| 28 | 0x7686fc | (ram, 0xd9f746, 6) = piece((ram, 0xd9f747, 5), (ram, 0xd9f746, 1)) | (ram, 0xd9f746, 6) | (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | inferred |
| 29 | 0x7686fc | (ram, 0xd9f745, 7) = piece((ram, 0xd9f746, 6), (ram, 0xd9f745, 1)) | (ram, 0xd9f745, 7) | (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | inferred |
| 30 | 0x7686fc | (ram, 0xd9f744, 8) = piece((ram, 0xd9f745, 7), (ram, 0xd9f744, 1)) | (ram, 0xd9f744, 8) | (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | inferred |
| 31 | 0x7686fc | (ram, 0xd9f744, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f744, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7686fc | (ram, 0xd9f745, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f745, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7686fc | (ram, 0xd9f746, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f746, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7686fc | (ram, 0xd9f747, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f747, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x7686fc | (ram, 0xd9f748, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f748, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7686fc | (ram, 0xd9f749, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f749, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7686fc | (ram, 0xd9f74a, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74a, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7686fc | (ram, 0xd9f74b, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74b, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x768708 | (ram, 0xd9f742, 2) = piece((ram, 0xd9f743, 1), (ram, 0xd9f742, 1)) | (ram, 0xd9f742, 2) | (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | inferred |
| 40 | 0x768708 | (ram, 0xd9f741, 3) = piece((ram, 0xd9f742, 2), (ram, 0xd9f741, 1)) | (ram, 0xd9f741, 3) | (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | inferred |
| 41 | 0x768708 | (ram, 0xd9f740, 4) = piece((ram, 0xd9f741, 3), (ram, 0xd9f740, 1)) | (ram, 0xd9f740, 4) | (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | inferred |
| 42 | 0x768708 | (ram, 0xd9f73f, 5) = piece((ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)) | (ram, 0xd9f73f, 5) | (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | inferred |
| 43 | 0x768708 | (ram, 0xd9f73e, 6) = piece((ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)) | (ram, 0xd9f73e, 6) | (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | inferred |
| 44 | 0x768708 | (ram, 0xd9f73d, 7) = piece((ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)) | (ram, 0xd9f73d, 7) | (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | inferred |
| 45 | 0x768708 | (ram, 0xd9f73c, 8) = piece((ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | inferred |
| 46 | 0x768708 | (ram, 0xd9f73c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73c, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x768708 | (ram, 0xd9f73d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73d, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x768708 | (ram, 0xd9f73e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73e, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x768708 | (ram, 0xd9f73f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73f, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x768708 | (ram, 0xd9f740, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f740, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x768708 | (ram, 0xd9f741, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f741, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x768708 | (ram, 0xd9f742, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f742, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x768708 | (ram, 0xd9f743, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f743, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x768714 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x768714 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x768714 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 57 | 0x768718 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x768718 | if ((unique, 0x31500, 1)) goto (ram, 0x768838, 1) |  | (ram, 0x768838, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x768738 | (unique, 0x1000029f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x1000029f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 60 | 0x768738 | (unique, 0x10000478, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x4, 8)) | (unique, 0x10000478, 8) | (unique, 0x1000029f, 8), (const, 0x4, 8) | inferred |
| 61 | 0x768738 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 62 | 0x768738 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f0, 8), (const, 0x4, 8) | inferred |
| 63 | 0x768744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x768744 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 65 | 0x768744 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 66 | 0x768744 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 67 | 0x768744 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 68 | 0x768744 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 69 | 0x768744 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 70 | 0x768744 | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8) | inferred |
| 71 | 0x768744 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 72 | 0x768744 | (stack, 0xffffffffffffff58, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 73 | 0x768744 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 74 | 0x768744 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 75 | 0x768744 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 76 | 0x768744 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 77 | 0x768744 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 78 | 0x768744 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 79 | 0x768744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8), (const, 0x8, 8) | inferred |
| 80 | 0x768748 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 81 | 0x76874c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 82 | 0x76874c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x768750 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100005d0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100005d0, 1) | inferred |
| 84 | 0x768750 | if ((unique, 0x30c00, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x768750 | (unique, 0x100005d0, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100005d0, 1) | (unique, 0x4b700, 1) | inferred |
| 86 | 0x768754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 87 | 0x768754 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 88 | 0x76875c | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 89 | 0x768760 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 90 | 0x768760 | if ((unique, 0x31600, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x768768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 92 | 0x768768 | (unique, 0x100002bf, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 93 | 0x768768 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 94 | 0x768768 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c7, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c7, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 95 | 0x768768 | (unique, 0x100005d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005d1, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x76876c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x76876c | if ((unique, 0x31300, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x768774 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005d9, 8) | exact |
| 99 | 0x768774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 100 | 0x768774 | (unique, 0x10000307, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x10000307, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 101 | 0x768774 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 102 | 0x768774 | (unique, 0xef00, 8) = ptradd((unique, 0x1000030f, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030f, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 103 | 0x768774 | (unique, 0x1000031f, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x1000031f, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 104 | 0x768774 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 105 | 0x768774 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000327, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000327, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 106 | 0x768774 | (unique, 0x100005d9, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005d9, 8) | (unique, 0xef00, 8) | inferred |
| 107 | 0x768774 | (unique, 0x100005e1, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005e1, 8) | (unique, 0x1a2300, 8) | inferred |
| 108 | 0x768778 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005e9, 8) | exact |
| 109 | 0x768778 | (unique, 0x10000337, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x10000337, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 110 | 0x768778 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 111 | 0x768778 | (unique, 0xc000, 8) = ptradd((unique, 0x1000033f, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 112 | 0x768778 | (unique, 0x100005e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005e9, 8) | (unique, 0xc000, 8) | inferred |
| 113 | 0x76877c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x768780 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x768780 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x768784 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x768784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x768788 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x76878c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ba3d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | inferred |
| 120 | 0x768790 | if ((register, 0x100, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (register, 0x100, 1) | inferred |
| 121 | 0x768798 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 122 | 0x768798 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 123 | 0x768798 | (unique, 0x10000357, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 124 | 0x768798 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 125 | 0x768798 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000035f, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035f, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 126 | 0x768798 | (unique, 0x100005f1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005f1, 8) | (unique, 0xbe00, 8) | inferred |
| 127 | 0x76879c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x76879c | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 129 | 0x76879c | (unique, 0xe300, 8) = ptradd((unique, 0x100000de, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000de, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7687a0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7687a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 132 | 0x7687a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7687a4 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7687a4 | (unique, 0x10000377, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7687a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7687a4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7687a4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000488, 8), (const, 0xc, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000488, 8), (const, 0xc, 8) | inferred |
| 138 | 0x7687a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 139 | 0x7687ac | if ((register, 0x100, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (register, 0x100, 1) | inferred |
| 140 | 0x7687b0 | (stack, 0xfffffffffffffe18, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe18, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x7687b4 | (stack, 0xffffffffffffff4a, 2) = piece((stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4a, 1) | inferred |
| 142 | 0x7687b4 | (stack, 0xffffffffffffff49, 3) = piece((stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff49, 1)) | (stack, 0xffffffffffffff49, 3) | (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff49, 1) | inferred |
| 143 | 0x7687b4 | (stack, 0xffffffffffffff48, 4) = piece((stack, 0xffffffffffffff49, 3), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff49, 3), (stack, 0xffffffffffffff48, 1) | inferred |
| 144 | 0x7687b4 | (stack, 0xffffffffffffff47, 5) = piece((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 5) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff47, 1) | inferred |
| 145 | 0x7687b4 | (stack, 0xffffffffffffff46, 6) = piece((stack, 0xffffffffffffff47, 5), (stack, 0xffffffffffffff46, 1)) | (stack, 0xffffffffffffff46, 6) | (stack, 0xffffffffffffff47, 5), (stack, 0xffffffffffffff46, 1) | inferred |
| 146 | 0x7687b4 | (stack, 0xffffffffffffff45, 7) = piece((stack, 0xffffffffffffff46, 6), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 7) | (stack, 0xffffffffffffff46, 6), (stack, 0xffffffffffffff45, 1) | inferred |
| 147 | 0x7687b4 | (stack, 0xffffffffffffff44, 8) = piece((stack, 0xffffffffffffff45, 7), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff45, 7), (stack, 0xffffffffffffff44, 1) | inferred |
| 148 | 0x7687b4 | (stack, 0xffffffffffffff44, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff44, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x7687b4 | (stack, 0xffffffffffffff45, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff45, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x7687b4 | (stack, 0xffffffffffffff46, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff46, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x7687b4 | (stack, 0xffffffffffffff47, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff47, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x7687b4 | (stack, 0xffffffffffffff48, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff48, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x7687b4 | (stack, 0xffffffffffffff49, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff49, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x7687b4 | (stack, 0xffffffffffffff4a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4a, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x7687b4 | (stack, 0xffffffffffffff4b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4b, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x7687b4 | (stack, 0xffffffffffffff52, 2) = piece((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1) | inferred |
| 157 | 0x7687b4 | (stack, 0xffffffffffffff51, 3) = piece((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1)) | (stack, 0xffffffffffffff51, 3) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1) | inferred |
| 158 | 0x7687b4 | (stack, 0xffffffffffffff50, 4) = piece((stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1) | inferred |
| 159 | 0x7687b4 | (stack, 0xffffffffffffff4f, 5) = piece((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4f, 1)) | (stack, 0xffffffffffffff4f, 5) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4f, 1) | inferred |
| 160 | 0x7687b4 | (stack, 0xffffffffffffff4e, 6) = piece((stack, 0xffffffffffffff4f, 5), (stack, 0xffffffffffffff4e, 1)) | (stack, 0xffffffffffffff4e, 6) | (stack, 0xffffffffffffff4f, 5), (stack, 0xffffffffffffff4e, 1) | inferred |
| 161 | 0x7687b4 | (stack, 0xffffffffffffff4d, 7) = piece((stack, 0xffffffffffffff4e, 6), (stack, 0xffffffffffffff4d, 1)) | (stack, 0xffffffffffffff4d, 7) | (stack, 0xffffffffffffff4e, 6), (stack, 0xffffffffffffff4d, 1) | inferred |
| 162 | 0x7687b4 | (stack, 0xffffffffffffff4c, 8) = piece((stack, 0xffffffffffffff4d, 7), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4d, 7), (stack, 0xffffffffffffff4c, 1) | inferred |
| 163 | 0x7687b4 | (stack, 0xffffffffffffff4c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4c, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x7687b4 | (stack, 0xffffffffffffff4d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4d, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x7687b4 | (stack, 0xffffffffffffff4e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4e, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x7687b4 | (stack, 0xffffffffffffff4f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff4f, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x7687b4 | (stack, 0xffffffffffffff50, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff50, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x7687b4 | (stack, 0xffffffffffffff51, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff51, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x7687b4 | (stack, 0xffffffffffffff52, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff52, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x7687b4 | (stack, 0xffffffffffffff53, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff53, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x7687b8 | (stack, 0xffffffffffffff42, 2) = piece((stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 172 | 0x7687b8 | (stack, 0xffffffffffffff41, 3) = piece((stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 3) | (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff41, 1) | inferred |
| 173 | 0x7687b8 | (stack, 0xffffffffffffff40, 4) = piece((stack, 0xffffffffffffff41, 3), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff41, 3), (stack, 0xffffffffffffff40, 1) | inferred |
| 174 | 0x7687b8 | (stack, 0xffffffffffffff3f, 5) = piece((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 5) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff3f, 1) | inferred |
| 175 | 0x7687b8 | (stack, 0xffffffffffffff3e, 6) = piece((stack, 0xffffffffffffff3f, 5), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 6) | (stack, 0xffffffffffffff3f, 5), (stack, 0xffffffffffffff3e, 1) | inferred |
| 176 | 0x7687b8 | (stack, 0xffffffffffffff3d, 7) = piece((stack, 0xffffffffffffff3e, 6), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 7) | (stack, 0xffffffffffffff3e, 6), (stack, 0xffffffffffffff3d, 1) | inferred |
| 177 | 0x7687b8 | (stack, 0xffffffffffffff3c, 8) = piece((stack, 0xffffffffffffff3d, 7), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3d, 7), (stack, 0xffffffffffffff3c, 1) | inferred |
| 178 | 0x7687b8 | (stack, 0xffffffffffffff3c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff3c, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x7687b8 | (stack, 0xffffffffffffff3d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff3d, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x7687b8 | (stack, 0xffffffffffffff3e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff3e, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7687b8 | (stack, 0xffffffffffffff3f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff3f, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x7687b8 | (stack, 0xffffffffffffff40, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff40, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x7687b8 | (stack, 0xffffffffffffff41, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff41, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x7687b8 | (stack, 0xffffffffffffff42, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff42, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x7687b8 | (stack, 0xffffffffffffff43, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff43, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x7687c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 187 | 0x7687c4 | (unique, 0x10000397, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 188 | 0x7687c4 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7687c4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 190 | 0x7687c4 | (unique, 0x100005f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005f9, 8) | (unique, 0xc200, 8) | inferred |
| 191 | 0x7687c8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7687c8 | (unique, 0x10000498, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7687c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000498, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000498, 8), (const, 0xc, 8) | inferred |
| 194 | 0x7687cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 195 | 0x7687e0 | (ram, 0x768978, 8)((unique, 0x23700, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x10000601, 8), (unique, 0x23700, 8), (register, 0x5060, 4)) |  | (ram, 0x768978, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (reg... | inferred |
| 196 | 0x7687e0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x13c, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x13c, 4) | inferred |
| 197 | 0x7687e0 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x13c, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x13c, 4) | inferred |
| 198 | 0x7687e0 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x13c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x13c, 4) | inferred |
| 199 | 0x7687e0 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x13c, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x13c, 4) | inferred |
| 200 | 0x7687e0 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x13c, 4) | inferred |
| 201 | 0x7687e0 | (stack, 0xffffffffffffff44, 8) = indirect((stack, 0xffffffffffffff44, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (const, 0x13c, 4) | inferred |
| 202 | 0x7687e0 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x13c, 4) | inferred |
| 203 | 0x7687e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x13c, 4) | inferred |
| 204 | 0x7687e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x13c, 4) | inferred |
| 205 | 0x7687e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | inferred |
| 206 | 0x7687e0 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x13c, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x13c, 4) | inferred |
| 207 | 0x7687e0 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x13c, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x13c, 4) | inferred |
| 208 | 0x7687e0 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x13c, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x13c, 4) | inferred |
| 209 | 0x7687e0 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x13c, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x13c, 4) | inferred |
| 210 | 0x7687e0 | (unique, 0x10000601, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000601, 8) | (register, 0x4018, 8) | inferred |
| 211 | 0x7687e4 | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffe18, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffe18, 4) | inferred |
| 212 | 0x7687ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffe18, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 213 | 0x7687ec | if ((unique, 0x2400, 1)) goto (ram, 0x768834, 1) |  | (ram, 0x768834, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x7687f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x7687f8 | (unique, 0x10000598, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000598, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x7687f8 | (unique, 0x100005a0, 4) = copy((ram, 0xd9f618, 4)) | (unique, 0x100005a0, 4) | (ram, 0xd9f618, 4) | inferred |
| 217 | 0x7687fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x7687fc | (register, 0x4058, 8) = phi((unique, 0x10000598, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000598, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x7687fc | (register, 0x4050, 4) = phi((unique, 0x100005a0, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100005a0, 4), (register, 0x4050, 4) | inferred |
| 220 | 0x7687fc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 221 | 0x7687fc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 222 | 0x7687fc | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 223 | 0x7687fc | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 224 | 0x7687fc | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 225 | 0x7687fc | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 226 | 0x768800 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 227 | 0x768800 | if ((unique, 0x2800, 1)) goto (ram, 0x768824, 1) |  | (ram, 0x768824, 1), (unique, 0x2800, 1) | inferred |
| 228 | 0x768800 | (unique, 0x100005a4, 4) = copy((register, 0x4050, 4)) | (unique, 0x100005a4, 4) | (register, 0x4050, 4) | inferred |
| 229 | 0x768804 | (unique, 0x10000609, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000609, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 230 | 0x768804 | (unique, 0x10000540, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x768804 | (unique, 0x10000548, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000548, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 232 | 0x768804 | (unique, 0x10000550, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000550, 4) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 233 | 0x768804 | (unique, 0x10000554, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000554, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 234 | 0x768804 | (unique, 0xcb00, 8) = cast((unique, 0x10000609, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000609, 8) | inferred |
| 235 | 0x768808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x768808 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 237 | 0x768810 | (unique, 0x10000530, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x10000530, 8) | (register, 0x4050, 4) | inferred |
| 238 | 0x768810 | (unique, 0x10000538, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x10000538, 8) | (register, 0x4050, 4) | inferred |
| 239 | 0x768814 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 240 | 0x76881c | *((unique, 0x10000560, 8)) = (unique, 0x10000550, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x10000550, 4) | exact |
| 241 | 0x76881c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x173, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x173, 4) | inferred |
| 242 | 0x76881c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x173, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x173, 4) | inferred |
| 243 | 0x76881c | (ram, 0xd9f618, 4) = indirect((unique, 0x100005c4, 4), (const, 0x173, 4)) | (ram, 0xd9f618, 4) | (unique, 0x100005c4, 4), (const, 0x173, 4) | inferred |
| 244 | 0x76881c | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x173, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x173, 4) | inferred |
| 245 | 0x76881c | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x173, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x173, 4) | inferred |
| 246 | 0x76881c | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x173, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x173, 4) | inferred |
| 247 | 0x76881c | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 248 | 0x76881c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 249 | 0x76881c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x10000530, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022e, 8), (unique, 0x10000530, 8), (const, 0xc, 8) | inferred |
| 250 | 0x76881c | (unique, 0x10000558, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 251 | 0x76881c | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 252 | 0x76881c | (unique, 0x10000568, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 253 | 0x76881c | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x4, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x4, 8) | inferred |
| 254 | 0x76881c | *((unique, 0x10000570, 8)) = (unique, 0x10000554, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (unique, 0x10000554, 4) | exact |
| 255 | 0x76881c | (unique, 0x100005c4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005c4, 4) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x768820 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 257 | 0x768820 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x175, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x175, 4) | inferred |
| 258 | 0x768820 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x175, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x175, 4) | inferred |
| 259 | 0x768820 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x175, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x175, 4) | inferred |
| 260 | 0x768820 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x175, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x175, 4) | inferred |
| 261 | 0x768820 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x175, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x175, 4) | inferred |
| 262 | 0x768820 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x175, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x175, 4) | inferred |
| 263 | 0x768820 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 264 | 0x768820 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x4, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000116, 8), (const, 0x4, 8) | inferred |
| 265 | 0x768820 | (unique, 0x100003c7, 8) = ptradd((unique, 0x10000246, 8), (unique, 0x10000538, 8), (const, 0xc, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000246, 8), (unique, 0x10000538, 8), (const, 0xc, 8) | inferred |
| 266 | 0x768820 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 267 | 0x768820 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0x8, 8) | inferred |
| 268 | 0x768820 | (unique, 0x100005a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005a8, 4) | (unique, 0x22f00, 4) | inferred |
| 269 | 0x768824 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 270 | 0x768824 | (register, 0x4050, 4) = phi((unique, 0x100005a4, 4), (unique, 0x100005a8, 4)) | (register, 0x4050, 4) | (unique, 0x100005a4, 4), (unique, 0x100005a8, 4) | inferred |
| 271 | 0x768824 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 272 | 0x768824 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 273 | 0x768824 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 274 | 0x768824 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 275 | 0x768824 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 276 | 0x768824 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 277 | 0x76882c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 278 | 0x768830 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x768830 | if ((unique, 0x2400, 1)) goto (ram, 0x7687fc, 1) |  | (ram, 0x7687fc, 1), (unique, 0x2400, 1) | inferred |
| 280 | 0x768834 | (unique, 0x31300, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 281 | 0x768834 | if ((unique, 0x31300, 1)) goto (ram, 0x768744, 1) |  | (ram, 0x768744, 1), (unique, 0x31300, 1) | inferred |
| 282 | 0x768834 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 283 | 0x768834 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 284 | 0x768834 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (st... | inferred |
| 285 | 0x768834 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (st... | inferred |
| 286 | 0x768834 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (st... | inferred |
| 287 | 0x768834 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (st... | inferred |
| 288 | 0x768834 | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (st... | inferred |
| 289 | 0x768834 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (st... | inferred |
| 290 | 0x768834 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 291 | 0x768834 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 292 | 0x768834 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 293 | 0x768834 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0... | inferred |
| 294 | 0x768834 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0... | inferred |
| 295 | 0x768834 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0... | inferred |
| 296 | 0x768834 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0... | inferred |
| 297 | 0x768838 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 298 | 0x768838 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 299 | 0x768838 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 300 | 0x768838 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 301 | 0x768838 | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8) | inferred |
| 302 | 0x768838 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 303 | 0x768838 | (stack, 0xffffffffffffff58, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 304 | 0x768838 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 305 | 0x768838 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 306 | 0x768838 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 307 | 0x768838 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 308 | 0x768838 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 309 | 0x768838 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 310 | 0x768838 | (unique, 0x10000580, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000580, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 311 | 0x768844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x768844 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 313 | 0x768848 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 314 | 0x768848 | if ((unique, 0x31500, 1)) goto (ram, 0x768934, 1) |  | (ram, 0x768934, 1), (unique, 0x31500, 1) | inferred |
| 315 | 0x768854 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 316 | 0x76885c | (register, 0x40c0, 8) = (unique, 0x100000b3, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8) | exact |
| 317 | 0x768860 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 318 | 0x768864 | (register, 0x40c8, 8) = (unique, 0x100000bb, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40c8, 8) | (unique, 0x100000bb, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 319 | 0x768868 | (unique, 0x100005ac, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ac, 8) | (register, 0x4040, 8) | inferred |
| 320 | 0x76886c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x76886c | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 322 | 0x76886c | (unique, 0x100000b3, 8) = phi((register, 0x4040, 8), (register, 0x40c0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 323 | 0x76886c | (unique, 0x100000bb, 8) = phi((unique, 0x100005ac, 8), (unique, 0x100005b4, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100005ac, 8), (unique, 0x100005b4, 8) | inferred |
| 324 | 0x76886c | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 325 | 0x76886c | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 326 | 0x76886c | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 327 | 0x76886c | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 328 | 0x76886c | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8) | inferred |
| 329 | 0x76886c | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 330 | 0x76886c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 331 | 0x76886c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 332 | 0x76886c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 333 | 0x76886c | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 334 | 0x76886c | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 335 | 0x76886c | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 336 | 0x76886c | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 337 | 0x76886c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8), (const, 0x8, 8) | inferred |
| 338 | 0x768870 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 339 | 0x768870 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 340 | 0x768874 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000611, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000611, 1) | inferred |
| 341 | 0x768874 | if ((unique, 0x30c00, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (unique, 0x30c00, 1) | inferred |
| 342 | 0x768874 | (unique, 0x10000611, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000611, 1) | (unique, 0x4b700, 1) | inferred |
| 343 | 0x768878 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 344 | 0x768878 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 345 | 0x76887c | (unique, 0x100003df, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100003df, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 346 | 0x76887c | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 347 | 0x76887c | (unique, 0x10000612, 8) = ptradd((unique, 0x100003e7, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)) | (unique, 0x10000612, 8) | (unique, 0x100003e7, 8), (unique, 0x100000bb, 8), (const, 0x1, 8) | inferred |
| 348 | 0x76887c | (unique, 0x24100, 8) = cast((unique, 0x10000612, 8)) | (unique, 0x24100, 8) | (unique, 0x10000612, 8) | inferred |
| 349 | 0x768880 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 350 | 0x768880 | if ((unique, 0x31600, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x768884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x768884 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 353 | 0x768884 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 354 | 0x768884 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 355 | 0x768884 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b8, 8), (const, 0x18, 8) | inferred |
| 356 | 0x768888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x768888 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 358 | 0x768890 | (unique, 0x2b00, 1) = float_less((const, 0x3f733333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f733333, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x768890 | if ((unique, 0x2b00, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (unique, 0x2b00, 1) | inferred |
| 360 | 0x768898 | (register, 0x4000, 1) = (ram, 0x31ea70, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x31ea70, 8), (unique, 0x24100, 8) | inferred |
| 361 | 0x768898 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1db, 4) | inferred |
| 362 | 0x768898 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1db, 4) | inferred |
| 363 | 0x768898 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1db, 4) | inferred |
| 364 | 0x768898 | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x1db, 4) | inferred |
| 365 | 0x768898 | (stack, 0xffffffffffffff44, 8) = indirect((stack, 0xffffffffffffff44, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (const, 0x1db, 4) | inferred |
| 366 | 0x768898 | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x1db, 4) | inferred |
| 367 | 0x768898 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1db, 4) | inferred |
| 368 | 0x768898 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1db, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1db, 4) | inferred |
| 369 | 0x768898 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1db, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1db, 4) | inferred |
| 370 | 0x768898 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x1db, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x1db, 4) | inferred |
| 371 | 0x768898 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x1db, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x1db, 4) | inferred |
| 372 | 0x768898 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x1db, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x1db, 4) | inferred |
| 373 | 0x768898 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x1db, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x1db, 4) | inferred |
| 374 | 0x76889c | if ((register, 0x4000, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (register, 0x4000, 1) | inferred |
| 375 | 0x7688a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x7688a0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7688a0 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7688a0 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7688a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c8, 8), (const, 0x18, 8) | inferred |
| 380 | 0x7688a8 | (unique, 0x1000041f, 8) = (unique, 0x100000bb, 8) + (const, 0x8, 8) | (unique, 0x1000041f, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | exact |
| 381 | 0x7688a8 | (unique, 0x10000427, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000427, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 382 | 0x7688a8 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7688a8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000042f, 8), (unique, 0x1000041f, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042f, 8), (unique, 0x1000041f, 8), (const, 0x1, 8) | inferred |
| 384 | 0x7688ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 385 | 0x7688b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7688b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 387 | 0x7688b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000588, 8), (unique, 0x10000590, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000588, 8), (unique, 0x10000590, 8) | inferred |
| 388 | 0x7688b4 | (unique, 0x10000588, 8) = copy((unique, 0x1000061a, 8)) | (unique, 0x10000588, 8) | (unique, 0x1000061a, 8) | inferred |
| 389 | 0x7688b4 | (unique, 0x10000590, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000590, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x7688b4 | (unique, 0x1000061a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061a, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x7688b8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 392 | 0x7688b8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 393 | 0x7688b8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 394 | 0x7688bc | (register, 0x5020, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 395 | 0x7688c0 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x7688c4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 397 | 0x7688c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 398 | 0x7688c8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x7688cc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 400 | 0x7688d0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 401 | 0x7688d4 | if ((register, 0x100, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (register, 0x100, 1) | inferred |
| 402 | 0x7688d8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x7688d8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 404 | 0x7688e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 405 | 0x7688e4 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 406 | 0x7688ec | (ram, 0x32b8a0, 8)((unique, 0x10000626, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000626, 8) | inferred |
| 407 | 0x7688ec | (stack, 0xfffffffffffffe18, 4) = indirect((unique, 0x100005bc, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffe18, 4) | (unique, 0x100005bc, 4), (const, 0x24f, 4) | inferred |
| 408 | 0x7688ec | (stack, 0xfffffffffffffe1c, 4) = indirect((unique, 0x100005c0, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffe1c, 4) | (unique, 0x100005c0, 4), (const, 0x24f, 4) | inferred |
| 409 | 0x7688ec | (stack, 0xfffffffffffffe20, 4) = indirect((register, 0x5000, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffe20, 4) | (register, 0x5000, 4), (const, 0x24f, 4) | inferred |
| 410 | 0x7688ec | (stack, 0xffffffffffffff3c, 8) = indirect((stack, 0xffffffffffffff3c, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (const, 0x24f, 4) | inferred |
| 411 | 0x7688ec | (stack, 0xffffffffffffff44, 8) = indirect((stack, 0xffffffffffffff44, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (const, 0x24f, 4) | inferred |
| 412 | 0x7688ec | (stack, 0xffffffffffffff4c, 8) = indirect((stack, 0xffffffffffffff4c, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (const, 0x24f, 4) | inferred |
| 413 | 0x7688ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x24f, 4) | inferred |
| 414 | 0x7688ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x24f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x24f, 4) | inferred |
| 415 | 0x7688ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x24f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x24f, 4) | inferred |
| 416 | 0x7688ec | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x24f, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x24f, 4) | inferred |
| 417 | 0x7688ec | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x24f, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x24f, 4) | inferred |
| 418 | 0x7688ec | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x24f, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x24f, 4) | inferred |
| 419 | 0x7688ec | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x24f, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x24f, 4) | inferred |
| 420 | 0x7688ec | (unique, 0x100005bc, 4) = copy((unique, 0x10000622, 4)) | (unique, 0x100005bc, 4) | (unique, 0x10000622, 4) | inferred |
| 421 | 0x7688ec | (unique, 0x100005c0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005c0, 4) | (register, 0x5020, 4) | inferred |
| 422 | 0x7688ec | (unique, 0x10000622, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000622, 4) | (register, 0x5000, 4) | inferred |
| 423 | 0x7688ec | (unique, 0x10000626, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x7688f0 | (register, 0x4040, 8) = int_sext((ram, 0xd9f618, 4)) | (register, 0x4040, 8) | (ram, 0xd9f618, 4) | inferred |
| 425 | 0x7688f8 | (unique, 0x2800, 1) = int_sless((ram, 0xd9f618, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (ram, 0xd9f618, 4), (const, 0x18, 4) | inferred |
| 426 | 0x7688f8 | if ((unique, 0x2800, 1)) goto (ram, 0x768924, 1) |  | (ram, 0x768924, 1), (unique, 0x2800, 1) | inferred |
| 427 | 0x768904 | (unique, 0x22f00, 4) = (ram, 0xd9f618, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd9f618, 4), (const, 0x1, 4) | exact |
| 428 | 0x76890c | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x1000062e, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x1000062e, 4) | inferred |
| 429 | 0x76890c | (unique, 0x1000062e, 4) = cast((stack, 0xfffffffffffffe18, 4)) | (unique, 0x1000062e, 4) | (stack, 0xfffffffffffffe18, 4) | inferred |
| 430 | 0x768910 | (register, 0x5020, 4) = float_add((register, 0x51e0, 4), (stack, 0xfffffffffffffe20, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 431 | 0x768914 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (stack, 0xfffffffffffffe1c, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 432 | 0x76891c | *((unique, 0x10000520, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (register, 0x5000, 4) | exact |
| 433 | 0x76891c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 434 | 0x76891c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x28e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x28e, 4) | inferred |
| 435 | 0x76891c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x290, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x290, 4) | inferred |
| 436 | 0x76891c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x28e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x28e, 4) | inferred |
| 437 | 0x76891c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x290, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x290, 4) | inferred |
| 438 | 0x76891c | (ram, 0xd9f618, 4) = indirect((unique, 0x22f00, 4), (const, 0x28e, 4)) | (ram, 0xd9f618, 4) | (unique, 0x22f00, 4), (const, 0x28e, 4) | inferred |
| 439 | 0x76891c | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x290, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x290, 4) | inferred |
| 440 | 0x76891c | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x28e, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x28e, 4) | inferred |
| 441 | 0x76891c | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x290, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x290, 4) | inferred |
| 442 | 0x76891c | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x28e, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x28e, 4) | inferred |
| 443 | 0x76891c | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x290, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x290, 4) | inferred |
| 444 | 0x76891c | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x28e, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x28e, 4) | inferred |
| 445 | 0x76891c | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x290, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x290, 4) | inferred |
| 446 | 0x76891c | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 447 | 0x76891c | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 448 | 0x76891c | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 449 | 0x76891c | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 450 | 0x76891c | (unique, 0xef00, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 451 | 0x76891c | (unique, 0x10000447, 8) = ptradd((unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 452 | 0x76891c | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 453 | 0x76891c | (unique, 0x100004d8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 454 | 0x76891c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000044f, 8), (const, 0x4, 8) | inferred |
| 455 | 0x76891c | (unique, 0x10000520, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 456 | 0x768920 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 457 | 0x768920 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x292, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x292, 4) | inferred |
| 458 | 0x768920 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x292, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x292, 4) | inferred |
| 459 | 0x768920 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x292, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x292, 4) | inferred |
| 460 | 0x768920 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x292, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x292, 4) | inferred |
| 461 | 0x768920 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x292, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x292, 4) | inferred |
| 462 | 0x768920 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x292, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x292, 4) | inferred |
| 463 | 0x768920 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 464 | 0x768920 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x4, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | inferred |
| 465 | 0x768920 | (unique, 0x1000045f, 8) = ptradd((unique, 0x1000028e, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000028e, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 466 | 0x768920 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 467 | 0x768920 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (const, 0x8, 8) | inferred |
| 468 | 0x768924 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (st... | inferred |
| 469 | 0x768924 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (st... | inferred |
| 470 | 0x768924 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (st... | inferred |
| 471 | 0x768924 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8), (st... | inferred |
| 472 | 0x768924 | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8), (st... | inferred |
| 473 | 0x768924 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8), (st... | inferred |
| 474 | 0x768924 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 475 | 0x768924 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 476 | 0x768924 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 477 | 0x768924 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0... | inferred |
| 478 | 0x768924 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0... | inferred |
| 479 | 0x768924 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0... | inferred |
| 480 | 0x768924 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0... | inferred |
| 481 | 0x768928 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 482 | 0x768930 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 483 | 0x768930 | if ((unique, 0x31300, 1)) goto (ram, 0x76886c, 1) |  | (ram, 0x76886c, 1), (unique, 0x31300, 1) | inferred |
| 484 | 0x768930 | (unique, 0x100005b4, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100005b4, 8) | (register, 0x40c8, 8) | inferred |
| 485 | 0x768934 | (unique, 0x10000632, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000632, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 486 | 0x768934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x768934 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 488 | 0x768934 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 489 | 0x768934 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 490 | 0x768934 | (stack, 0xffffffffffffff3c, 8) = phi((stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8)) | (stack, 0xffffffffffffff3c, 8) | (stack, 0xffffffffffffff3c, 8), (stack, 0xffffffffffffff3c, 8) | inferred |
| 491 | 0x768934 | (stack, 0xffffffffffffff44, 8) = phi((stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (stack, 0xffffffffffffff44, 8) | inferred |
| 492 | 0x768934 | (stack, 0xffffffffffffff4c, 8) = phi((stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8)) | (stack, 0xffffffffffffff4c, 8) | (stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4c, 8) | inferred |
| 493 | 0x768934 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 494 | 0x768934 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 495 | 0x768934 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 496 | 0x768934 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 497 | 0x768934 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 498 | 0x768934 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 499 | 0x768934 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -484 | local_1e4 | undefined8 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined8 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x768698\n0x768718"]
    BB1["Block 1\n0x76871c\n0x768740"]
    BB2["Block 2\n0x768744\n0x768750"]
    BB3["Block 3\n0x768754\n0x768760"]
    BB4["Block 4\n0x768764\n0x76876c"]
    BB5["Block 5\n0x768770\n0x768790"]
    BB6["Block 6\n0x768794\n0x7687ac"]
    BB7["Block 7\n0x7687b0\n0x7687ec"]
    BB8["Block 8\n0x7687f0\n0x7687f8"]
    BB9["Block 9\n0x7687fc\n0x768800"]
    BB10["Block 10\n0x768804\n0x768820"]
    BB11["Block 11\n0x768824\n0x768830"]
    BB12["Block 12\n0x768834\n0x768834"]
    BB13["Block 13\n0x768838\n0x768848"]
    BB14["Block 14\n0x76884c\n0x768868"]
    BB15["Block 15\n0x76886c\n0x768874"]
    BB16["Block 16\n0x768878\n0x768880"]
    BB17["Block 17\n0x768884\n0x768890"]
    BB18["Block 18\n0x768894\n0x76889c"]
    BB19["Block 19\n0x7688a0\n0x7688b4"]
    BB20["Block 20\n0x7688b4\n0x7688b4"]
    BB21["Block 21\n0x7688b4\n0x7688d4"]
    BB22["Block 22\n0x7688d8\n0x7688f8"]
    BB23["Block 23\n0x7688fc\n0x768920"]
    BB24["Block 24\n0x768924\n0x768930"]
    BB25["Block 25\n0x768934\n0x768940"]
    BB26["Block 26\n0x768974\n0x768974"]
    BB27["Block 27\n0x768944\n0x768970"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB15
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768698 | 0x768718 | 0 | 2 |
| 1 | 0x76871c | 0x768740 | 1 | 1 |
| 2 | 0x768744 | 0x768750 | 2 | 2 |
| 3 | 0x768754 | 0x768760 | 1 | 2 |
| 4 | 0x768764 | 0x76876c | 1 | 2 |
| 5 | 0x768770 | 0x768790 | 1 | 2 |
| 6 | 0x768794 | 0x7687ac | 1 | 2 |
| 7 | 0x7687b0 | 0x7687ec | 1 | 2 |
| 8 | 0x7687f0 | 0x7687f8 | 1 | 1 |
| 9 | 0x7687fc | 0x768800 | 2 | 2 |
| 10 | 0x768804 | 0x768820 | 1 | 1 |
| 11 | 0x768824 | 0x768830 | 2 | 2 |
| 12 | 0x768834 | 0x768834 | 7 | 2 |
| 13 | 0x768838 | 0x768848 | 2 | 2 |
| 14 | 0x76884c | 0x768868 | 1 | 1 |
| 15 | 0x76886c | 0x768874 | 2 | 2 |
| 16 | 0x768878 | 0x768880 | 1 | 2 |
| 17 | 0x768884 | 0x768890 | 1 | 2 |
| 18 | 0x768894 | 0x76889c | 1 | 2 |
| 19 | 0x7688a0 | 0x7688b4 | 1 | 2 |
| 20 | 0x7688b4 | 0x7688b4 | 1 | 1 |
| 21 | 0x7688b4 | 0x7688d4 | 2 | 2 |
| 22 | 0x7688d8 | 0x7688f8 | 1 | 2 |
| 23 | 0x7688fc | 0x768920 | 1 | 1 |
| 24 | 0x768924 | 0x768930 | 7 | 2 |
| 25 | 0x768934 | 0x768940 | 2 | 2 |
| 26 | 0x768974 | 0x768974 | 1 | 0 |
| 27 | 0x768944 | 0x768970 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x768698\n0x76871b"]
    BB1["Block 1\n0x76871c\n0x768743"]
    BB2["Block 2\n0x768744\n0x768753"]
    BB3["Block 3\n0x768754\n0x768763"]
    BB4["Block 4\n0x768764\n0x76876f"]
    BB5["Block 5\n0x768770\n0x768793"]
    BB6["Block 6\n0x768794\n0x7687af"]
    BB7["Block 7\n0x7687b0\n0x7687ef"]
    BB8["Block 8\n0x7687f0\n0x7687fb"]
    BB9["Block 9\n0x7687fc\n0x768803"]
    BB10["Block 10\n0x768804\n0x768823"]
    BB11["Block 11\n0x768824\n0x768833"]
    BB12["Block 12\n0x768834\n0x768837"]
    BB13["Block 13\n0x768838\n0x76884b"]
    BB14["Block 14\n0x76884c\n0x76886b"]
    BB15["Block 15\n0x76886c\n0x768877"]
    BB16["Block 16\n0x768878\n0x768883"]
    BB17["Block 17\n0x768884\n0x768893"]
    BB18["Block 18\n0x768894\n0x76889f"]
    BB19["Block 19\n0x7688a0\n0x7688d7"]
    BB20["Block 20\n0x7688d8\n0x7688fb"]
    BB21["Block 21\n0x7688fc\n0x768923"]
    BB22["Block 22\n0x768924\n0x768933"]
    BB23["Block 23\n0x768934\n0x768943"]
    BB24["Block 24\n0x768944\n0x768973"]
    BB25["Block 25\n0x768974\n0x768977"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x768698 | 0x76871b | 33 |
| 1 | 0x76871c | 0x768743 | 10 |
| 2 | 0x768744 | 0x768753 | 4 |
| 3 | 0x768754 | 0x768763 | 4 |
| 4 | 0x768764 | 0x76876f | 3 |
| 5 | 0x768770 | 0x768793 | 9 |
| 6 | 0x768794 | 0x7687af | 7 |
| 7 | 0x7687b0 | 0x7687ef | 16 |
| 8 | 0x7687f0 | 0x7687fb | 3 |
| 9 | 0x7687fc | 0x768803 | 2 |
| 10 | 0x768804 | 0x768823 | 8 |
| 11 | 0x768824 | 0x768833 | 4 |
| 12 | 0x768834 | 0x768837 | 1 |
| 13 | 0x768838 | 0x76884b | 5 |
| 14 | 0x76884c | 0x76886b | 8 |
| 15 | 0x76886c | 0x768877 | 3 |
| 16 | 0x768878 | 0x768883 | 3 |
| 17 | 0x768884 | 0x768893 | 4 |
| 18 | 0x768894 | 0x76889f | 3 |
| 19 | 0x7688a0 | 0x7688d7 | 14 |
| 20 | 0x7688d8 | 0x7688fb | 9 |
| 21 | 0x7688fc | 0x768923 | 10 |
| 22 | 0x768924 | 0x768933 | 4 |
| 23 | 0x768934 | 0x768943 | 4 |
| 24 | 0x768944 | 0x768973 | 12 |
| 25 | 0x768974 | 0x768977 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 0 | 13 |
| 13 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CutoffDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x768978, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea70, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoverPoints["FindCoverPoints"]
    FindCoverPoints_caller["FindCoverPoints"]
    FindCoverPoints_caller --> FindCoverPoints
    None_callee[""]
    FindCoverPoints -->|"call"| None_callee
    FindCoverPointsBehindBox_callee["FindCoverPointsBehindBox"]
    FindCoverPoints -->|"call"| FindCoverPointsBehindBox_callee
    CanBeUsedToTakeCoverBehind_callee["CanBeUsedToTakeCoverBehind"]
    FindCoverPoints -->|"call"| CanBeUsedToTakeCoverBehind_callee
    Normalise_callee["Normalise"]
    FindCoverPoints -->|"call"| Normalise_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindCoverPoints -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCoverPoints` | `CFormation` | `0x31c010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7686c8` | No | No |  |
| `FindCoverPointsBehindBox` | `CFormation` | `0x768978` | `0x7687e0` | No | No |  |
| `CanBeUsedToTakeCoverBehind` | `CObject` | `0x31ea70` | `0x768898` | No | Yes | CanBeUsedToTakeCoverBehind |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7688ec` | No | Yes | Normalise |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x768974` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0b8` | — | — | DATA | No | Yes |
| `0x31c01c` | CFormation::FindCoverPoints | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884550` | — | — | INDIRECTION | No | Yes |
| `0x901850` | — | — | DATA | No | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

