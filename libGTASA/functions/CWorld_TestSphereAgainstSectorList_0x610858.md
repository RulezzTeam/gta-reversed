# Function: `TestSphereAgainstSectorList`

> **Qualified Name:** `CWorld::TestSphereAgainstSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610858` |
| **Signature** | `CEntity * TestSphereAgainstSectorList(CPtrList * list, CVector Coors, float Radius, CEntity * pException, bool bCamIgnoreCertainObjects)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x610858` .. `0x610a7b` |

## Function Metadata

**Comment:**

World.cpp:4436
DWARF DIE: adbbe3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610858
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CEntity * TestSphereAgainstSectorList(CPtrList * list, CVector Coors, float Radius, CEntity * pException, bool bCamIgnoreCertainObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: CCollisionData @ 0x320b30 | CCollisionData
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: /DWARF/ColModel.h/CColModel
pack()
Structure CColModel {
   0   CBoundingBox   40   super_CBoundingB | /DWARF/ColModel.h/CColModel
pack()
Structure CColModel {
   0   CBoundingBox   40   super_CBoundingBox   ""
   40   uint8   1   m_level   ""
   41   uint8:1(0)   1   m_hasCollisionVolumes   ""
   41   uint8:1(1)   1   m_useSingleAlloc   ""
   41   uint8:1(2)   1   m_deleteUncompressed   ""
   48   CCollisionData *   8   m_pColData   ""
}
Length: 56 Alignment: 8
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/ColModel.h/CCollisionData
pack()
Structure CCollisionData {
   0   int16   2   m_nNoOfSpheres | /DWARF/ColModel.h/CCollisionData
pack()
Structure CCollisionData {
   0   int16   2   m_nNoOfSpheres   ""
   2   int16   2   m_nNoOfBoxes   ""
   4   int16   2   m_nNoOfTriangles   ""
   6   anon_union_1_2_84da6c6a_for_CCollisionData_3   1   field_3   ""
   7   uint8:1(0)   1   m_useDisksNotLines   ""
   7   uint8:1(1)   1   m_useColModelSections   ""
   7   uint8:1(2)   1   m_hasShadowTris   ""
   8   CColSphere *   8   m_pSphereArray   ""
   16   CColBox *   8   m_pBoxArray   ""
   24   anon_union_8_2_000c636a_for_CCollisionData_10   8   field_9   ""
   32   CollisionVector *   8   m_pTriCompressedVectorArray   ""
   40   CColTriangle *   8   m_pTriangleArray   ""
   48   CColTrianglePlane *   8   m_pTrianglePlaneArray   ""
   56   int32   4   m_nNoOfShadTriangles   ""
   60   int32   4   m_nNoOfShadTriangleVerts   ""
   64   CollisionVector *   8   m_pTriCompressedShadVectorArray   ""
   72   CColTriangle *   8   m_pShadTriangleArray   ""
   80   int32 *   8   m_modelSec   ""
}
Length: 88 Alignment: 8
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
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
 * TYPE: CPtrList * | CPtrList
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 */

/* World.cpp:4436
   DWARF DIE: adbbe3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CWorld::TestSphereAgainstSectorList
                    (CPtrList *list,CVector Coors,float Radius,CEntity *pException,
                    bool bCamIgnoreCertainObjects)

{
  char cVar1;
  bool bVar2;
  int32 iVar3;
  CColModel *colModelB;
  CEntity *this;
  CMatrix *matB;
  CPtrNode *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CColSphere local_178;
  CCollisionData local_160;
  CColModel local_108;
  CMatrix CStack_d0;
  
                    /* Unresolved local var: CColModel OurColModel@[???]
                       Unresolved local var: CCollisionData OurColData@[???]
                       Unresolved local var: CColSphere OurColSphere@[???]
                       Unresolved local var: CMatrix OurMat@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: int32 NumCols@[???]
                       Unresolved local var: CVector Diff@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_d0.m_pRwMat = (RwMatrix *)0x0;
  CStack_d0.m_owner = 0;
  CColModel::CColModel(&local_108);
  CCollisionData::CCollisionData(&local_160);
  local_108.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x = -Radius;
  local_160.m_nNoOfSpheres = 1;
  local_160.m_pSphereArray = &local_178;
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
  local_108.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.x = 0.0;
  local_108.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.y = 0.0;
  local_108.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.z = 0.0;
  local_178.super_CSphere.m_vecCentre.super_RwV3d.x = 0.0;
  local_178.super_CSphere.m_vecCentre.super_RwV3d.y = 0.0;
  local_178.super_CSphere.m_vecCentre.super_RwV3d.z = 0.0;
  local_178.super_CSphere.m_fRadius = Radius;
  local_108.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y =
       local_108.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  local_108.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z =
       local_108.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  local_108.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x = Radius;
  local_108.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y = Radius;
  local_108.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z = Radius;
  local_108.super_CBoundingBox.m_sphereBound.m_fRadius = Radius;
  local_108.m_pColData = &local_160;
  CMatrix::SetTranslate(&CStack_d0,Coors.super_RwV3d.x,Coors.super_RwV3d.y,Coors.super_RwV3d.z);
  pCVar4 = list->m_pHead;
joined_r0x0061090c:
  do {
    if (pCVar4 == (CPtrNode *)0x0) {
      this = (CEntity *)0x0;
      goto LAB_00610a3c;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntity * pEntity@[???] */
    this = pCVar4->m_pVoid;
    pCVar4 = pCVar4->m_pNext;
  } while (((this->m_nScanCode == ms_nCurrentScanCode) ||
           (this->m_nScanCode = ms_nCurrentScanCode, this == pException)) ||
          (((ulong)this->m_nFlags & 1) == 0));
                    /* Begin: inline bool CameraToIgnoreThisObject(CEntity * pObject) */
  if ((bCamIgnoreCertainObjects) &&
     (bVar2 = CGarages::IsModelIndexADoor((int)this->m_nModelIndex), !bVar2)) {
    cVar1 = *(char *)(*(long *)((long)&this[4].m_pLastRenderedLink + 4) + 0x1e);
    if (cVar1 == '\x03') {
      if (gCurCamColVars < 10) goto joined_r0x0061090c;
    }
    else if ((cVar1 != '\x02') && ((cVar1 != '\x01' || (9 < gCurCamColVars))))
    goto joined_r0x0061090c;
  }
  CVar8 = CEntity::GetBoundCentre(this);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = Coors.super_RwV3d.y - CVar8.super_RwV3d.y;
  fVar5 = Coors.super_RwV3d.x - CVar8.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = Coors.super_RwV3d.z - CVar8.super_RwV3d.z;
  if (SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7) <
      (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
      m_sphereBound.m_fRadius + Radius) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    matB = (this->super_CPlaceable).m_pMat;
    if (matB == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      matB = (this->super_CPlaceable).m_pMat;
    }
    colModelB = CEntity::GetColModel(this);
    iVar3 = CCollision::ProcessColModels
                      (&CStack_d0,&local_108,matB,colModelB,gaTempSphereColPoints,(CColPoint *)0x0,
                       (float *)0x0,false);
    if (iVar3 != 0) {
LAB_00610a3c:
      local_108.m_pColData = (CCollisionData *)0x0;
      CColModel::~CColModel(&local_108);
      CMatrix::~CMatrix(&CStack_d0);
      return this;
    }
  }
  goto joined_r0x0061090c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610858` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x610858` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x610858` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x610884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6108a0` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6108a4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6108a8` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x6108a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6108a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6108a8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6108a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6108ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6108b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6108b4` | **CALL** | `` | `(ram, 0x320b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6108b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6108b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6108b4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6108b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6108b8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 19 | `0x6108c0` | **COPY** | `(stack, 0xfffffffffffffea0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 20 | `0x6108c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6108d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6108e0` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6108e4` | **PIECE** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4)` | Concatenate two values into a larger one |
| 24 | `0x6108e4` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x6108e4` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6108f0` | **PIECE** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe88, 4)` | Concatenate two values into a larger one |
| 27 | `0x6108f0` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6108f0` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x6108f4` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x610904` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 31 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000271, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x23700, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x610904` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000275, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000279, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x1000027d, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000281, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000285, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000289, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000028d, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x610904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x610904` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x610904` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x610904` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 51 | `0x610904` | **COPY** | `(unique, 0x10000275, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x610904` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x610904` | **COPY** | `(unique, 0x1000027d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 54 | `0x610904` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 55 | `0x610904` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 56 | `0x610904` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 57 | `0x610904` | **COPY** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x610908` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 59 | `0x610908` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x61090c` | **INT_EQUAL** | `(unique, 0x100001b7, 1)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x61090c` | **CBRANCH** | `` | `(ram, 0x610a38, 1), (unique, 0x100001b7, 1)` | Conditional branch based on boolean condition |
| 62 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001af, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001b8, 8)` | `(stack, 0xfffffffffffffe88, 8), (unique, 0x100001b8, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x100001c0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x100001c4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001c8, 2)` | `(stack, 0xfffffffffffffea0, 2), (unique, 0x100001c8, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001ca, 8)` | `(stack, 0xfffffffffffffea8, 8), (unique, 0x100001ca, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x100001d2, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x100001d6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x100001da, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x100001de, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100001e2, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x100001e6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x100001ea, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001ee, 8)` | `(stack, 0xffffffffffffff14, 8), (unique, 0x100001ee, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x100001f6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x100001fa, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x100001fa, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x10000202, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000202, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000020a, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(ram, 0x9858bc, 1), (unique, 0x1000020e, 1), (ram, 0x9858bc, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x61090c` | **MULTIEQUAL** | `(unique, 0x1000020f, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000020f, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x610930` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 83 | `0x610930` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 84 | `0x610930` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x610930` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x610938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x610938` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x61093c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000020f, 2)` | Integer equality comparison (==) |
| 89 | `0x610940` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x610944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 91 | `0x610948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000020f, 2)` | Store value to memory address |
| 92 | `0x610948` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(unique, 0x1000020e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x610948` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000020f, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x610948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x61094c` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x610950` | **LOAD** | `(unique, 0x10000269, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x610950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x610954` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x610954` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x610954` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x10000295, 8), (const, 0x1, 8)` | Bitwise AND |
| 101 | `0x610954` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 102 | `0x610958` | **CBRANCH** | `` | `(ram, 0x6109a4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 103 | `0x61095c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x61095c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x610960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (register, 0x4000, 4)` | Direct function call |
| 106 | `0x610960` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(unique, 0x100001b8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100001c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100001c4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(unique, 0x100001c8, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x100001ca, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100001d2, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x610960` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001d6, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100001da, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100001de, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100001e2, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100001e6, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100001ea, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(unique, 0x100001ee, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100001f6, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100001fa, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000202, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x610960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000020a, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x610960` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x610960` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x610964` | **CBRANCH** | `` | `(ram, 0x6109a4, 1), (unique, 0x10000264, 1)` | Conditional branch based on boolean condition |
| 127 | `0x610964` | **BOOL_NEGATE** | `(unique, 0x10000264, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 128 | `0x610968` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x610968` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x610968` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Integer addition |
| 131 | `0x610968` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 132 | `0x610968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 133 | `0x61096c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 134 | `0x610970` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer addition |
| 135 | `0x610970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x610970` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 137 | `0x610978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 138 | `0x61097c` | **CBRANCH** | `` | `(ram, 0x61099c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x610980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 140 | `0x610984` | **CBRANCH** | `` | `(ram, 0x6109a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x610988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 142 | `0x61098c` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x610990` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 1), (ram, 0x9858bc, 1)` | Unsigned integer less-than (<) |
| 144 | `0x610994` | **CBRANCH** | `` | `(ram, 0x6109a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x61099c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9858bc, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 146 | `0x6109a0` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 2)` | `(unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100001fa, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6109a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6109a4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6109a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6109a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 167 | `0x6109a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6109a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x6109a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6109a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6109a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6109a8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6109a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6109ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 190 | `0x6109ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6109ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6109b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 193 | `0x6109b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 194 | `0x6109b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 195 | `0x6109bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x6109bc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6109bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6109c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x6109c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x6109c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 201 | `0x6109c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 202 | `0x6109c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x6109cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6109cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6109d0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 206 | `0x6109d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x6109d4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6109d4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000021a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6109d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6109d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 211 | `0x6109dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 212 | `0x6109e0` | **CBRANCH** | `` | `(ram, 0x610a34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6109e4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x6109e4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6109e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6109e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x6109e8` | **CBRANCH** | `` | `(ram, 0x610a04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6109f0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100002b5, 8)` | Direct function call |
| 219 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6109f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6109f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6109f0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6109f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6109f0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x6109f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x6109f4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6109f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6109f8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6109f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6109fc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 245 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6109fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6109fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6109fc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6109fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x610a00` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x610a00` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x610a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x610a04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x610a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x610a04` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x610a04` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x610a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 288 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x610a08` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x610a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x610a08` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x610a08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x610a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x610a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x610a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 310 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x610a2c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x610a2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x610a2c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x610a2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x610a2c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xd188d8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x610a30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x610a30` | **CBRANCH** | `` | `(ram, 0x610a3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 332 | `0x610a38` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 333 | `0x610a3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 2)` | `(unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x610a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x610a3c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(unique, 0x1000020e, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x610a3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000020f, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x610a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x610a40` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 354 | `0x610a44` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x23700, 8)` | Direct function call |
| 355 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x610a44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x610a44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x610a44` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x610a44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x610a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x610a4c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 376 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 2)` | `(stack, 0xfffffffffffffea0, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x610a4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x610a4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x610a4c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x610a4c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x610a50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 396 | `0x610a78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 397 | `0x610a78` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 398 | `0x610a78` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_108 | (unique, 0x100001ee, 8) | ? | — | 1927 | 2375 | 448 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1926 | 2400 | 474 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1926 | 2375 | 449 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1927 | 2375 | 448 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1928 | 1938 | 10 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1928 | 2375 | 447 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1929 | 1930 | 1 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1930 | 1937 | 7 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1931 | 1937 | 6 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1931 | 1932 | 1 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1932 | 2375 | 443 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1933 | 1935 | 2 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1933 | 1934 | 1 |
| local_108 | (stack, 0xffffffffffffff14, 8) | ? | — | 1934 | 1934 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 182 | 2418 | 2236 |
| this | (register, 0x40a8, 8) | ? | — | 325 | 1099 | 774 |
| this | (register, 0x40a8, 8) | ? | — | 303 | 1099 | 796 |
| colModelB | (register, 0x4000, 8) | ? | — | 480 | 503 | 23 |
| iVar3 | (register, 0x4000, 4) | ? | — | 503 | 504 | 1 |
| local_160 | (unique, 0x23700, 8) | ? | — | 1790 | 2335 | 545 |
| local_160 | (unique, 0x100001ca, 8) | ? | — | 1791 | 2367 | 576 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1790 | 2367 | 577 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1791 | 2367 | 576 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1792 | 1802 | 10 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1792 | 2367 | 575 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1793 | 1794 | 1 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1794 | 1801 | 7 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1795 | 1801 | 6 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1795 | 1796 | 1 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1796 | 2367 | 571 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1797 | 1799 | 2 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1797 | 1798 | 1 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | ? | — | 1798 | 1798 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 233 | 2395 | 2162 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 249 | 281 | 32 |
| CStack_d0 | (unique, 0x10000202, 8) | ? | — | 1978 | 2378 | 400 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 76 | 1975 | 1899 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1975 | 1976 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1976 | 1977 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1977 | 2378 | 401 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1978 | 2378 | 400 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1979 | 1989 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1979 | 2378 | 399 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1980 | 1981 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1981 | 1988 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1982 | 1988 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1982 | 1983 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1983 | 2378 | 395 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1984 | 1986 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1984 | 1985 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1985 | 1985 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 543 | 546 | 3 |
| list | (register, 0x4000, 8) | ? | — | 2337 | 2337 | 0 |
| pException | (register, 0x4008, 8) | ? | — | 207 | 207 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 98 | 2412 | 2314 |
| bCamIgnoreCertainObjects | (register, 0x4010, 1) | ? | — | 228 | 228 | 0 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 393 | 550 | 157 |
| fVar7 | (register, 0x5040, 4) | ? | — | 419 | 424 | 5 |
| fVar6 | (register, 0x5020, 4) | ? | — | 397 | 407 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 402 | 417 | 15 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 184 | 2361 | 2177 |
| pCVar4 | (unique, 0x100001af, 8) | ? | — | 167 | 2361 | 2194 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 166 | 2361 | 2195 |
| local_178 | (unique, 0x100001b8, 8) | ? | — | 1723 | 2363 | 640 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1722 | 2403 | 681 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1722 | 2363 | 641 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1723 | 2363 | 640 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1724 | 1734 | 10 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1724 | 2363 | 639 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1725 | 1726 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1726 | 1733 | 7 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1727 | 1733 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1727 | 1728 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1728 | 2363 | 635 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1729 | 1731 | 2 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1729 | 1730 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1730 | 1730 | 0 |
| matB | (register, 0x40b8, 8) | ? | — | 503 | 1103 | 600 |
| matB | (register, 0x40b8, 8) | ? | — | 459 | 1103 | 644 |
| matB | (register, 0x40b8, 8) | ? | — | 477 | 1103 | 626 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| list | CPtrList * | 1 |
| pException | CEntity * | 1 |
| Radius | float | 1 |
| bCamIgnoreCertainObjects | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| colModelB | CColModel * | (register, 0x4000, 8) |
| list | CPtrList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_108 | (unique, 0x100001ee, 8) | 0x61090c | MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, INDIRECT@0x610960, MULTI... |
| local_108 | (stack, 0xffffffffffffff14, 8) | 0x6109a4 | INDIRECT@0x6109a8 |
| local_108 | (stack, 0xffffffffffffff14, 8) | 0x610a04 | INDIRECT@0x610a08 |
| local_108 | (stack, 0xffffffffffffff14, 8) | 0x610a3c | INDIRECT@0x610a44 |
| this | (register, 0x40a8, 8) | 0x610a3c | COPY@0x610a50 |
| local_160 | (unique, 0x100001ca, 8) | 0x61090c | MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, INDIRECT@0x610960, MULTI... |
| local_160 | (stack, 0xfffffffffffffea8, 8) | 0x6109a4 | INDIRECT@0x6109a8 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | 0x610a04 | INDIRECT@0x610a08 |
| local_160 | (stack, 0xfffffffffffffea8, 8) | 0x610a3c | INDIRECT@0x610a44 |
| CStack_d0 | (unique, 0x10000202, 8) | 0x61090c | MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, INDIRECT@0x610960, MULTI... |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x6109a4 | INDIRECT@0x6109a8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x610a04 | INDIRECT@0x610a08 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x610a3c | INDIRECT@0x610a44 |
| pCVar4 | (unique, 0x100001af, 8) | 0x61090c | INT_EQUAL@0x61090c, PTRSUB@0x610930, PTRSUB@0x610930 |
| local_178 | (unique, 0x100001b8, 8) | 0x61090c | MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, MULTIEQUAL@0x61090c, INDIRECT@0x610960, MULTI... |
| local_178 | (stack, 0xfffffffffffffe88, 8) | 0x6109a4 | INDIRECT@0x6109a8 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | 0x610a04 | INDIRECT@0x610a08 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | 0x610a3c | INDIRECT@0x610a44 |
| matB | (register, 0x40b8, 8) | 0x610a04 | CALL@0x610a2c |

### SSA Def-Use Graph

Nodes: 80 | Edges: 246

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610858 | — |
| block_1 | BlockNode | B1 | 0x61090c | — |
| block_2 | BlockNode | B2 | 0x610930 | — |
| block_3 | BlockNode | B3 | 0x610944 | — |
| block_4 | BlockNode | B4 | 0x610950 | — |
| block_5 | BlockNode | B5 | 0x610958 | — |
| block_6 | BlockNode | B6 | 0x61095c | — |
| block_7 | BlockNode | B7 | 0x610968 | — |
| block_8 | BlockNode | B8 | 0x61099c | — |
| block_9 | BlockNode | B9 | 0x610980 | — |
| block_10 | BlockNode | B10 | 0x610988 | — |
| block_11 | BlockNode | B11 | 0x610990 | — |
| block_12 | BlockNode | B12 | 0x6109a4 | — |
| block_13 | BlockNode | B13 | 0x6109e4 | — |
| block_14 | BlockNode | B14 | 0x6109ec | — |
| block_15 | BlockNode | B15 | 0x610a04 | — |
| block_16 | BlockNode | B16 | 0x610a38 | — |
| block_17 | BlockNode | B17 | 0x610a3c | — |
| stmt_0 | StmtNode | assignment | 0x610858 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x610858 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x610858 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x610884 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6108a0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6108a4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6108a8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6108a8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x51, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6108a8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6108a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x51, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6108a8 | 10 |
| expr_21 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x51, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6108ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6108b0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6108b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x320b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6108b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6108b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6108b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x61, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6108b4 | 17 |
| expr_35 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x61, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6108b8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6108c0 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffea0, 2) (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6108c4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6108d0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6108e0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6108e4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6108e4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6108e4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6108f0 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6108f0 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe88, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6108f0 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6108f4 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe90, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x610904 | 30 |
| expr_61 | ExprNode | None (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x610904 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xa4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x610904 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x610904 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe94, 4) (unique, 0x10000271, 4), (const, 0xa4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x610904 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffea0, 2) (stack, 0xfffffffffffffea0, 2), (const, 0xa4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x610904 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffea8, 8) (unique, 0x23700, 8), (const, 0xa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x610904 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5000, 4), (const, 0xa4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x610904 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffefc, 4) (unique, 0x10000275, 4), (const, 0xa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x610904 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x10000279, 4), (const, 0xa4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x610904 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff04, 4) (unique, 0x1000027d, 4), (const, 0xa4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x610904 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x10000281, 4), (const, 0xa4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x610904 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x10000285, 4), (const, 0xa4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x610904 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x610904 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0xa4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x610904 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000289, 4), (const, 0xa4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x610904 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x1000028d, 8), (const, 0xa4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x610904 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x610904 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x610904 | 48 |
| expr_97 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xa4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x610904 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x610904 | 50 |
| expr_101 | ExprNode | (unique, 0x10000271, 4) (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x610904 | 51 |
| expr_103 | ExprNode | (unique, 0x10000275, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x610904 | 52 |
| expr_105 | ExprNode | (unique, 0x10000279, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x610904 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027d, 4) (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x610904 | 54 |
| expr_109 | ExprNode | (unique, 0x10000281, 4) (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x610904 | 55 |
| expr_111 | ExprNode | (unique, 0x10000285, 4) (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x610904 | 56 |
| expr_113 | ExprNode | (unique, 0x10000289, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x610904 | 57 |
| expr_115 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x610908 | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x610908 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61090c | 60 |
| expr_121 | ExprNode | (unique, 0x100001b7, 1) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x61090c | 61 |
| expr_123 | ExprNode | None (ram, 0x610a38, 1), (unique, 0x100001b7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61090c | 62 |
| expr_125 | ExprNode | (unique, 0x100001af, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_126 | StmtNode | assignment | 0x61090c | 63 |
| expr_127 | ExprNode | (unique, 0x100001b8, 8) (stack, 0xfffffffffffffe88, 8), (unique, 0x100001b8, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x61090c | 64 |
| expr_129 | ExprNode | (unique, 0x100001c0, 4) (stack, 0xfffffffffffffe90, 4), (unique, 0x100001c0, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x61090c | 65 |
| expr_131 | ExprNode | (unique, 0x100001c4, 4) (stack, 0xfffffffffffffe94, 4), (unique, 0x100001c4, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x61090c | 66 |
| expr_133 | ExprNode | (unique, 0x100001c8, 2) (stack, 0xfffffffffffffea0, 2), (unique, 0x100001c8, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x61090c | 67 |
| expr_135 | ExprNode | (unique, 0x100001ca, 8) (stack, 0xfffffffffffffea8, 8), (unique, 0x100001ca, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x61090c | 68 |
| expr_137 | ExprNode | (unique, 0x100001d2, 4) (stack, 0xfffffffffffffef8, 4), (unique, 0x100001d2, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x61090c | 69 |
| expr_139 | ExprNode | (unique, 0x100001d6, 4) (stack, 0xfffffffffffffefc, 4), (unique, 0x100001d6, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x61090c | 70 |
| expr_141 | ExprNode | (unique, 0x100001da, 4) (stack, 0xffffffffffffff00, 4), (unique, 0x100001da, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x61090c | 71 |
| expr_143 | ExprNode | (unique, 0x100001de, 4) (stack, 0xffffffffffffff04, 4), (unique, 0x100001de, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x61090c | 72 |
| expr_145 | ExprNode | (unique, 0x100001e2, 4) (stack, 0xffffffffffffff08, 4), (unique, 0x100001e2, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x61090c | 73 |
| expr_147 | ExprNode | (unique, 0x100001e6, 4) (stack, 0xffffffffffffff0c, 4), (unique, 0x100001e6, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x61090c | 74 |
| expr_149 | ExprNode | (unique, 0x100001ea, 4) (stack, 0xffffffffffffff10, 4), (unique, 0x100001ea, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x61090c | 75 |
| expr_151 | ExprNode | (unique, 0x100001ee, 8) (stack, 0xffffffffffffff14, 8), (unique, 0x100001ee, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x61090c | 76 |
| expr_153 | ExprNode | (unique, 0x100001f6, 4) (stack, 0xffffffffffffff1c, 4), (unique, 0x100001f6, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x61090c | 77 |
| expr_155 | ExprNode | (unique, 0x100001fa, 8) (stack, 0xffffffffffffff28, 8), (unique, 0x100001fa, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x61090c | 78 |
| expr_157 | ExprNode | (unique, 0x10000202, 8) (stack, 0xffffffffffffff70, 8), (unique, 0x10000202, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x61090c | 79 |
| expr_159 | ExprNode | (unique, 0x1000020a, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x1000020a, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x61090c | 80 |
| expr_161 | ExprNode | (unique, 0x1000020e, 1) (ram, 0x9858bc, 1), (unique, 0x1000020e, 1), (ram, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x61090c | 81 |
| expr_163 | ExprNode | (unique, 0x1000020f, 2) (ram, 0xd18350, 2), (unique, 0x1000020f, 2), (ram, 0x... | — | — |
| stmt_164 | StmtNode | load | 0x610930 | 82 |
| expr_165 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_166 | StmtNode | load | 0x610930 | 83 |
| expr_167 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x610930 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x610930 | 85 |
| expr_171 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x610938 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x610938 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x61093c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000020f, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x610940 | 89 |
| expr_179 | ExprNode | None (ram, 0x610a34, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x610944 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | store | 0x610948 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000020f, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x610948 | 92 |
| expr_185 | ExprNode | (ram, 0x9858bc, 1) (unique, 0x1000020e, 1), (const, 0xd6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x610948 | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000020f, 2), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x610948 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x61094c | 95 |
| expr_191 | ExprNode | None (ram, 0x610a34, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x610950 | 96 |
| expr_193 | ExprNode | (unique, 0x10000269, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x610950 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x610954 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x610954 | 99 |
| expr_199 | ExprNode | None (ram, 0x610a34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x610954 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x10000295, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x610954 | 101 |
| expr_203 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000269, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x610958 | 102 |
| expr_205 | ExprNode | None (ram, 0x6109a4, 1), (register, 0x4010, 1) | — | — |
| stmt_206 | StmtNode | load | 0x61095c | 103 |
| expr_207 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61095c | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_210 | StmtNode | call | 0x610960 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (ram, 0x32b700, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x610960 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x610960 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe88, 8) (unique, 0x100001b8, 8), (const, 0xe9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x610960 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe90, 4) (unique, 0x100001c0, 4), (const, 0xe9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x610960 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe94, 4) (unique, 0x100001c4, 4), (const, 0xe9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x610960 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffea0, 2) (unique, 0x100001c8, 2), (const, 0xe9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x610960 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffea8, 8) (unique, 0x100001ca, 8), (const, 0xe9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x610960 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x100001d2, 4), (const, 0xe9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x610960 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffefc, 4) (unique, 0x100001d6, 4), (const, 0xe9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x610960 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x100001da, 4), (const, 0xe9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x610960 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff04, 4) (unique, 0x100001de, 4), (const, 0xe9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x610960 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x100001e2, 4), (const, 0xe9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x610960 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x100001e6, 4), (const, 0xe9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x610960 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x100001ea, 4), (const, 0xe9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x610960 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff14, 8) (unique, 0x100001ee, 8), (const, 0xe9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x610960 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x100001f6, 4), (const, 0xe9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x610960 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x100001fa, 8), (const, 0xe9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x610960 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000202, 8), (const, 0xe9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x610960 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000020a, 4), (const, 0xe9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x610960 | 124 |
| expr_249 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xe9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x610960 | 125 |
| expr_251 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe9, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x610964 | 126 |
| expr_253 | ExprNode | None (ram, 0x6109a4, 1), (unique, 0x10000264, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x610964 | 127 |
| expr_255 | ExprNode | (unique, 0x10000264, 1) (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x610968 | 128 |
| expr_257 | ExprNode | (unique, 0x10000127, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x610968 | 129 |
| expr_259 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x40, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x610968 | 130 |
| expr_261 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x610968 | 131 |
| expr_263 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x610968 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_266 | StmtNode | load | 0x61096c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x610970 | 134 |
| expr_269 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_270 | StmtNode | load | 0x610970 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x610970 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x610978 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x61097c | 138 |
| expr_277 | ExprNode | None (ram, 0x61099c, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x610980 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x610984 | 140 |
| expr_281 | ExprNode | None (ram, 0x6109a4, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x610988 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x61098c | 142 |
| expr_285 | ExprNode | None (ram, 0x610a34, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x610990 | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (const, 0x9, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x610994 | 144 |
| expr_289 | ExprNode | None (ram, 0x6109a4, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x61099c | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (ram, 0x9858bc, 1), (const, 0xa, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x6109a0 | 146 |
| expr_293 | ExprNode | None (ram, 0x610a34, 1), (register, 0x105, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6109a4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe88, 8) (unique, 0x100001b8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6109a4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe90, 4) (unique, 0x100001c0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x6109a4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe94, 4) (unique, 0x100001c4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6109a4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffea0, 2) (unique, 0x100001c8, 2), (stack, 0xfffffffffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6109a4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffea8, 8) (unique, 0x100001ca, 8), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6109a4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x100001d2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6109a4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffefc, 4) (unique, 0x100001d6, 4), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6109a4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x100001da, 4), (stack, 0xfffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6109a4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff04, 4) (unique, 0x100001de, 4), (stack, 0xfffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6109a4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x100001e2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6109a4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x100001e6, 4), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6109a4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x100001ea, 4), (stack, 0xfffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6109a4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff14, 8) (unique, 0x100001ee, 8), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6109a4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x100001f6, 4), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x6109a4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x100001fa, 8), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6109a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000202, 8), (stack, 0xfffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6109a4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000020a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6109a4 | 164 |
| expr_329 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)... | — | — |
| stmt_330 | StmtNode | assignment | 0x6109a4 | 165 |
| expr_331 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_332 | StmtNode | call | 0x6109a8 | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6109a8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6109a8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6109a8 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6109a8 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x189, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6109a8 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x189, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6109a8 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x189, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6109a8 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffea0, 2) (stack, 0xfffffffffffffea0, 2), (const, 0x189, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6109a8 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x189, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6109a8 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x189, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6109a8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x189, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6109a8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x189, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6109a8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x189, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6109a8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x189, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6109a8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x189, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6109a8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x189, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6109a8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x189, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6109a8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x189, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6109a8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x189, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6109a8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x189, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6109a8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6109a8 | 187 |
| expr_375 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x189, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6109a8 | 188 |
| expr_377 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x189, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6109ac | 189 |
| expr_379 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6109ac | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x6109ac | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6109b0 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6109b4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6109b8 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | load | 0x6109bc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6109bc | 196 |
| expr_393 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6109bc | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | assignment | 0x6109c0 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6109c0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6109c4 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6109c8 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6109c8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | load | 0x6109cc | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6109cc | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6109d0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | load | 0x6109d4 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6109d4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6109d4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000021a, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6109d4 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0xc, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6109d8 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6109dc | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6109e0 | 212 |
| expr_425 | ExprNode | None (ram, 0x610a34, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | load | 0x6109e4 | 213 |
| expr_427 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6109e4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6109e4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6109e8 | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x6109e8 | 217 |
| expr_435 | ExprNode | None (ram, 0x610a04, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | call | 0x6109f0 | 218 |
| expr_437 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6109f0 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x1d0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6109f0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x1d0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6109f0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x1d0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6109f0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffea0, 2) (stack, 0xfffffffffffffea0, 2), (const, 0x1d0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6109f0 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x1d0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6109f0 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x1d0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6109f0 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x1d0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6109f0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6109f0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6109f0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6109f0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6109f0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1d0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6109f0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x1d0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6109f0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x1d0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6109f0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1d0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6109f0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6109f0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6109f0 | 236 |
| expr_473 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x1d0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6109f0 | 237 |
| expr_475 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1d0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6109f0 | 238 |
| expr_477 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | load | 0x6109f4 | 239 |
| expr_479 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6109f4 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610858 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x610858 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x610858 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x610884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 4 | 0x6108a0 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6108a4 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6108a8 | (ram, 0x32ac70, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6108a8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x51, 4) | inferred |
| 8 | 0x6108a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | inferred |
| 9 | 0x6108a8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x51, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x51, 4) | inferred |
| 10 | 0x6108a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x51, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x51, 4) | inferred |
| 11 | 0x6108ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 12 | 0x6108b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 13 | 0x6108b4 | (ram, 0x320b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x320b30, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6108b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x61, 4) | inferred |
| 15 | 0x6108b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | inferred |
| 16 | 0x6108b4 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x61, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x61, 4) | inferred |
| 17 | 0x6108b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x61, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x61, 4) | inferred |
| 18 | 0x6108b8 | (register, 0x5000, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x6108c0 | (stack, 0xfffffffffffffea0, 2) = copy((const, 0x1, 2)) | (stack, 0xfffffffffffffea0, 2) | (const, 0x1, 2) | inferred |
| 20 | 0x6108c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 21 | 0x6108d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 22 | 0x6108e0 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6108e4 | (stack, 0xffffffffffffff14, 8) = piece((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 24 | 0x6108e4 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x6108e4 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6108f0 | (stack, 0xfffffffffffffe88, 8) = piece((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 27 | 0x6108f0 | (stack, 0xfffffffffffffe88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe88, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x6108f0 | (stack, 0xfffffffffffffe8c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe8c, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x6108f4 | (stack, 0xfffffffffffffe90, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x610904 | (ram, 0x31e220, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 31 | 0x610904 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xa4, 4) | inferred |
| 32 | 0x610904 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4) | inferred |
| 33 | 0x610904 | (stack, 0xfffffffffffffe94, 4) = indirect((unique, 0x10000271, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffe94, 4) | (unique, 0x10000271, 4), (const, 0xa4, 4) | inferred |
| 34 | 0x610904 | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0xa4, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0xa4, 4) | inferred |
| 35 | 0x610904 | (stack, 0xfffffffffffffea8, 8) = indirect((unique, 0x23700, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffea8, 8) | (unique, 0x23700, 8), (const, 0xa4, 4) | inferred |
| 36 | 0x610904 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0xa4, 4) | inferred |
| 37 | 0x610904 | (stack, 0xfffffffffffffefc, 4) = indirect((unique, 0x10000275, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x10000275, 4), (const, 0xa4, 4) | inferred |
| 38 | 0x610904 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x10000279, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000279, 4), (const, 0xa4, 4) | inferred |
| 39 | 0x610904 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x1000027d, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x1000027d, 4), (const, 0xa4, 4) | inferred |
| 40 | 0x610904 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000281, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000281, 4), (const, 0xa4, 4) | inferred |
| 41 | 0x610904 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000285, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000285, 4), (const, 0xa4, 4) | inferred |
| 42 | 0x610904 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xa4, 4) | inferred |
| 43 | 0x610904 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0xa4, 4) | inferred |
| 44 | 0x610904 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000289, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000289, 4), (const, 0xa4, 4) | inferred |
| 45 | 0x610904 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x1000028d, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000028d, 8), (const, 0xa4, 4) | inferred |
| 46 | 0x610904 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa4, 4) | inferred |
| 47 | 0x610904 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa4, 4) | inferred |
| 48 | 0x610904 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xa4, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xa4, 4) | inferred |
| 49 | 0x610904 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa4, 4) | inferred |
| 50 | 0x610904 | (unique, 0x10000271, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000271, 4) | (register, 0x5060, 4) | inferred |
| 51 | 0x610904 | (unique, 0x10000275, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000275, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x610904 | (unique, 0x10000279, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000279, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x610904 | (unique, 0x1000027d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000027d, 4) | (register, 0x5060, 4) | inferred |
| 54 | 0x610904 | (unique, 0x10000281, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000281, 4) | (register, 0x5060, 4) | inferred |
| 55 | 0x610904 | (unique, 0x10000285, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000285, 4) | (register, 0x5060, 4) | inferred |
| 56 | 0x610904 | (unique, 0x10000289, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000289, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x610904 | (unique, 0x1000028d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x610908 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 59 | 0x610908 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x61090c | (unique, 0x100001b7, 1) = int_equal((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 1) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 61 | 0x61090c | if ((unique, 0x100001b7, 1)) goto (ram, 0x610a38, 1) |  | (ram, 0x610a38, 1), (unique, 0x100001b7, 1) | inferred |
| 62 | 0x61090c | (unique, 0x100001af, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100001af, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 63 | 0x61090c | (unique, 0x100001b8, 8) = phi((stack, 0xfffffffffffffe88, 8), (unique, 0x100001b8, 8), (unique, 0x100001b8, 8), (unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (unique, 0x100001b8, 8) | (stack, 0xfffffffffffffe88, 8), (unique, 0x100001b8, 8), (unique, 0... | inferred |
| 64 | 0x61090c | (unique, 0x100001c0, 4) = phi((stack, 0xfffffffffffffe90, 4), (unique, 0x100001c0, 4), (unique, 0x100001c0, 4), (unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (unique, 0x100001c0, 4) | (stack, 0xfffffffffffffe90, 4), (unique, 0x100001c0, 4), (unique, 0... | inferred |
| 65 | 0x61090c | (unique, 0x100001c4, 4) = phi((stack, 0xfffffffffffffe94, 4), (unique, 0x100001c4, 4), (unique, 0x100001c4, 4), (unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (unique, 0x100001c4, 4) | (stack, 0xfffffffffffffe94, 4), (unique, 0x100001c4, 4), (unique, 0... | inferred |
| 66 | 0x61090c | (unique, 0x100001c8, 2) = phi((stack, 0xfffffffffffffea0, 2), (unique, 0x100001c8, 2), (unique, 0x100001c8, 2), (unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2)) | (unique, 0x100001c8, 2) | (stack, 0xfffffffffffffea0, 2), (unique, 0x100001c8, 2), (unique, 0... | inferred |
| 67 | 0x61090c | (unique, 0x100001ca, 8) = phi((stack, 0xfffffffffffffea8, 8), (unique, 0x100001ca, 8), (unique, 0x100001ca, 8), (unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (unique, 0x100001ca, 8) | (stack, 0xfffffffffffffea8, 8), (unique, 0x100001ca, 8), (unique, 0... | inferred |
| 68 | 0x61090c | (unique, 0x100001d2, 4) = phi((stack, 0xfffffffffffffef8, 4), (unique, 0x100001d2, 4), (unique, 0x100001d2, 4), (unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (unique, 0x100001d2, 4) | (stack, 0xfffffffffffffef8, 4), (unique, 0x100001d2, 4), (unique, 0... | inferred |
| 69 | 0x61090c | (unique, 0x100001d6, 4) = phi((stack, 0xfffffffffffffefc, 4), (unique, 0x100001d6, 4), (unique, 0x100001d6, 4), (unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (unique, 0x100001d6, 4) | (stack, 0xfffffffffffffefc, 4), (unique, 0x100001d6, 4), (unique, 0... | inferred |
| 70 | 0x61090c | (unique, 0x100001da, 4) = phi((stack, 0xffffffffffffff00, 4), (unique, 0x100001da, 4), (unique, 0x100001da, 4), (unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (unique, 0x100001da, 4) | (stack, 0xffffffffffffff00, 4), (unique, 0x100001da, 4), (unique, 0... | inferred |
| 71 | 0x61090c | (unique, 0x100001de, 4) = phi((stack, 0xffffffffffffff04, 4), (unique, 0x100001de, 4), (unique, 0x100001de, 4), (unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (unique, 0x100001de, 4) | (stack, 0xffffffffffffff04, 4), (unique, 0x100001de, 4), (unique, 0... | inferred |
| 72 | 0x61090c | (unique, 0x100001e2, 4) = phi((stack, 0xffffffffffffff08, 4), (unique, 0x100001e2, 4), (unique, 0x100001e2, 4), (unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x100001e2, 4) | (stack, 0xffffffffffffff08, 4), (unique, 0x100001e2, 4), (unique, 0... | inferred |
| 73 | 0x61090c | (unique, 0x100001e6, 4) = phi((stack, 0xffffffffffffff0c, 4), (unique, 0x100001e6, 4), (unique, 0x100001e6, 4), (unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (unique, 0x100001e6, 4) | (stack, 0xffffffffffffff0c, 4), (unique, 0x100001e6, 4), (unique, 0... | inferred |
| 74 | 0x61090c | (unique, 0x100001ea, 4) = phi((stack, 0xffffffffffffff10, 4), (unique, 0x100001ea, 4), (unique, 0x100001ea, 4), (unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (unique, 0x100001ea, 4) | (stack, 0xffffffffffffff10, 4), (unique, 0x100001ea, 4), (unique, 0... | inferred |
| 75 | 0x61090c | (unique, 0x100001ee, 8) = phi((stack, 0xffffffffffffff14, 8), (unique, 0x100001ee, 8), (unique, 0x100001ee, 8), (unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (unique, 0x100001ee, 8) | (stack, 0xffffffffffffff14, 8), (unique, 0x100001ee, 8), (unique, 0... | inferred |
| 76 | 0x61090c | (unique, 0x100001f6, 4) = phi((stack, 0xffffffffffffff1c, 4), (unique, 0x100001f6, 4), (unique, 0x100001f6, 4), (unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (unique, 0x100001f6, 4) | (stack, 0xffffffffffffff1c, 4), (unique, 0x100001f6, 4), (unique, 0... | inferred |
| 77 | 0x61090c | (unique, 0x100001fa, 8) = phi((stack, 0xffffffffffffff28, 8), (unique, 0x100001fa, 8), (unique, 0x100001fa, 8), (unique, 0x100001fa, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (unique, 0x100001fa, 8) | (stack, 0xffffffffffffff28, 8), (unique, 0x100001fa, 8), (unique, 0... | inferred |
| 78 | 0x61090c | (unique, 0x10000202, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x10000202, 8), (unique, 0x10000202, 8), (unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000202, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x10000202, 8), (unique, 0... | inferred |
| 79 | 0x61090c | (unique, 0x1000020a, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x1000020a, 4), (unique, 0x1000020a, 4), (unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000020a, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x1000020a, 4), (unique, 0... | inferred |
| 80 | 0x61090c | (unique, 0x1000020e, 1) = phi((ram, 0x9858bc, 1), (unique, 0x1000020e, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (unique, 0x1000020e, 1) | (ram, 0x9858bc, 1), (unique, 0x1000020e, 1), (ram, 0x9858bc, 1), (r... | inferred |
| 81 | 0x61090c | (unique, 0x1000020f, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000020f, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000020f, 2) | (ram, 0xd18350, 2), (unique, 0x1000020f, 2), (ram, 0xd18350, 2), (r... | inferred |
| 82 | 0x610930 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 83 | 0x610930 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 84 | 0x610930 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 85 | 0x610930 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 86 | 0x610938 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x610938 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 88 | 0x61093c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x1000020f, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000020f, 2) | inferred |
| 89 | 0x610940 | if ((register, 0x108, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (register, 0x108, 1) | inferred |
| 90 | 0x610944 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x610948 | *((unique, 0xbe00, 8)) = (unique, 0x1000020f, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000020f, 2) | exact |
| 92 | 0x610948 | (ram, 0x9858bc, 1) = indirect((unique, 0x1000020e, 1), (const, 0xd6, 4)) | (ram, 0x9858bc, 1) | (unique, 0x1000020e, 1), (const, 0xd6, 4) | inferred |
| 93 | 0x610948 | (ram, 0xd18350, 2) = indirect((unique, 0x1000020f, 2), (const, 0xd6, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000020f, 2), (const, 0xd6, 4) | inferred |
| 94 | 0x610948 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 95 | 0x61094c | if ((register, 0x108, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (register, 0x108, 1) | inferred |
| 96 | 0x610950 | (unique, 0x10000269, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000269, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x610950 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 98 | 0x610954 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ae, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 8) | inferred |
| 99 | 0x610954 | if ((unique, 0x30c00, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x610954 | (unique, 0x100000ae, 1) = int_and((unique, 0x10000295, 8), (const, 0x1, 8)) | (unique, 0x100000ae, 1) | (unique, 0x10000295, 8), (const, 0x1, 8) | inferred |
| 101 | 0x610954 | (unique, 0x10000295, 8) = cast((unique, 0x10000269, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000269, 8) | inferred |
| 102 | 0x610958 | if ((register, 0x4010, 1)) goto (ram, 0x6109a4, 1) |  | (ram, 0x6109a4, 1), (register, 0x4010, 1) | inferred |
| 103 | 0x61095c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x61095c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 105 | 0x610960 | (register, 0x4000, 1) = (ram, 0x32b700, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x32b700, 8), (register, 0x4000, 4) | inferred |
| 106 | 0x610960 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 107 | 0x610960 | (stack, 0xfffffffffffffe88, 8) = indirect((unique, 0x100001b8, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe88, 8) | (unique, 0x100001b8, 8), (const, 0xe9, 4) | inferred |
| 108 | 0x610960 | (stack, 0xfffffffffffffe90, 4) = indirect((unique, 0x100001c0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe90, 4) | (unique, 0x100001c0, 4), (const, 0xe9, 4) | inferred |
| 109 | 0x610960 | (stack, 0xfffffffffffffe94, 4) = indirect((unique, 0x100001c4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffe94, 4) | (unique, 0x100001c4, 4), (const, 0xe9, 4) | inferred |
| 110 | 0x610960 | (stack, 0xfffffffffffffea0, 2) = indirect((unique, 0x100001c8, 2), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea0, 2) | (unique, 0x100001c8, 2), (const, 0xe9, 4) | inferred |
| 111 | 0x610960 | (stack, 0xfffffffffffffea8, 8) = indirect((unique, 0x100001ca, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea8, 8) | (unique, 0x100001ca, 8), (const, 0xe9, 4) | inferred |
| 112 | 0x610960 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x100001d2, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100001d2, 4), (const, 0xe9, 4) | inferred |
| 113 | 0x610960 | (stack, 0xfffffffffffffefc, 4) = indirect((unique, 0x100001d6, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x100001d6, 4), (const, 0xe9, 4) | inferred |
| 114 | 0x610960 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x100001da, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x100001da, 4), (const, 0xe9, 4) | inferred |
| 115 | 0x610960 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x100001de, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x100001de, 4), (const, 0xe9, 4) | inferred |
| 116 | 0x610960 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x100001e2, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x100001e2, 4), (const, 0xe9, 4) | inferred |
| 117 | 0x610960 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x100001e6, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x100001e6, 4), (const, 0xe9, 4) | inferred |
| 118 | 0x610960 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x100001ea, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x100001ea, 4), (const, 0xe9, 4) | inferred |
| 119 | 0x610960 | (stack, 0xffffffffffffff14, 8) = indirect((unique, 0x100001ee, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff14, 8) | (unique, 0x100001ee, 8), (const, 0xe9, 4) | inferred |
| 120 | 0x610960 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x100001f6, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100001f6, 4), (const, 0xe9, 4) | inferred |
| 121 | 0x610960 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x100001fa, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x100001fa, 8), (const, 0xe9, 4) | inferred |
| 122 | 0x610960 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000202, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000202, 8), (const, 0xe9, 4) | inferred |
| 123 | 0x610960 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000020a, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000020a, 4), (const, 0xe9, 4) | inferred |
| 124 | 0x610960 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xe9, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xe9, 4) | inferred |
| 125 | 0x610960 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe9, 4) | inferred |
| 126 | 0x610964 | if ((unique, 0x10000264, 1)) goto (ram, 0x6109a4, 1) |  | (ram, 0x6109a4, 1), (unique, 0x10000264, 1) | inferred |
| 127 | 0x610964 | (unique, 0x10000264, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000264, 1) | (register, 0x4000, 1) | inferred |
| 128 | 0x610968 | (unique, 0x10000127, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000127, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 129 | 0x610968 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x40, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x40, 8) | inferred |
| 130 | 0x610968 | (unique, 0x100002a5, 8) = (unique, 0x1000029d, 8) + (const, 0x4, 8) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | exact |
| 131 | 0x610968 | (unique, 0x1000029d, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000012f, 8) | inferred |
| 132 | 0x610968 | (unique, 0x23700, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8) | inferred |
| 133 | 0x61096c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 134 | 0x610970 | (unique, 0x100002ad, 8) = (register, 0x4040, 8) + (const, 0x1e, 8) | (unique, 0x100002ad, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 135 | 0x610970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x610970 | (unique, 0xbc00, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ad, 8) | inferred |
| 137 | 0x610978 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 138 | 0x61097c | if ((register, 0x108, 1)) goto (ram, 0x61099c, 1) |  | (ram, 0x61099c, 1), (register, 0x108, 1) | inferred |
| 139 | 0x610980 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 140 | 0x610984 | if ((register, 0x108, 1)) goto (ram, 0x6109a4, 1) |  | (ram, 0x6109a4, 1), (register, 0x108, 1) | inferred |
| 141 | 0x610988 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 142 | 0x61098c | if ((register, 0x108, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (register, 0x108, 1) | inferred |
| 143 | 0x610990 | (register, 0x105, 1) = int_less((const, 0x9, 1), (ram, 0x9858bc, 1)) | (register, 0x105, 1) | (const, 0x9, 1), (ram, 0x9858bc, 1) | inferred |
| 144 | 0x610994 | if ((register, 0x105, 1)) goto (ram, 0x6109a4, 1) |  | (ram, 0x6109a4, 1), (register, 0x105, 1) | inferred |
| 145 | 0x61099c | (register, 0x105, 1) = int_less((ram, 0x9858bc, 1), (const, 0xa, 1)) | (register, 0x105, 1) | (ram, 0x9858bc, 1), (const, 0xa, 1) | inferred |
| 146 | 0x6109a0 | if ((register, 0x105, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (register, 0x105, 1) | inferred |
| 147 | 0x6109a4 | (stack, 0xfffffffffffffe88, 8) = phi((unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0x... | inferred |
| 148 | 0x6109a4 | (stack, 0xfffffffffffffe90, 4) = phi((unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0x... | inferred |
| 149 | 0x6109a4 | (stack, 0xfffffffffffffe94, 4) = phi((unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0x... | inferred |
| 150 | 0x6109a4 | (stack, 0xfffffffffffffea0, 2) = phi((unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2)) | (stack, 0xfffffffffffffea0, 2) | (unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2), (stack, 0x... | inferred |
| 151 | 0x6109a4 | (stack, 0xfffffffffffffea8, 8) = phi((unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8), (stack, 0x... | inferred |
| 152 | 0x6109a4 | (stack, 0xfffffffffffffef8, 4) = phi((unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0x... | inferred |
| 153 | 0x6109a4 | (stack, 0xfffffffffffffefc, 4) = phi((unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0x... | inferred |
| 154 | 0x6109a4 | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4), (stack, 0x... | inferred |
| 155 | 0x6109a4 | (stack, 0xffffffffffffff04, 4) = phi((unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4), (stack, 0x... | inferred |
| 156 | 0x6109a4 | (stack, 0xffffffffffffff08, 4) = phi((unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4), (stack, 0x... | inferred |
| 157 | 0x6109a4 | (stack, 0xffffffffffffff0c, 4) = phi((unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0x... | inferred |
| 158 | 0x6109a4 | (stack, 0xffffffffffffff10, 4) = phi((unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4), (stack, 0x... | inferred |
| 159 | 0x6109a4 | (stack, 0xffffffffffffff14, 8) = phi((unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8), (stack, 0x... | inferred |
| 160 | 0x6109a4 | (stack, 0xffffffffffffff1c, 4) = phi((unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0x... | inferred |
| 161 | 0x6109a4 | (stack, 0xffffffffffffff28, 8) = phi((unique, 0x100001fa, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x100001fa, 8), (stack, 0xffffffffffffff28, 8), (stack, 0x... | inferred |
| 162 | 0x6109a4 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8), (stack, 0x... | inferred |
| 163 | 0x6109a4 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4), (stack, 0x... | inferred |
| 164 | 0x6109a4 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0... | inferred |
| 165 | 0x6109a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 166 | 0x6109a8 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 167 | 0x6109a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 168 | 0x6109a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 169 | 0x6109a8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 170 | 0x6109a8 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x189, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x189, 4) | inferred |
| 171 | 0x6109a8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x189, 4) | inferred |
| 172 | 0x6109a8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x189, 4) | inferred |
| 173 | 0x6109a8 | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x189, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x189, 4) | inferred |
| 174 | 0x6109a8 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x189, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x189, 4) | inferred |
| 175 | 0x6109a8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x189, 4) | inferred |
| 176 | 0x6109a8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x189, 4) | inferred |
| 177 | 0x6109a8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x189, 4) | inferred |
| 178 | 0x6109a8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x189, 4) | inferred |
| 179 | 0x6109a8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x189, 4) | inferred |
| 180 | 0x6109a8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x189, 4) | inferred |
| 181 | 0x6109a8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x189, 4) | inferred |
| 182 | 0x6109a8 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x189, 4) | inferred |
| 183 | 0x6109a8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x189, 4) | inferred |
| 184 | 0x6109a8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x189, 4) | inferred |
| 185 | 0x6109a8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x189, 4) | inferred |
| 186 | 0x6109a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | inferred |
| 187 | 0x6109a8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x189, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x189, 4) | inferred |
| 188 | 0x6109a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x189, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x189, 4) | inferred |
| 189 | 0x6109ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 190 | 0x6109ac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 191 | 0x6109ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 192 | 0x6109b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x6109b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x6109b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x6109bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x6109bc | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 197 | 0x6109bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 198 | 0x6109c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x6109c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x6109c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x6109c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x6109c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x6109cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6109cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 205 | 0x6109d0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x6109d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x6109d4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6109d4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x18, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000021a, 8), (const, 0x18, 8) | inferred |
| 209 | 0x6109d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0xc, 8) | inferred |
| 210 | 0x6109d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x6109dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x6109e0 | if ((register, 0x100, 1)) goto (ram, 0x610a34, 1) |  | (ram, 0x610a34, 1), (register, 0x100, 1) | inferred |
| 213 | 0x6109e4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x6109e4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6109e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x18, 8) | inferred |
| 216 | 0x6109e8 | (unique, 0x31400, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6109e8 | if ((unique, 0x31400, 1)) goto (ram, 0x610a04, 1) |  | (ram, 0x610a04, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x6109f0 | (ram, 0x325610, 8)((unique, 0x100002b5, 8)) |  | (ram, 0x325610, 8), (unique, 0x100002b5, 8) | inferred |
| 219 | 0x6109f0 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x1d0, 4) | inferred |
| 220 | 0x6109f0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x1d0, 4) | inferred |
| 221 | 0x6109f0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1d0, 4) | inferred |
| 222 | 0x6109f0 | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x1d0, 4) | inferred |
| 223 | 0x6109f0 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x1d0, 4) | inferred |
| 224 | 0x6109f0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1d0, 4) | inferred |
| 225 | 0x6109f0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1d0, 4) | inferred |
| 226 | 0x6109f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d0, 4) | inferred |
| 227 | 0x6109f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d0, 4) | inferred |
| 228 | 0x6109f0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4) | inferred |
| 229 | 0x6109f0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1d0, 4) | inferred |
| 230 | 0x6109f0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1d0, 4) | inferred |
| 231 | 0x6109f0 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x1d0, 4) | inferred |
| 232 | 0x6109f0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1d0, 4) | inferred |
| 233 | 0x6109f0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1d0, 4) | inferred |
| 234 | 0x6109f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4) | inferred |
| 235 | 0x6109f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4) | inferred |
| 236 | 0x6109f0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1d0, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1d0, 4) | inferred |
| 237 | 0x6109f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d0, 4) | inferred |
| 238 | 0x6109f0 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x100002b5, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 239 | 0x6109f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x6109f4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6109f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 242 | 0x6109f8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6109f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 244 | 0x6109fc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 245 | 0x6109fc | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x1db, 4) | inferred |
| 246 | 0x6109fc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x1db, 4) | inferred |
| 247 | 0x6109fc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1db, 4) | inferred |
| 248 | 0x6109fc | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x1db, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x1db, 4) | inferred |
| 249 | 0x6109fc | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x1db, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x1db, 4) | inferred |
| 250 | 0x6109fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1db, 4) | inferred |
| 251 | 0x6109fc | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1db, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1db, 4) | inferred |
| 252 | 0x6109fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1db, 4) | inferred |
| 253 | 0x6109fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1db, 4) | inferred |
| 254 | 0x6109fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1db, 4) | inferred |
| 255 | 0x6109fc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1db, 4) | inferred |
| 256 | 0x6109fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1db, 4) | inferred |
| 257 | 0x6109fc | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x1db, 4) | inferred |
| 258 | 0x6109fc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1db, 4) | inferred |
| 259 | 0x6109fc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1db, 4) | inferred |
| 260 | 0x6109fc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1db, 4) | inferred |
| 261 | 0x6109fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1db, 4) | inferred |
| 262 | 0x6109fc | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1db, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1db, 4) | inferred |
| 263 | 0x6109fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1db, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1db, 4) | inferred |
| 264 | 0x610a00 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x610a00 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 266 | 0x610a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 267 | 0x610a04 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 268 | 0x610a04 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 269 | 0x610a04 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 270 | 0x610a04 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 271 | 0x610a04 | (stack, 0xfffffffffffffea0, 2) = phi((stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (stack, 0xfffffffffffffea0, 2) | inferred |
| 272 | 0x610a04 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 273 | 0x610a04 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 274 | 0x610a04 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 275 | 0x610a04 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 276 | 0x610a04 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 277 | 0x610a04 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 278 | 0x610a04 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 279 | 0x610a04 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 280 | 0x610a04 | (stack, 0xffffffffffffff14, 8) = phi((stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8) | inferred |
| 281 | 0x610a04 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 282 | 0x610a04 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 283 | 0x610a04 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 284 | 0x610a04 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 285 | 0x610a04 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 286 | 0x610a04 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 287 | 0x610a08 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x48400, 8) | inferred |
| 288 | 0x610a08 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x1e0, 4) | inferred |
| 289 | 0x610a08 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x1e0, 4) | inferred |
| 290 | 0x610a08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1e0, 4) | inferred |
| 291 | 0x610a08 | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x1e0, 4) | inferred |
| 292 | 0x610a08 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x1e0, 4) | inferred |
| 293 | 0x610a08 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1e0, 4) | inferred |
| 294 | 0x610a08 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1e0, 4) | inferred |
| 295 | 0x610a08 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e0, 4) | inferred |
| 296 | 0x610a08 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1e0, 4) | inferred |
| 297 | 0x610a08 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4) | inferred |
| 298 | 0x610a08 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4) | inferred |
| 299 | 0x610a08 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4) | inferred |
| 300 | 0x610a08 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x1e0, 4) | inferred |
| 301 | 0x610a08 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1e0, 4) | inferred |
| 302 | 0x610a08 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4) | inferred |
| 303 | 0x610a08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4) | inferred |
| 304 | 0x610a08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4) | inferred |
| 305 | 0x610a08 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1e0, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1e0, 4) | inferred |
| 306 | 0x610a08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e0, 4) | inferred |
| 307 | 0x610a10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 308 | 0x610a14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 309 | 0x610a2c | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 310 | 0x610a2c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x1f7, 4) | inferred |
| 311 | 0x610a2c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x1f7, 4) | inferred |
| 312 | 0x610a2c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1f7, 4) | inferred |
| 313 | 0x610a2c | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x1f7, 4) | inferred |
| 314 | 0x610a2c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x1f7, 4) | inferred |
| 315 | 0x610a2c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1f7, 4) | inferred |
| 316 | 0x610a2c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1f7, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1f7, 4) | inferred |
| 317 | 0x610a2c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1f7, 4) | inferred |
| 318 | 0x610a2c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f7, 4) | inferred |
| 319 | 0x610a2c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f7, 4) | inferred |
| 320 | 0x610a2c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f7, 4) | inferred |
| 321 | 0x610a2c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1f7, 4) | inferred |
| 322 | 0x610a2c | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x1f7, 4) | inferred |
| 323 | 0x610a2c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4) | inferred |
| 324 | 0x610a2c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1f7, 4) | inferred |
| 325 | 0x610a2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4) | inferred |
| 326 | 0x610a2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4) | inferred |
| 327 | 0x610a2c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x1f7, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x1f7, 4) | inferred |
| 328 | 0x610a2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f7, 4) | inferred |
| 329 | 0x610a2c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xd188d8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xd188d8, 8) | inferred |
| 330 | 0x610a30 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 331 | 0x610a30 | if ((unique, 0x31300, 1)) goto (ram, 0x610a3c, 1) |  | (ram, 0x610a3c, 1), (unique, 0x31300, 1) | inferred |
| 332 | 0x610a38 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 333 | 0x610a3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x48400, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x48400, 8) | inferred |
| 334 | 0x610a3c | (stack, 0xfffffffffffffe88, 8) = phi((unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (unique, 0x100001b8, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 335 | 0x610a3c | (stack, 0xfffffffffffffe90, 4) = phi((unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (unique, 0x100001c0, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 336 | 0x610a3c | (stack, 0xfffffffffffffe94, 4) = phi((unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (unique, 0x100001c4, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 337 | 0x610a3c | (stack, 0xfffffffffffffea0, 2) = phi((unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2)) | (stack, 0xfffffffffffffea0, 2) | (unique, 0x100001c8, 2), (stack, 0xfffffffffffffea0, 2) | inferred |
| 338 | 0x610a3c | (stack, 0xfffffffffffffea8, 8) = phi((unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (unique, 0x100001ca, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 339 | 0x610a3c | (stack, 0xfffffffffffffef8, 4) = phi((unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100001d2, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 340 | 0x610a3c | (stack, 0xfffffffffffffefc, 4) = phi((unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x100001d6, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 341 | 0x610a3c | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x100001da, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 342 | 0x610a3c | (stack, 0xffffffffffffff04, 4) = phi((unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x100001de, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 343 | 0x610a3c | (stack, 0xffffffffffffff08, 4) = phi((unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x100001e2, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 344 | 0x610a3c | (stack, 0xffffffffffffff0c, 4) = phi((unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x100001e6, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 345 | 0x610a3c | (stack, 0xffffffffffffff10, 4) = phi((unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x100001ea, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 346 | 0x610a3c | (stack, 0xffffffffffffff14, 8) = phi((unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (unique, 0x100001ee, 8), (stack, 0xffffffffffffff14, 8) | inferred |
| 347 | 0x610a3c | (stack, 0xffffffffffffff1c, 4) = phi((unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100001f6, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 348 | 0x610a3c | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000202, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 349 | 0x610a3c | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000020a, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 350 | 0x610a3c | (ram, 0x9858bc, 1) = phi((unique, 0x1000020e, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (unique, 0x1000020e, 1), (ram, 0x9858bc, 1) | inferred |
| 351 | 0x610a3c | (ram, 0xd18350, 2) = phi((unique, 0x1000020f, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000020f, 2), (ram, 0xd18350, 2) | inferred |
| 352 | 0x610a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 353 | 0x610a40 | (stack, 0xffffffffffffff28, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0x0, 8) | inferred |
| 354 | 0x610a44 | (ram, 0x32b160, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b160, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x610a44 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x13b, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x13b, 4) | inferred |
| 356 | 0x610a44 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x13b, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x13b, 4) | inferred |
| 357 | 0x610a44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x13b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x13b, 4) | inferred |
| 358 | 0x610a44 | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x13b, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x13b, 4) | inferred |
| 359 | 0x610a44 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x13b, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x13b, 4) | inferred |
| 360 | 0x610a44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x13b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x13b, 4) | inferred |
| 361 | 0x610a44 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x13b, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x13b, 4) | inferred |
| 362 | 0x610a44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x13b, 4) | inferred |
| 363 | 0x610a44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x13b, 4) | inferred |
| 364 | 0x610a44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x13b, 4) | inferred |
| 365 | 0x610a44 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x13b, 4) | inferred |
| 366 | 0x610a44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x13b, 4) | inferred |
| 367 | 0x610a44 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x13b, 4) | inferred |
| 368 | 0x610a44 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x13b, 4) | inferred |
| 369 | 0x610a44 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x13b, 4) | inferred |
| 370 | 0x610a44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13b, 4) | inferred |
| 371 | 0x610a44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13b, 4) | inferred |
| 372 | 0x610a44 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x13b, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x13b, 4) | inferred |
| 373 | 0x610a44 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13b, 4) | inferred |
| 374 | 0x610a48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 375 | 0x610a4c | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x610a4c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x144, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x144, 4) | inferred |
| 377 | 0x610a4c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x144, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x144, 4) | inferred |
| 378 | 0x610a4c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x144, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x144, 4) | inferred |
| 379 | 0x610a4c | (stack, 0xfffffffffffffea0, 2) = indirect((stack, 0xfffffffffffffea0, 2), (const, 0x144, 4)) | (stack, 0xfffffffffffffea0, 2) | (stack, 0xfffffffffffffea0, 2), (const, 0x144, 4) | inferred |
| 380 | 0x610a4c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x144, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x144, 4) | inferred |
| 381 | 0x610a4c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x144, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x144, 4) | inferred |
| 382 | 0x610a4c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x144, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x144, 4) | inferred |
| 383 | 0x610a4c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x144, 4) | inferred |
| 384 | 0x610a4c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x144, 4) | inferred |
| 385 | 0x610a4c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x144, 4) | inferred |
| 386 | 0x610a4c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x144, 4) | inferred |
| 387 | 0x610a4c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x144, 4) | inferred |
| 388 | 0x610a4c | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x144, 4) | inferred |
| 389 | 0x610a4c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x144, 4) | inferred |
| 390 | 0x610a4c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x144, 4) | inferred |
| 391 | 0x610a4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x144, 4) | inferred |
| 392 | 0x610a4c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x144, 4) | inferred |
| 393 | 0x610a4c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x144, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x144, 4) | inferred |
| 394 | 0x610a4c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x144, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x144, 4) | inferred |
| 395 | 0x610a50 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 396 | 0x610a78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x610a78 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 398 | 0x610a78 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined2 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined8 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x610858\n0x61090c"]
    BB1["Block 1\n0x61090c\n0x61090c"]
    BB2["Block 2\n0x610930\n0x610940"]
    BB3["Block 3\n0x610944\n0x61094c"]
    BB4["Block 4\n0x610950\n0x610954"]
    BB5["Block 5\n0x610958\n0x610958"]
    BB6["Block 6\n0x61095c\n0x610964"]
    BB7["Block 7\n0x610968\n0x61097c"]
    BB8["Block 8\n0x61099c\n0x6109a0"]
    BB9["Block 9\n0x610980\n0x610984"]
    BB10["Block 10\n0x610988\n0x61098c"]
    BB11["Block 11\n0x610990\n0x610994"]
    BB12["Block 12\n0x6109a4\n0x6109e0"]
    BB13["Block 13\n0x6109e4\n0x6109e8"]
    BB14["Block 14\n0x6109ec\n0x610a00"]
    BB15["Block 15\n0x610a04\n0x610a30"]
    BB16["Block 16\n0x610a38\n0x610a38"]
    BB17["Block 17\n0x610a3c\n0x610a78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610858 | 0x61090c | 0 | 1 |
| 1 | 0x61090c | 0x61090c | 9 | 2 |
| 2 | 0x610930 | 0x610940 | 1 | 2 |
| 3 | 0x610944 | 0x61094c | 1 | 2 |
| 4 | 0x610950 | 0x610954 | 1 | 2 |
| 5 | 0x610958 | 0x610958 | 1 | 2 |
| 6 | 0x61095c | 0x610964 | 1 | 2 |
| 7 | 0x610968 | 0x61097c | 1 | 2 |
| 8 | 0x61099c | 0x6109a0 | 1 | 2 |
| 9 | 0x610980 | 0x610984 | 1 | 2 |
| 10 | 0x610988 | 0x61098c | 1 | 2 |
| 11 | 0x610990 | 0x610994 | 1 | 2 |
| 12 | 0x6109a4 | 0x6109e0 | 5 | 2 |
| 13 | 0x6109e4 | 0x6109e8 | 1 | 2 |
| 14 | 0x6109ec | 0x610a00 | 1 | 1 |
| 15 | 0x610a04 | 0x610a30 | 2 | 2 |
| 16 | 0x610a38 | 0x610a38 | 1 | 1 |
| 17 | 0x610a3c | 0x610a78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x610858\n0x61090f"]
    BB1["Block 1\n0x610910\n0x61092f"]
    BB2["Block 2\n0x610930\n0x610943"]
    BB3["Block 3\n0x610944\n0x61094f"]
    BB4["Block 4\n0x610950\n0x610957"]
    BB5["Block 5\n0x610958\n0x61095b"]
    BB6["Block 6\n0x61095c\n0x610967"]
    BB7["Block 7\n0x610968\n0x61097f"]
    BB8["Block 8\n0x610980\n0x610987"]
    BB9["Block 9\n0x610988\n0x61098f"]
    BB10["Block 10\n0x610990\n0x610997"]
    BB11["Block 11\n0x610998\n0x61099b"]
    BB12["Block 12\n0x61099c\n0x6109a3"]
    BB13["Block 13\n0x6109a4\n0x6109e3"]
    BB14["Block 14\n0x6109e4\n0x6109eb"]
    BB15["Block 15\n0x6109ec\n0x610a03"]
    BB16["Block 16\n0x610a04\n0x610a33"]
    BB17["Block 17\n0x610a34\n0x610a37"]
    BB18["Block 18\n0x610a38\n0x610a3b"]
    BB19["Block 19\n0x610a3c\n0x610a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610858 | 0x61090f | 46 |
| 1 | 0x610910 | 0x61092f | 8 |
| 2 | 0x610930 | 0x610943 | 5 |
| 3 | 0x610944 | 0x61094f | 3 |
| 4 | 0x610950 | 0x610957 | 2 |
| 5 | 0x610958 | 0x61095b | 1 |
| 6 | 0x61095c | 0x610967 | 3 |
| 7 | 0x610968 | 0x61097f | 6 |
| 8 | 0x610980 | 0x610987 | 2 |
| 9 | 0x610988 | 0x61098f | 2 |
| 10 | 0x610990 | 0x610997 | 2 |
| 11 | 0x610998 | 0x61099b | 1 |
| 12 | 0x61099c | 0x6109a3 | 2 |
| 13 | 0x6109a4 | 0x6109e3 | 16 |
| 14 | 0x6109e4 | 0x6109eb | 2 |
| 15 | 0x6109ec | 0x610a03 | 6 |
| 16 | 0x610a04 | 0x610a33 | 12 |
| 17 | 0x610a34 | 0x610a37 | 1 |
| 18 | 0x610a38 | 0x610a3b | 1 |
| 19 | 0x610a3c | 0x610a7b | 16 |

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
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 1 | 16 |
| 1 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | list | CPtrList * |
| parameter | pException | CEntity * |
| parameter | Radius | float |
| parameter | bCamIgnoreCertainObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x320b30, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b700, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSphereAgainstSectorList["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld_caller["TestSphereAgainstWorld"]
    TestSphereAgainstWorld_caller --> TestSphereAgainstSectorList
    CColModel_callee["CColModel"]
    TestSphereAgainstSectorList -->|"call"| CColModel_callee
    CCollisionData_callee["CCollisionData"]
    TestSphereAgainstSectorList -->|"call"| CCollisionData_callee
    SetTranslate_callee["SetTranslate"]
    TestSphereAgainstSectorList -->|"call"| SetTranslate_callee
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    TestSphereAgainstSectorList -->|"call"| IsModelIndexADoor_callee
    GetBoundCentre_callee["GetBoundCentre"]
    TestSphereAgainstSectorList -->|"call"| GetBoundCentre_callee
    AllocateMatrix_callee["AllocateMatrix"]
    TestSphereAgainstSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    TestSphereAgainstSectorList -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    TestSphereAgainstSectorList -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    TestSphereAgainstSectorList -->|"call"| ProcessColModels_callee
    _CColModel_callee["~CColModel"]
    TestSphereAgainstSectorList -->|"call"| _CColModel_callee
    _CMatrix_callee["~CMatrix"]
    TestSphereAgainstSectorList -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x60fc18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColModel` | `CColModel` | `0x32ac70` | `0x6108a8` | No | Yes | CColModel |
| `CCollisionData` | `CCollisionData` | `0x320b30` | `0x6108b4` | No | Yes | CCollisionData |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x610904` | No | Yes | SetTranslate |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x610960` | No | Yes | IsModelIndexADoor |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6109a8` | No | Yes | GetBoundCentre |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6109f0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6109fc` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x610a08` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x610a2c` | No | Yes | ProcessColModels |
| `~CColModel` | `CColModel` | `0x32b160` | `0x610a44` | No | Yes | ~CColModel |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x610a4c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d80` | — | — | INDIRECTION | No | Yes |
| `0x8d5a98` | — | — | DATA | No | Yes |
| `0x60fd90` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fdcc` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fe08` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fe44` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fe7c` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

