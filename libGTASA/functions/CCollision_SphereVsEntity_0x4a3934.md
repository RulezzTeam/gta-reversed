# Function: `SphereVsEntity`

> **Qualified Name:** `CCollision::SphereVsEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3934` |
| **Signature** | `bool SphereVsEntity(CColSphere * pA, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 190 |
| **Body Range** | `0x4a3934` .. `0x4a3c2b` |

## Function Metadata

**Comment:**

Collision.cpp:8023
DWARF DIE: 4a7e1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3934
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereVsEntity(CColSphere * pA, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsExtraEntityToIgnore @ 0x3290b0 | CCamera
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * CALLEE: TestSphereTriangle @ 0x49ce4c | CCollision
 * TYPE: float | float
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ulong | ulong
 * TYPE: short * | short
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: int32 * | int32
 * TYPE: CollisionVector * | CollisionVector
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
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:8023
   DWARF DIE: 4a7e1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereVsEntity(CColSphere *pA,CEntity *pEntity)

{
  CollisionVector *aVectors;
  short sVar1;
  bool bVar2;
  CMatrix *m;
  CColModel *pCVar3;
  CColTriangle *pCVar4;
  CColTrianglePlane *in_x3;
  uint uVar5;
  long lVar6;
  long lVar7;
  RwReal *pRVar8;
  int32 *piVar9;
  ulong uVar10;
  ulong uVar11;
  CCollisionData *pColData;
  CColTriangle *triangle;
  short *psVar12;
  float extraout_s0;
  float fVar13;
  float extraout_s0_00;
  float extraout_var;
  float fVar14;
  CMatrix CStack_c0;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CColSphere sphA@[???]
                       Unresolved local var: CColSphere sphB@[???] */
  if (((ulong)pEntity->m_nFlags & 1) == 0) {
    return false;
  }
  bVar2 = CCamera::IsExtraEntityToIgnore(&TheCamera,pEntity);
  if (bVar2) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CMatrix matTransform@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (pEntity->super_CPlaceable).m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    m = (pEntity->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  Invert(m,&CStack_c0);
  CMatrix::~CMatrix(&CStack_c0);
  pCVar3 = CEntity::GetColModel(pEntity);
  pColData = pCVar3->m_pColData;
  if (pColData == (CCollisionData *)0x0) {
    return false;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  fVar13 = extraout_s0 * extraout_s0;
  lVar6 = (long)pColData->m_nNoOfSpheres + 1;
  lVar7 = (long)pColData->m_nNoOfSpheres * 0x14;
  while( true ) {
    lVar6 = lVar6 + -1;
    if (lVar6 < 1) break;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CColSphere * colSphere@[???] */
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = *(float *)((long)&pColData->m_pSphereArray[-1].super_CSphere.m_fRadius + lVar7) +
             fVar13;
                    /* Begin: inline float Sqr(float f) */
    lVar7 = lVar7 + -0x14;
    if (fVar13 + fVar13 * fVar13 + extraout_var * extraout_var < fVar14 * fVar14) {
      return true;
    }
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
  lVar6 = (long)pColData->m_nNoOfBoxes;
  if (0 < lVar6) {
    lVar7 = lVar6 + 1;
    fVar13 = fVar13 + fVar13;
    pRVar8 = &pColData->m_pBoxArray[lVar6 + -1].super_CBox.m_vecMax.super_RwV3d.y;
    do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CColBox * pBox@[???]
                       Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
      if ((((pRVar8[-4] <= fVar13) && (fVar13 <= ((RwV3d *)(pRVar8 + -1))->x)) &&
          (pRVar8[-3] <= fVar13 + fVar13)) &&
         (((fVar13 <= *pRVar8 && (pRVar8[-2] <= fVar13 + fVar13)) && (fVar13 <= pRVar8[1])))) {
        return true;
      }
      lVar7 = lVar7 + -1;
      pRVar8 = pRVar8 + -7;
    } while (1 < lVar7);
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: CColTrianglePlane * pPlanes@[???]
                       Unresolved local var: CollisionVector * pVertices@[???]
                       Unresolved local var: CColTriangle * pTriangles@[???]
                       Begin: inline void CalculateTrianglePlanes(CColModel * pModel)
                       Unresolved local var: CCollisionData * pColData@[???] */
  CalculateTrianglePlanes(pColData);
  lVar6 = (long)pColData->m_nNoOfTriangles;
  if (lVar6 == 0) {
    return false;
  }
  uVar5 = (uint)(byte)pColData->field_0x7;
  aVectors = pColData->m_pTriCompressedVectorArray;
  pCVar4 = pColData->m_pTriangleArray;
  if (((byte)pColData->field_0x7 >> 1 & 1) == 0) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int32 i@[???] */
    pCVar4 = pCVar4 + lVar6;
    lVar6 = lVar6 + 1;
    do {
      pCVar4 = pCVar4 + -1;
      lVar6 = lVar6 + -1;
      if (lVar6 < 1) {
        return false;
      }
                    /* Begin: lexical_block_4_1_0 - Disjoint
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???] */
      bVar2 = TestSphereTriangle((CColSphere *)&CStack_c0,aVectors,pCVar4,in_x3);
    } while (!bVar2);
    return true;
  }
  uVar10 = 0;
  do {
    do {
      do {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNoOfColModelSections(CCollisionData * this) */
        if ((uVar5 >> 1 & 1) == 0) {
          if (-1 < (long)uVar10) {
            return false;
          }
        }
        else if ((long)*pColData->m_modelSec <= (long)uVar10) {
          return false;
        }
                    /* Begin: lexical_block_4_2_1
                       Unresolved local var: CColModelSection * section@[???]
                       Begin: inline CColModelSection * GetColModelSection(CCollisionData * this,
                       int32 i) */
        piVar9 = pColData->m_modelSec;
        uVar11 = ~uVar10;
                    /* Begin: inline bool TestSphereBox(CSphere * sphere, CBox * box) */
        uVar10 = uVar10 + 1;
      } while (((extraout_s0_00 + extraout_s0_00 < (float)piVar9[uVar11 * 7]) ||
               (NAN((float)piVar9[uVar11 * 7 + 3]))) ||
              ((extraout_s0_00 + extraout_s0_00 < (float)piVar9[uVar11 * 7 + 1] ||
               (((NAN((float)piVar9[uVar11 * 7 + 4]) ||
                 (extraout_s0_00 + extraout_s0_00 < (float)piVar9[uVar11 * 7 + 2])) ||
                (NAN((float)piVar9[uVar11 * 7 + 5])))))));
                    /* Begin: lexical_block_4_2_1_2
                       Unresolved local var: int32 i@[???] */
      psVar12 = (short *)((long)piVar9 + uVar11 * 0x1c + 0x1a);
      sVar1 = (short)piVar9[uVar11 * 7 + 6];
    } while (*psVar12 < sVar1);
                    /* Begin: lexical_block_4_2_1_2_0
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???] */
    lVar6 = (long)sVar1 + -1;
    triangle = pCVar4 + sVar1;
    do {
      bVar2 = TestSphereTriangle((CColSphere *)&CStack_c0,aVectors,triangle,in_x3);
      if (bVar2) {
        return true;
      }
      lVar6 = lVar6 + 1;
      triangle = triangle + 1;
    } while (lVar6 < *psVar12);
    uVar5 = (uint)(byte)pColData->field_0x7;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3934` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a3934` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3934` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a3934` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a395c` | **LOAD** | `(unique, 0x10000428, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4a395c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3960` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011d, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x4a3960` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a3960` | **INT_AND** | `(unique, 0x1000011d, 1)` | `(unique, 0x10000444, 8), (const, 0x1, 8)` | Bitwise AND |
| 9 | `0x4a3960` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 10 | `0x4a3970` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3290b0, 8), (unique, 0x10000158, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x4a3970` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a3970` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a3974` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a3978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4a3978` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a3978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a397c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x4a397c` | **CBRANCH** | `` | `(ram, 0x4a3998, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4a3984` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000044c, 8)` | Direct function call |
| 20 | `0x4a3984` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4a3984` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a3988` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4a3988` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a398c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a398c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a3990` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x4a3990` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a3994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4a3994` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a3994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a3998` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a3998` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4a399c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x4a39a0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4a39a4` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x4a39a4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a39a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4a39a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4a39ac` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x4a39ac` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4a39ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4a39ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a39b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x4a39b4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a39b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a39b4` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a39b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a39b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a39b8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4a39b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a39bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x4a39bc` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4a39c0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 55 | `0x4a39c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4a39c0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a39c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x4a39c8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 59 | `0x4a39d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x4a39d4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 61 | `0x4a39d8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 62 | `0x4a39d8` | **COPY** | `(unique, 0x10000434, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 63 | `0x4a39dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 64 | `0x4a39dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4a39dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000434, 8), (unique, 0x1000043c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4a39e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 67 | `0x4a39e4` | **CBRANCH** | `` | `(ram, 0x4a3a18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a39e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4a39e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a39ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x4a39ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x4a39f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 73 | `0x4a39f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x4a39f8` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4a39f8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a39f8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100001f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a39f8` | **INT_ADD** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (register, 0x4048, 8)` | Integer addition |
| 78 | `0x4a39f8` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 79 | `0x4a39f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 80 | `0x4a3a00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x4a3a04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x4a3a08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 83 | `0x4a3a0c` | **CBRANCH** | `` | `(ram, 0x4a39dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4a3a0c` | **COPY** | `(unique, 0x1000043c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 85 | `0x4a3a18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4a3a18` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4a3a18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a3a20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 89 | `0x4a3a20` | **CBRANCH** | `` | `(ram, 0x4a3a9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4a3a24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4a3a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a3a2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x4a3a30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 94 | `0x4a3a38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 95 | `0x4a3a3c` | **INT_ADD** | `(unique, 0x10000220, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 96 | `0x4a3a3c` | **PTRADD** | `(unique, 0x10000228, 8)` | `(register, 0x4050, 8), (unique, 0x10000220, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4a3a3c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a3a3c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000230, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a3a3c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a3a3c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000401, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a3a40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 102 | `0x4a3a44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x4a3a44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4a3a44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4a3a44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4a3a4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x4a3a4c` | **CBRANCH** | `` | `(ram, 0x4a3a8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4a3a50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 109 | `0x4a3a50` | **PTRADD** | `(unique, 0x10000454, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4a3a50` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a3a50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 112 | `0x4a3a54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 113 | `0x4a3a58` | **CBRANCH** | `` | `(ram, 0x4a3a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4a3a5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 115 | `0x4a3a5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4a3a64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 117 | `0x4a3a64` | **CBRANCH** | `` | `(ram, 0x4a3a8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4a3a68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 119 | `0x4a3a6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 120 | `0x4a3a70` | **CBRANCH** | `` | `(ram, 0x4a3a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4a3a74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 122 | `0x4a3a74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4a3a7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 124 | `0x4a3a7c` | **CBRANCH** | `` | `(ram, 0x4a3a8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4a3a80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x4a3a80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4a3a84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4a3a88` | **CBRANCH** | `` | `(ram, 0x4a3a10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4a3a8c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 130 | `0x4a3a94` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4a3a98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 132 | `0x4a3a98` | **CBRANCH** | `` | `(ram, 0x4a3a44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4a3aa0` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x4098, 8)` | Direct function call |
| 134 | `0x4a3aa0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a3aa0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a3aa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a3aa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a3aa4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 139 | `0x4a3aa4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x4a3aa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a3aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x4a3aa8` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4a3aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x4a3aac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000045c, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4a3aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4a3aac` | **CAST** | `(unique, 0x1000045c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 147 | `0x4a3ab0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 148 | `0x4a3ab0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 149 | `0x4a3ab0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a3ab0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4a3ab4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x4a3ab4` | **CBRANCH** | `` | `(ram, 0x4a3aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4a3ab4` | **INT_RIGHT** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000045d, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x4a3ab4` | **INT_AND** | `(unique, 0x1000011f, 1)` | `(unique, 0x1000011e, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x4a3ab4` | **CAST** | `(unique, 0x1000045d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 156 | `0x4a3ab8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4a3abc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x4a3ac0` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000120, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 159 | `0x4a3ac4` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 160 | `0x4a3ac4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4a3ac4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4a3ac4` | **MULTIEQUAL** | `(unique, 0x10000120, 8)` | `(unique, 0x24100, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4a3ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4a3ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4a3acc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 166 | `0x4a3acc` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4a3adc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (unique, 0x1000049f, 8), (unique, 0x48400, 8), (r...` | Direct function call |
| 168 | `0x4a3adc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4a3adc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4a3adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4a3adc` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 172 | `0x4a3ae4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 173 | `0x4a3ae4` | **CBRANCH** | `` | `(ram, 0x4a3ac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4a3aec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x4a3af4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 176 | `0x4a3af8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 177 | `0x4a3afc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 178 | `0x4a3b00` | **BRANCH** | `` | `(ram, 0x4a3b0c, 1)` | Unconditional jump to target address |
| 179 | `0x4a3b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x4a3b04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000049e, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x4a3b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4a3b04` | **CAST** | `(unique, 0x1000049e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 183 | `0x4a3b0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x4a3b0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 185 | `0x4a3b0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x4a3b0c` | **CBRANCH** | `` | `(ram, 0x4a3b20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4a3b0c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4a3b0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4a3b0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4a3b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4a3b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4a3b18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000466, 8)` | Signed integer less-than (<) |
| 193 | `0x4a3b18` | **CBRANCH** | `` | `(ram, 0x4a3b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4a3b18` | **CAST** | `(unique, 0x10000466, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 195 | `0x4a3b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x4a3b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a3b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 198 | `0x4a3b28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x4a3b2c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0xb700, 8), (unique, 0x1000045e, 8)` | Signed integer less-than-or-equal (<=) |
| 200 | `0x4a3b2c` | **CBRANCH** | `` | `(ram, 0x4a3c04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4a3b2c` | **CAST** | `(unique, 0x1000045e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 202 | `0x4a3b30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x4a3b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4a3b34` | **INT_NEGATE** | `(register, 0x4058, 8)` | `(register, 0x4050, 8)` | Bitwise NOT (one's complement) |
| 205 | `0x4a3b3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 206 | `0x4a3b40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 207 | `0x4a3b40` | **INT_MULT** | `(unique, 0x100002c0, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 208 | `0x4a3b40` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4a3b4c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (unique, 0x1000046e, 4)` | Floating-point less-than |
| 210 | `0x4a3b4c` | **CBRANCH** | `` | `(ram, 0x4a3b0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4a3b4c` | **CAST** | `(unique, 0x1000046e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 212 | `0x4a3b54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x4a3b54` | **INT_MULT** | `(unique, 0x100002d8, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 214 | `0x4a3b54` | **INT_ADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x3, 8)` | Integer addition |
| 215 | `0x4a3b54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x100002e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4a3b5c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000472, 4)` | Test whether floating-point value is NaN |
| 217 | `0x4a3b5c` | **CBRANCH** | `` | `(ram, 0x4a3b60, 1), (unique, 0x1b500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4a3b5c` | **CAST** | `(unique, 0x10000472, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 219 | `0x4a3b68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x4a3b68` | **INT_MULT** | `(unique, 0x100002f8, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 221 | `0x4a3b68` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x4a3b68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000300, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4a3b74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (unique, 0x10000476, 4)` | Floating-point less-than |
| 224 | `0x4a3b74` | **CBRANCH** | `` | `(ram, 0x4a3b0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4a3b74` | **CAST** | `(unique, 0x10000476, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 226 | `0x4a3b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x4a3b7c` | **INT_MULT** | `(unique, 0x10000318, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 228 | `0x4a3b7c` | **INT_ADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x4, 8)` | Integer addition |
| 229 | `0x4a3b7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000320, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4a3b84` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x1000047a, 4)` | Test whether floating-point value is NaN |
| 231 | `0x4a3b84` | **CBRANCH** | `` | `(ram, 0x4a3b88, 1), (unique, 0x1b500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4a3b84` | **CAST** | `(unique, 0x1000047a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 233 | `0x4a3b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x4a3b90` | **INT_MULT** | `(unique, 0x10000338, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 235 | `0x4a3b90` | **INT_ADD** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x2, 8)` | Integer addition |
| 236 | `0x4a3b90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4a3b9c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (unique, 0x1000047e, 4)` | Floating-point less-than |
| 238 | `0x4a3b9c` | **CBRANCH** | `` | `(ram, 0x4a3b0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4a3b9c` | **CAST** | `(unique, 0x1000047e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 240 | `0x4a3ba4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x4a3ba4` | **INT_MULT** | `(unique, 0x10000358, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 242 | `0x4a3ba4` | **INT_ADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x5, 8)` | Integer addition |
| 243 | `0x4a3ba4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4a3bac` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000482, 4)` | Test whether floating-point value is NaN |
| 245 | `0x4a3bac` | **CBRANCH** | `` | `(ram, 0x4a3bb0, 1), (unique, 0x1b500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4a3bac` | **CAST** | `(unique, 0x10000482, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 247 | `0x4a3bb4` | **INT_MULT** | `(unique, 0x10000380, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8)` | Integer multiplication |
| 248 | `0x4a3bb8` | **INT_ADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (unique, 0x10000370, 8)` | Integer addition |
| 249 | `0x4a3bb8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 250 | `0x4a3bb8` | **INT_ADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000380, 8), (const, 0x1a, 8)` | Integer addition |
| 251 | `0x4a3bb8` | **CAST** | `(unique, 0x10000486, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 252 | `0x4a3bb8` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 253 | `0x4a3bbc` | **LOAD** | `(unique, 0x10000430, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 254 | `0x4a3bbc` | **INT_MULT** | `(unique, 0x10000390, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer multiplication |
| 255 | `0x4a3bbc` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x6, 8)` | Integer addition |
| 256 | `0x4a3bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000398, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4a3bbc` | **SUBPIECE** | `(unique, 0x4bd00, 2)` | `(unique, 0x10000430, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x4a3bc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bf00, 2), (unique, 0x4bd00, 2)` | Signed integer less-than (<) |
| 259 | `0x4a3bc8` | **CBRANCH** | `` | `(ram, 0x4a3b0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4a3bcc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 261 | `0x4a3bd0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 262 | `0x4a3bd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4a3bd8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4a3bd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4a3bd8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4a3bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4a3bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4a3be4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (unique, 0x10000496, 8), (unique, 0x48400, 8), (r...` | Direct function call |
| 269 | `0x4a3be4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4a3be4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4a3be4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4a3be4` | **CAST** | `(unique, 0x10000496, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 273 | `0x4a3be8` | **CBRANCH** | `` | `(ram, 0x4a3a10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4a3bec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 275 | `0x4a3bec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 276 | `0x4a3bf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 277 | `0x4a3bf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4a3bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 279 | `0x4a3bfc` | **CBRANCH** | `` | `(ram, 0x4a3bd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 281 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 284 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 285 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 286 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 287 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 288 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 290 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 292 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 294 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 296 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 297 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 298 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 300 | `0x4a3c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 301 | `0x4a3c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5040, 4) | ? | — | 162 | 167 | 5 |
| pColData | (register, 0x4098, 8) | ? | — | 100 | 2513 | 2413 |
| uVar11 | (register, 0x4058, 8) | ? | — | 538 | 2540 | 2002 |
| psVar12 | (register, 0x40c8, 8) | ? | — | 693 | 2611 | 1918 |
| triangle | (unique, 0x23700, 8) | ? | — | 1498 | 2544 | 1046 |
| triangle | (unique, 0x24100, 8) | ? | — | 1498 | 2543 | 1045 |
| triangle | (register, 0x40a8, 8) | ? | — | 727 | 2544 | 1817 |
| fVar13 | (register, 0x5000, 4) | ? | — | 269 | 2112 | 1843 |
| fVar13 | (register, 0x5000, 4) | ? | — | 107 | 269 | 162 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 107 | 1535 | 1428 |
| extraout_var | (register, 0x5004, 4) | ? | — | 108 | 1552 | 1444 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 498 | 1536 | 1038 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1381 | 1385 | 4 |
| in_x3 | (register, 0x4018, 8) | ? | — | 484 | 1385 | 901 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1380 | 1384 | 4 |
| in_x3 | (register, 0x4018, 8) | ? | — | 727 | 1383 | 656 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1383 | 1384 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1379 | 1385 | 6 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1378 | 1379 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1377 | 1378 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1376 | 1377 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1376 | 1388 | 12 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1375 | 1388 | 13 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1374 | 1375 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1373 | 1388 | 15 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1373 | 1373 | 0 |
| pCVar4 | (unique, 0x24100, 8) | ? | — | 2171 | 2509 | 338 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 443 | 2543 | 2100 |
| pCVar4 | (unique, 0x10000120, 8) | ? | — | 2171 | 2510 | 339 |
| pCVar4 | (register, 0x4010, 8) | ? | — | 484 | 2510 | 2026 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 120 | 1409 | 1289 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 462 | 1492 | 1030 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 739 | 1518 | 779 |
| lVar6 | (register, 0x4040, 8) | ? | — | 126 | 1409 | 1283 |
| lVar6 | (register, 0x4040, 8) | ? | — | 126 | 1409 | 1283 |
| lVar6 | (register, 0x4048, 8) | ? | — | 244 | 2494 | 2250 |
| lVar6 | (register, 0x4048, 8) | ? | — | 434 | 2509 | 2075 |
| lVar6 | (register, 0x4098, 8) | ? | — | 467 | 1492 | 1025 |
| lVar6 | (register, 0x4098, 8) | ? | — | 467 | 1492 | 1025 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 739 | 1518 | 779 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 714 | 1518 | 804 |
| uVar5 | (register, 0x4040, 4) | ? | — | 514 | 2130 | 1616 |
| uVar5 | (register, 0x4040, 4) | ? | — | 439 | 2130 | 1691 |
| uVar5 | (register, 0x4040, 4) | ? | — | 764 | 2130 | 1366 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 352 | 2504 | 2152 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 1433 | 2557 | 1124 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 1433 | 2504 | 1071 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 265 | 1407 | 1142 |
| lVar7 | (unique, 0x10000434, 8) | ? | — | 2170 | 2595 | 425 |
| lVar7 | (unique, 0x1000043c, 8) | ? | — | 2170 | 2596 | 426 |
| lVar7 | (register, 0x4040, 8) | ? | — | 413 | 1407 | 994 |
| lVar7 | (register, 0x4040, 8) | ? | — | 413 | 1407 | 994 |
| lVar7 | (register, 0x4048, 8) | ? | — | 125 | 2551 | 2426 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 543 | 1449 | 906 |
| uVar10 | (register, 0x4050, 8) | ? | — | 538 | 2603 | 2065 |
| uVar10 | (register, 0x4050, 8) | ? | — | 494 | 1449 | 955 |
| piVar9 | (register, 0x4048, 8) | ? | — | 537 | 2610 | 2073 |
| aVectors | (unique, 0x48400, 8) | ? | — | 441 | 727 | 286 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 87 | 2177 | 2090 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2177 | 2178 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2178 | 2179 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2179 | 2180 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2180 | 2186 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2182 | 2186 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2182 | 2186 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2184 | 2185 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2181 | 2184 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 2181 | 2185 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 727 | 732 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 484 | 488 | 4 |
| sVar1 | (unique, 0x4bd00, 2) | ? | — | 710 | 2594 | 1884 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 98 | 2483 | 2385 |
| m | (register, 0x4000, 8) | ? | — | 92 | 1340 | 1248 |
| m | (register, 0x4000, 8) | ? | — | 65 | 1340 | 1275 |
| m | (register, 0x4000, 8) | ? | — | 83 | 1340 | 1257 |
| pEntity | (register, 0x4008, 8) | ? | — | 58 | 2598 | 2540 |
| pA | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pA | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| triangle | (register, 0x40a8, 8) | 0x4a3bd8 | CALL@0x4a3be4, PTRADD@0x4a3bf4 |
| in_x3 | (register, 0x4018, 8) | 0x4a3ac4 | INDIRECT@0x4a3adc, CALL@0x4a3adc |
| in_x3 | (register, 0x4018, 8) | 0x4a3bd8 | INDIRECT@0x4a3be4, CALL@0x4a3be4 |
| in_x3 | (register, 0x4018, 8) | 0x4a3b0c | MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MUL... |
| in_x3 | (register, 0x4018, 8) | 0x4a3998 | INDIRECT@0x4a39a4 |
| pCVar4 | (unique, 0x10000120, 8) | 0x4a3ac4 | PTRADD@0x4a3ac0 |
| lVar6 | (register, 0x4040, 8) | 0x4a39dc | INT_ADD@0x4a39dc |
| lVar6 | (register, 0x4098, 8) | 0x4a3ac4 | INT_ADD@0x4a3ac4 |
| lVar6 | (register, 0x40d0, 8) | 0x4a3bd8 | INT_ADD@0x4a3bf0 |
| uVar5 | (register, 0x4040, 4) | 0x4a3b0c | MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MUL... |
| pRVar8 | (register, 0x4048, 8) | 0x4a3a44 | PTRADD@0x4a3a44, PTRADD@0x4a3a50, PTRADD@0x4a3a5c, LOAD@0x4a3a68, PTRADD@0x4a3a74, PTRA... |
| lVar7 | (register, 0x4040, 8) | 0x4a3a44 | INT_ADD@0x4a3a8c |
| lVar7 | (register, 0x4048, 8) | 0x4a39dc | INT_ADD@0x4a39d8, INT_ADD@0x4a39f8 |
| uVar10 | (register, 0x4050, 8) | 0x4a3b0c | CAST@0x4a3b2c, CAST@0x4a3b18, INT_NEGATE@0x4a3b34, INT_ADD@0x4a3b3c |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x4a3ac4 | INDIRECT@0x4a3adc |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x4a3b0c | MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MULTIEQUAL@0x4a3b0c, MUL... |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x4a3bd8 | INDIRECT@0x4a3be4 |
| m | (register, 0x4000, 8) | 0x4a3998 | CALL@0x4a39a4 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 265

## Decompiler AST

Nodes: 653 | Edges: 652

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3934 | — |
| block_1 | BlockNode | B1 | 0x4a3964 | — |
| block_2 | BlockNode | B2 | 0x4a3978 | — |
| block_3 | BlockNode | B3 | 0x4a3980 | — |
| block_4 | BlockNode | B4 | 0x4a3998 | — |
| block_5 | BlockNode | B5 | 0x4a39c0 | — |
| block_6 | BlockNode | B6 | 0x4a39dc | — |
| block_7 | BlockNode | B7 | 0x4a3a18 | — |
| block_8 | BlockNode | B8 | 0x4a3a24 | — |
| block_9 | BlockNode | B9 | 0x4a3a44 | — |
| block_10 | BlockNode | B10 | 0x4a3a50 | — |
| block_11 | BlockNode | B11 | 0x4a3a5c | — |
| block_12 | BlockNode | B12 | 0x4a3a68 | — |
| block_13 | BlockNode | B13 | 0x4a3a74 | — |
| block_14 | BlockNode | B14 | 0x4a3a80 | — |
| block_15 | BlockNode | B15 | 0x4a3a10 | — |
| block_16 | BlockNode | B16 | 0x4a3a8c | — |
| block_17 | BlockNode | B17 | 0x4a3a9c | — |
| block_18 | BlockNode | B18 | 0x4a3aac | — |
| block_19 | BlockNode | B19 | 0x4a3aec | — |
| block_20 | BlockNode | B20 | 0x4a3b0c | — |
| block_21 | BlockNode | B21 | 0x4a3b20 | — |
| block_22 | BlockNode | B22 | 0x4a3c04 | — |
| block_23 | BlockNode | B23 | 0x4a3b10 | — |
| block_24 | BlockNode | B24 | 0x4a3c04 | — |
| block_25 | BlockNode | B25 | 0x4a3b30 | — |
| block_26 | BlockNode | B26 | 0x4a3b50 | — |
| block_27 | BlockNode | B27 | 0x4a3b5c | — |
| block_28 | BlockNode | B28 | 0x4a3b78 | — |
| block_29 | BlockNode | B29 | 0x4a3b84 | — |
| block_30 | BlockNode | B30 | 0x4a3ba0 | — |
| block_31 | BlockNode | B31 | 0x4a3bac | — |
| block_32 | BlockNode | B32 | 0x4a3bcc | — |
| block_33 | BlockNode | B33 | 0x4a3bd8 | — |
| block_34 | BlockNode | B34 | 0x4a3a10 | — |
| block_35 | BlockNode | B35 | 0x4a3bec | — |
| block_36 | BlockNode | B36 | 0x4a3b04 | — |
| block_37 | BlockNode | B37 | 0x4a3ab8 | — |
| block_38 | BlockNode | B38 | 0x4a3ac4 | — |
| block_39 | BlockNode | B39 | 0x4a3c04 | — |
| block_40 | BlockNode | B40 | 0x4a3ad0 | — |
| block_41 | BlockNode | B41 | 0x4a3a10 | — |
| block_42 | BlockNode | B42 | 0x4a3c04 | — |
| block_43 | BlockNode | B43 | 0x4a39e8 | — |
| block_44 | BlockNode | B44 | 0x4a3a10 | — |
| block_45 | BlockNode | B45 | 0x4a3c04 | — |
| block_46 | BlockNode | B46 | 0x4a3c04 | — |
| block_47 | BlockNode | B47 | 0x4a3c04 | — |
| stmt_0 | StmtNode | assignment | 0x4a3934 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3934 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3934 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3934 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4a395c | 4 |
| expr_9 | ExprNode | (unique, 0x10000428, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a395c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3960 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011d, 1), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4a3960 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a3c04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3960 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x10000444, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a3960 | 9 |
| expr_19 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000428, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4a3970 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x3290b0, 8), (unique, 0x10000158, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x4a3970 | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3970 | 12 |
| expr_25 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4a3974 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a3c04, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4a3978 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a3978 | 15 |
| expr_31 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3978 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a397c | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4a397c | 18 |
| expr_37 | ExprNode | None (ram, 0x4a3998, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4a3984 | 19 |
| expr_39 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a3984 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3984 | 21 |
| expr_43 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4a3988 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3988 | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a3988 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a398c | 25 |
| expr_51 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a398c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4a3990 | 27 |
| expr_55 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3990 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4a3994 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3994 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3994 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3998 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3998 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a399c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a39a0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4a39a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a39a4 | 37 |
| expr_75 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a39a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a39a4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4a39ac | 40 |
| expr_81 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a39ac | 41 |
| expr_83 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a39ac | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a39ac | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4a39b4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a39b4 | 45 |
| expr_91 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a39b4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a39b4 | 47 |
| expr_95 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a39b4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a39b4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4a39b8 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a39b8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a39bc | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4a39bc | 53 |
| expr_107 | ExprNode | None (ram, 0x4a3c04, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4a39c0 | 54 |
| expr_109 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a39c0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a39c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a39c8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a39c8 | 58 |
| expr_117 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a39d0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a39d4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a39d8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a39d8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000434, 8) (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a39dc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a39dc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a39dc | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a39e4 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4a39e4 | 67 |
| expr_135 | ExprNode | None (ram, 0x4a3a18, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4a39e8 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a39e8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a39ec | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a39ec | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a39f0 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5004, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4a39f8 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a39f8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4a39f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a39f8 | 76 |
| expr_153 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100001f8, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a39f8 | 77 |
| expr_155 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a39f8 | 78 |
| expr_157 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a39f8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004af, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a3a00 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3a04 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a3a08 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4a3a0c | 83 |
| expr_167 | ExprNode | None (ram, 0x4a39dc, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a3a0c | 84 |
| expr_169 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4a3a18 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a3a18 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a3a18 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a3a20 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4a3a20 | 89 |
| expr_179 | ExprNode | None (ram, 0x4a3a9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4a3a24 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a3a24 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a3a2c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a3a30 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a3a38 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a3a3c | 95 |
| expr_191 | ExprNode | (unique, 0x10000220, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a3a3c | 96 |
| expr_193 | ExprNode | (unique, 0x10000228, 8) (register, 0x4050, 8), (unique, 0x10000220, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x4a3a3c | 97 |
| expr_195 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a3a3c | 98 |
| expr_197 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000230, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a3a3c | 99 |
| expr_199 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a3a3c | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x10000401, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a3a40 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x4a3a44 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a3a44 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a3a44 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a3a44 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_212 | StmtNode | assignment | 0x4a3a4c | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4a3a4c | 107 |
| expr_215 | ExprNode | None (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4a3a50 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a3a50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000454, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4a3a50 | 110 |
| expr_221 | ExprNode | (unique, 0x10000250, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a3a50 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000454, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a3a54 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4a3a58 | 113 |
| expr_227 | ExprNode | None (ram, 0x4a3a8c, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x4a3a5c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a3a5c | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_232 | StmtNode | assignment | 0x4a3a64 | 116 |
| expr_233 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4a3a64 | 117 |
| expr_235 | ExprNode | None (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_236 | StmtNode | load | 0x4a3a68 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a3a6c | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4a3a70 | 120 |
| expr_241 | ExprNode | None (ram, 0x4a3a8c, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4a3a74 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a3a74 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_246 | StmtNode | assignment | 0x4a3a7c | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4a3a7c | 124 |
| expr_249 | ExprNode | None (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | load | 0x4a3a80 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a3a80 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a3a84 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4a3a88 | 128 |
| expr_257 | ExprNode | None (ram, 0x4a3a10, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a3a8c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a3a94 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_262 | StmtNode | assignment | 0x4a3a98 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4a3a98 | 132 |
| expr_265 | ExprNode | None (ram, 0x4a3a44, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | call | 0x4a3aa0 | 133 |
| expr_267 | ExprNode | None (ram, 0x49c41c, 8), (register, 0x4098, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a3aa0 | 134 |
| expr_269 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1af, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a3aa0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1af, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a3aa0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1af, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a3aa0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1af, 4) | — | — |
| stmt_276 | StmtNode | load | 0x4a3aa4 | 138 |
| expr_277 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a3aa4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a3aa4 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a3aa8 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4a3aa8 | 142 |
| expr_285 | ExprNode | None (ram, 0x4a3c04, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x4a3aac | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a3aac | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (unique, 0x1000045c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a3aac | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x7, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a3aac | 146 |
| expr_293 | ExprNode | (unique, 0x1000045c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | load | 0x4a3ab0 | 147 |
| expr_295 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4a3ab0 | 148 |
| expr_297 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a3ab0 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a3ab0 | 150 |
| expr_301 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a3ab4 | 151 |
| expr_303 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011f, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x4a3ab4 | 152 |
| expr_305 | ExprNode | None (ram, 0x4a3aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a3ab4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x1000045d, 1), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a3ab4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x1000011e, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a3ab4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000045d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a3ab8 | 156 |
| expr_313 | ExprNode | (unique, 0x24100, 8) (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x4a3abc | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a3ac0 | 158 |
| expr_317 | ExprNode | (register, 0x4010, 8) (unique, 0x10000120, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x4a3ac4 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a3ac4 | 160 |
| expr_321 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a3ac4 | 161 |
| expr_323 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a3ac4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000120, 8) (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a3ac4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4a3ac4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x4a3acc | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x4a3acc | 166 |
| expr_333 | ExprNode | None (ram, 0x4a3c04, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | call | 0x4a3adc | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x49ce4c, 8), (unique, 0x1000049f, 8), (unique, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x4a3adc | 168 |
| expr_337 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1e4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a3adc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a3adc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a3adc | 171 |
| expr_343 | ExprNode | (unique, 0x1000049f, 8) (register, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a3ae4 | 172 |
| expr_345 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x4a3ae4 | 173 |
| expr_347 | ExprNode | None (ram, 0x4a3ac4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a3aec | 174 |
| expr_349 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a3af4 | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a3af8 | 176 |
| expr_353 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a3afc | 177 |
| expr_355 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x4a3b00 | 178 |
| expr_357 | ExprNode | None (ram, 0x4a3b0c, 1) | — | — |
| stmt_358 | StmtNode | load | 0x4a3b04 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a3b04 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (unique, 0x1000049e, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a3b04 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x7, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a3b04 | 182 |
| expr_365 | ExprNode | (unique, 0x1000049e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a3b0c | 183 |
| expr_367 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a3b0c | 184 |
| expr_369 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a3b0c | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4a3b0c | 186 |
| expr_373 | ExprNode | None (ram, 0x4a3b20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a3b0c | 187 |
| expr_375 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_376 | StmtNode | assignment | 0x4a3b0c | 188 |
| expr_377 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x4a3b0c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x4a3b0c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x4a3b0c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x4a3b18 | 192 |
| expr_385 | ExprNode | (unique, 0x2400, 1) (const, 0xffffffffffffffff, 8), (unique, 0x10000466, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x4a3b18 | 193 |
| expr_387 | ExprNode | None (ram, 0x4a3b30, 1), (unique, 0x2400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a3b18 | 194 |
| expr_389 | ExprNode | (unique, 0x10000466, 8) (register, 0x4050, 8) | — | — |
| stmt_390 | StmtNode | load | 0x4a3b20 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a3b20 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4a3b24 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a3b28 | 198 |
| expr_397 | ExprNode | (unique, 0xb700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a3b2c | 199 |
| expr_399 | ExprNode | (unique, 0x2200, 1) (unique, 0xb700, 8), (unique, 0x1000045e, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x4a3b2c | 200 |
| expr_401 | ExprNode | None (ram, 0x4a3c04, 1), (unique, 0x2200, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a3b2c | 201 |
| expr_403 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4050, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4a3b30 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a3b30 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a3b34 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a3b3c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4a3b40 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a3b40 | 207 |
| expr_415 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4058, 8), (const, 0x7, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a3b40 | 208 |
| expr_417 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4048, 8), (unique, 0x100002c0, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x4a3b4c | 209 |
| expr_419 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (unique, 0x1000046e, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x4a3b4c | 210 |
| expr_421 | ExprNode | None (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a3b4c | 211 |
| expr_423 | ExprNode | (unique, 0x1000046e, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | load | 0x4a3b54 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a3b54 | 213 |
| expr_427 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4058, 8), (const, 0x7, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a3b54 | 214 |
| expr_429 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x3, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a3b54 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x100002e0, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x4a3b5c | 216 |
| expr_433 | ExprNode | (unique, 0x1b500, 1) (unique, 0x10000472, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4a3b5c | 217 |
| expr_435 | ExprNode | None (ram, 0x4a3b60, 1), (unique, 0x1b500, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a3b5c | 218 |
| expr_437 | ExprNode | (unique, 0x10000472, 4) (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | load | 0x4a3b68 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a3b68 | 220 |
| expr_441 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4058, 8), (const, 0x7, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a3b68 | 221 |
| expr_443 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a3b68 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x10000300, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | assignment | 0x4a3b74 | 223 |
| expr_447 | ExprNode | (unique, 0x2800, 1) (register, 0x5120, 4), (unique, 0x10000476, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x4a3b74 | 224 |
| expr_449 | ExprNode | None (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a3b74 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3934 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x4a3934 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x4a3934 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x4a3934 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x4a395c | (unique, 0x10000428, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000428, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4a395c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 6 | 0x4a3960 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011d, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000011d, 1), (const, 0x0, 8) | inferred |
| 7 | 0x4a3960 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4a3960 | (unique, 0x1000011d, 1) = int_and((unique, 0x10000444, 8), (const, 0x1, 8)) | (unique, 0x1000011d, 1) | (unique, 0x10000444, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4a3960 | (unique, 0x10000444, 8) = cast((unique, 0x10000428, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000428, 8) | inferred |
| 10 | 0x4a3970 | (register, 0x4000, 1) = (ram, 0x3290b0, 8)((unique, 0x10000158, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3290b0, 8), (unique, 0x10000158, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x4a3970 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x3a, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x4a3970 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 13 | 0x4a3974 | if ((register, 0x4000, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x4a3978 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4a3978 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a3978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x18, 8) | inferred |
| 17 | 0x4a397c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a397c | if ((unique, 0x31400, 1)) goto (ram, 0x4a3998, 1) |  | (ram, 0x4a3998, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x4a3984 | (ram, 0x325610, 8)((unique, 0x1000044c, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000044c, 8) | inferred |
| 20 | 0x4a3984 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x46, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x46, 4) | inferred |
| 21 | 0x4a3984 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 22 | 0x4a3988 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4a3988 | (unique, 0x10000198, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a3988 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4a398c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a398c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a3990 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x4a3990 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x51, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x51, 4) | inferred |
| 29 | 0x4a3994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4a3994 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a3994 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x18, 8) | inferred |
| 32 | 0x4a3998 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4a3998 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 34 | 0x4a399c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x4a39a0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4a39a4 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 37 | 0x4a39a4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x5c, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x4a39a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | inferred |
| 39 | 0x4a39a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x4a39ac | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 41 | 0x4a39ac | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x5f, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x4a39ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x4a39ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | inferred |
| 44 | 0x4a39b4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x4a39b4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x62, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x62, 4) | inferred |
| 46 | 0x4a39b4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x62, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x62, 4) | inferred |
| 47 | 0x4a39b4 | (register, 0x5004, 4) = indirect((const, 0x0, 4), (const, 0x62, 4)) | (register, 0x5004, 4) | (const, 0x0, 4), (const, 0x62, 4) | inferred |
| 48 | 0x4a39b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x62, 4) | inferred |
| 49 | 0x4a39b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x62, 4) | inferred |
| 50 | 0x4a39b8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4a39b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x4a39bc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a39bc | if ((unique, 0x31600, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4a39c0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 55 | 0x4a39c0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 56 | 0x4a39c0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a39c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x4a39c8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 59 | 0x4a39d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 60 | 0x4a39d4 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 61 | 0x4a39d8 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffec, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffec, 8) | exact |
| 62 | 0x4a39d8 | (unique, 0x10000434, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000434, 8) | (register, 0x4048, 8) | inferred |
| 63 | 0x4a39dc | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 64 | 0x4a39dc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x4a39dc | (register, 0x4048, 8) = phi((unique, 0x10000434, 8), (unique, 0x1000043c, 8)) | (register, 0x4048, 8) | (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | inferred |
| 66 | 0x4a39e4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4a39e4 | if ((unique, 0x2400, 1)) goto (ram, 0x4a3a18, 1) |  | (ram, 0x4a3a18, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x4a39e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4a39e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4a39ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4a39ec | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x4a39f0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5004, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5004, 4) | inferred |
| 73 | 0x4a39f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x4a39f8 | (unique, 0x100001f0, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)) | (unique, 0x100001f0, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x14... | inferred |
| 75 | 0x4a39f8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a39f8 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0xc, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100001f8, 8), (const, 0xc, 8) | inferred |
| 77 | 0x4a39f8 | (unique, 0x100004af, 8) = (unique, 0x100004a7, 8) + (register, 0x4048, 8) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (register, 0x4048, 8) | exact |
| 78 | 0x4a39f8 | (unique, 0x100004a7, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100003e0, 8) | inferred |
| 79 | 0x4a39f8 | (unique, 0xc000, 8) = cast((unique, 0x100004af, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8) | inferred |
| 80 | 0x4a3a00 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x4a3a04 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x4a3a08 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x4a3a0c | if ((register, 0x100, 1)) goto (ram, 0x4a39dc, 1) |  | (ram, 0x4a39dc, 1), (register, 0x100, 1) | inferred |
| 84 | 0x4a3a0c | (unique, 0x1000043c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000043c, 8) | (register, 0x4048, 8) | inferred |
| 85 | 0x4a3a18 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4a3a18 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x4a3a18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 88 | 0x4a3a20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 89 | 0x4a3a20 | if ((unique, 0x2400, 1)) goto (ram, 0x4a3a9c, 1) |  | (ram, 0x4a3a9c, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x4a3a24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4a3a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 92 | 0x4a3a2c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 93 | 0x4a3a30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x4a3a38 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x4a3a3c | (unique, 0x10000220, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000220, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 96 | 0x4a3a3c | (unique, 0x10000228, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000220, 8), (const, 0x1c, 8)) | (unique, 0x10000228, 8) | (register, 0x4050, 8), (unique, 0x10000220, 8), (const, 0x1c, 8) | inferred |
| 97 | 0x4a3a3c | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4a3a3c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0xc, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000230, 8), (const, 0xc, 8) | inferred |
| 99 | 0x4a3a3c | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a3a3c | (register, 0x4048, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000401, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4a3a40 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4a3a44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x4a3a44 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x4a3a44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 105 | 0x4a3a44 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4a3a4c | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4a3a4c | if ((unique, 0x2800, 1)) goto (ram, 0x4a3a8c, 1) |  | (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x4a3a50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 109 | 0x4a3a50 | (unique, 0x10000454, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000454, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 110 | 0x4a3a50 | (unique, 0x10000250, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4a3a50 | (unique, 0xcb00, 8) = cast((unique, 0x10000454, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000454, 8) | inferred |
| 112 | 0x4a3a54 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x4a3a58 | if ((register, 0x100, 1)) goto (ram, 0x4a3a8c, 1) |  | (ram, 0x4a3a8c, 1), (register, 0x100, 1) | inferred |
| 114 | 0x4a3a5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 115 | 0x4a3a5c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4a3a64 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4a3a64 | if ((unique, 0x2800, 1)) goto (ram, 0x4a3a8c, 1) |  | (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | inferred |
| 118 | 0x4a3a68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 119 | 0x4a3a6c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x4a3a70 | if ((register, 0x100, 1)) goto (ram, 0x4a3a8c, 1) |  | (ram, 0x4a3a8c, 1), (register, 0x100, 1) | inferred |
| 121 | 0x4a3a74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 122 | 0x4a3a74 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 123 | 0x4a3a7c | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x4a3a7c | if ((unique, 0x2800, 1)) goto (ram, 0x4a3a8c, 1) |  | (ram, 0x4a3a8c, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x4a3a80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x4a3a80 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4a3a84 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x4a3a88 | if ((register, 0x100, 1)) goto (ram, 0x4a3a10, 1) |  | (ram, 0x4a3a10, 1), (register, 0x100, 1) | inferred |
| 129 | 0x4a3a8c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 130 | 0x4a3a94 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 131 | 0x4a3a98 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x4a3a98 | if ((unique, 0x2800, 1)) goto (ram, 0x4a3a44, 1) |  | (ram, 0x4a3a44, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x4a3aa0 | (ram, 0x49c41c, 8)((register, 0x4098, 8)) |  | (ram, 0x49c41c, 8), (register, 0x4098, 8) | inferred |
| 134 | 0x4a3aa0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1af, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1af, 4) | inferred |
| 135 | 0x4a3aa0 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1af, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1af, 4) | inferred |
| 136 | 0x4a3aa0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1af, 4) | inferred |
| 137 | 0x4a3aa0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1af, 4) | inferred |
| 138 | 0x4a3aa4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 139 | 0x4a3aa4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 140 | 0x4a3aa4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 141 | 0x4a3aa8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4a3aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x4a3aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x4a3aac | (register, 0x4040, 4) = int_zext((unique, 0x1000045c, 1)) | (register, 0x4040, 4) | (unique, 0x1000045c, 1) | inferred |
| 145 | 0x4a3aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x7, 8) | inferred |
| 146 | 0x4a3aac | (unique, 0x1000045c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045c, 1) | (unique, 0x4a100, 1) | inferred |
| 147 | 0x4a3ab0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 148 | 0x4a3ab0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 149 | 0x4a3ab0 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 150 | 0x4a3ab0 | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 151 | 0x4a3ab4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011f, 1), (const, 0x0, 1) | inferred |
| 152 | 0x4a3ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a3aec, 1) |  | (ram, 0x4a3aec, 1), (unique, 0x30c00, 1) | inferred |
| 153 | 0x4a3ab4 | (unique, 0x1000011e, 1) = int_right((unique, 0x1000045d, 1), (const, 0x1, 4)) | (unique, 0x1000011e, 1) | (unique, 0x1000045d, 1), (const, 0x1, 4) | inferred |
| 154 | 0x4a3ab4 | (unique, 0x1000011f, 1) = int_and((unique, 0x1000011e, 1), (const, 0x1, 1)) | (unique, 0x1000011f, 1) | (unique, 0x1000011e, 1), (const, 0x1, 1) | inferred |
| 155 | 0x4a3ab4 | (unique, 0x1000045d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045d, 1) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x4a3ab8 | (unique, 0x24100, 8) = ptradd((unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 157 | 0x4a3abc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 158 | 0x4a3ac0 | (register, 0x4010, 8) = ptradd((unique, 0x10000120, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (unique, 0x10000120, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 159 | 0x4a3ac4 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | exact |
| 160 | 0x4a3ac4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 161 | 0x4a3ac4 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 162 | 0x4a3ac4 | (unique, 0x10000120, 8) = phi((unique, 0x24100, 8), (register, 0x4010, 8)) | (unique, 0x10000120, 8) | (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 163 | 0x4a3ac4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 164 | 0x4a3ac4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 165 | 0x4a3acc | (unique, 0x2400, 1) = int_sless((register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 166 | 0x4a3acc | if ((unique, 0x2400, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x4a3adc | (register, 0x4000, 1) = (ram, 0x49ce4c, 8)((unique, 0x1000049f, 8), (unique, 0x48400, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49ce4c, 8), (unique, 0x1000049f, 8), (unique, 0x48400, 8), ... | inferred |
| 168 | 0x4a3adc | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1e4, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1e4, 4) | inferred |
| 169 | 0x4a3adc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4) | inferred |
| 170 | 0x4a3adc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4) | inferred |
| 171 | 0x4a3adc | (unique, 0x1000049f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000049f, 8) | (register, 0x8, 8) | inferred |
| 172 | 0x4a3ae4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 173 | 0x4a3ae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a3ac4, 1) |  | (ram, 0x4a3ac4, 1), (unique, 0x30c00, 1) | inferred |
| 174 | 0x4a3aec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x4a3af4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x4a3af8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x4a3afc | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x4a3b00 | branch((ram, 0x4a3b0c, 1)) |  | (ram, 0x4a3b0c, 1) | inferred |
| 179 | 0x4a3b04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x4a3b04 | (register, 0x4040, 4) = int_zext((unique, 0x1000049e, 1)) | (register, 0x4040, 4) | (unique, 0x1000049e, 1) | inferred |
| 181 | 0x4a3b04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x7, 8) | inferred |
| 182 | 0x4a3b04 | (unique, 0x1000049e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000049e, 1) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x4a3b0c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 184 | 0x4a3b0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 185 | 0x4a3b0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x4a3b0c | if ((unique, 0x30c00, 1)) goto (ram, 0x4a3b20, 1) |  | (ram, 0x4a3b20, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x4a3b0c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 188 | 0x4a3b0c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 189 | 0x4a3b0c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 190 | 0x4a3b0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 191 | 0x4a3b0c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 192 | 0x4a3b18 | (unique, 0x2400, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x10000466, 8)) | (unique, 0x2400, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x10000466, 8) | inferred |
| 193 | 0x4a3b18 | if ((unique, 0x2400, 1)) goto (ram, 0x4a3b30, 1) |  | (ram, 0x4a3b30, 1), (unique, 0x2400, 1) | inferred |
| 194 | 0x4a3b18 | (unique, 0x10000466, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000466, 8) | (register, 0x4050, 8) | inferred |
| 195 | 0x4a3b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x4a3b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 197 | 0x4a3b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 198 | 0x4a3b28 | (unique, 0xb700, 8) = int_sext((unique, 0x48f00, 4)) | (unique, 0xb700, 8) | (unique, 0x48f00, 4) | inferred |
| 199 | 0x4a3b2c | (unique, 0x2200, 1) = int_slessequal((unique, 0xb700, 8), (unique, 0x1000045e, 8)) | (unique, 0x2200, 1) | (unique, 0xb700, 8), (unique, 0x1000045e, 8) | inferred |
| 200 | 0x4a3b2c | if ((unique, 0x2200, 1)) goto (ram, 0x4a3c04, 1) |  | (ram, 0x4a3c04, 1), (unique, 0x2200, 1) | inferred |
| 201 | 0x4a3b2c | (unique, 0x1000045e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000045e, 8) | (register, 0x4050, 8) | inferred |
| 202 | 0x4a3b30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x4a3b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 204 | 0x4a3b34 | (register, 0x4058, 8) = int_negate((register, 0x4050, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8) | inferred |
| 205 | 0x4a3b3c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 206 | 0x4a3b40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 207 | 0x4a3b40 | (unique, 0x100002c0, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x100002c0, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 208 | 0x4a3b40 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4048, 8), (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4a3b4c | (unique, 0x2800, 1) = float_less((register, 0x5100, 4), (unique, 0x1000046e, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (unique, 0x1000046e, 4) | inferred |
| 210 | 0x4a3b4c | if ((unique, 0x2800, 1)) goto (ram, 0x4a3b0c, 1) |  | (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | inferred |
| 211 | 0x4a3b4c | (unique, 0x1000046e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000046e, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x4a3b54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x4a3b54 | (unique, 0x100002d8, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x100002d8, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 214 | 0x4a3b54 | (unique, 0x100002e0, 8) = (unique, 0x100002d8, 8) + (const, 0x3, 8) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x3, 8) | exact |
| 215 | 0x4a3b54 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x100002e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x100002e0, 8), (const, 0x4, 8) | inferred |
| 216 | 0x4a3b5c | (unique, 0x1b500, 1) = float_nan((unique, 0x10000472, 4)) | (unique, 0x1b500, 1) | (unique, 0x10000472, 4) | inferred |
| 217 | 0x4a3b5c | if ((unique, 0x1b500, 1)) goto (ram, 0x4a3b60, 1) |  | (ram, 0x4a3b60, 1), (unique, 0x1b500, 1) | inferred |
| 218 | 0x4a3b5c | (unique, 0x10000472, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000472, 4) | (register, 0x5000, 4) | inferred |
| 219 | 0x4a3b68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x4a3b68 | (unique, 0x100002f8, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x100002f8, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 221 | 0x4a3b68 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (const, 0x1, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x1, 8) | exact |
| 222 | 0x4a3b68 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000300, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000300, 8), (const, 0x4, 8) | inferred |
| 223 | 0x4a3b74 | (unique, 0x2800, 1) = float_less((register, 0x5120, 4), (unique, 0x10000476, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (unique, 0x10000476, 4) | inferred |
| 224 | 0x4a3b74 | if ((unique, 0x2800, 1)) goto (ram, 0x4a3b0c, 1) |  | (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | inferred |
| 225 | 0x4a3b74 | (unique, 0x10000476, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000476, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x4a3b7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x4a3b7c | (unique, 0x10000318, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x10000318, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 228 | 0x4a3b7c | (unique, 0x10000320, 8) = (unique, 0x10000318, 8) + (const, 0x4, 8) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x4, 8) | exact |
| 229 | 0x4a3b7c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000320, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000320, 8), (const, 0x4, 8) | inferred |
| 230 | 0x4a3b84 | (unique, 0x1b500, 1) = float_nan((unique, 0x1000047a, 4)) | (unique, 0x1b500, 1) | (unique, 0x1000047a, 4) | inferred |
| 231 | 0x4a3b84 | if ((unique, 0x1b500, 1)) goto (ram, 0x4a3b88, 1) |  | (ram, 0x4a3b88, 1), (unique, 0x1b500, 1) | inferred |
| 232 | 0x4a3b84 | (unique, 0x1000047a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000047a, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x4a3b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x4a3b90 | (unique, 0x10000338, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x10000338, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 235 | 0x4a3b90 | (unique, 0x10000340, 8) = (unique, 0x10000338, 8) + (const, 0x2, 8) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x2, 8) | exact |
| 236 | 0x4a3b90 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 237 | 0x4a3b9c | (unique, 0x2800, 1) = float_less((register, 0x5140, 4), (unique, 0x1000047e, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (unique, 0x1000047e, 4) | inferred |
| 238 | 0x4a3b9c | if ((unique, 0x2800, 1)) goto (ram, 0x4a3b0c, 1) |  | (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | inferred |
| 239 | 0x4a3b9c | (unique, 0x1000047e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000047e, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x4a3ba4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x4a3ba4 | (unique, 0x10000358, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x10000358, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 242 | 0x4a3ba4 | (unique, 0x10000360, 8) = (unique, 0x10000358, 8) + (const, 0x5, 8) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x5, 8) | exact |
| 243 | 0x4a3ba4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 244 | 0x4a3bac | (unique, 0x1b500, 1) = float_nan((unique, 0x10000482, 4)) | (unique, 0x1b500, 1) | (unique, 0x10000482, 4) | inferred |
| 245 | 0x4a3bac | if ((unique, 0x1b500, 1)) goto (ram, 0x4a3bb0, 1) |  | (ram, 0x4a3bb0, 1), (unique, 0x1b500, 1) | inferred |
| 246 | 0x4a3bac | (unique, 0x10000482, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000482, 4) | (register, 0x5000, 4) | inferred |
| 247 | 0x4a3bb4 | (unique, 0x10000380, 8) = int_mult((register, 0x4058, 8), (const, 0x1c, 8)) | (unique, 0x10000380, 8) | (register, 0x4058, 8), (const, 0x1c, 8) | inferred |
| 248 | 0x4a3bb8 | (unique, 0x1000048e, 8) = (unique, 0x10000486, 8) + (unique, 0x10000370, 8) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (unique, 0x10000370, 8) | exact |
| 249 | 0x4a3bb8 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 250 | 0x4a3bb8 | (unique, 0x10000370, 8) = (unique, 0x10000380, 8) + (const, 0x1a, 8) | (unique, 0x10000370, 8) | (unique, 0x10000380, 8), (const, 0x1a, 8) | exact |
| 251 | 0x4a3bb8 | (unique, 0x10000486, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000486, 8) | (register, 0x4048, 8) | inferred |
| 252 | 0x4a3bb8 | (register, 0x40c8, 8) = cast((unique, 0x1000048e, 8)) | (register, 0x40c8, 8) | (unique, 0x1000048e, 8) | inferred |
| 253 | 0x4a3bbc | (unique, 0x10000430, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000430, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 254 | 0x4a3bbc | (unique, 0x10000390, 8) = int_mult((register, 0x4058, 8), (const, 0x7, 8)) | (unique, 0x10000390, 8) | (register, 0x4058, 8), (const, 0x7, 8) | inferred |
| 255 | 0x4a3bbc | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (const, 0x6, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x6, 8) | exact |
| 256 | 0x4a3bbc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000398, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000398, 8), (const, 0x4, 8) | inferred |
| 257 | 0x4a3bbc | (unique, 0x4bd00, 2) = subpiece((unique, 0x10000430, 4), (const, 0x0, 4)) | (unique, 0x4bd00, 2) | (unique, 0x10000430, 4), (const, 0x0, 4) | inferred |
| 258 | 0x4a3bc8 | (unique, 0x2800, 1) = int_sless((unique, 0x4bf00, 2), (unique, 0x4bd00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bf00, 2), (unique, 0x4bd00, 2) | inferred |
| 259 | 0x4a3bc8 | if ((unique, 0x2800, 1)) goto (ram, 0x4a3b0c, 1) |  | (ram, 0x4a3b0c, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x4a3bcc | (register, 0x4040, 8) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4040, 8) | (unique, 0x4bd00, 2) | inferred |
| 261 | 0x4a3bd0 | (register, 0x40d0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 262 | 0x4a3bd4 | (unique, 0x24100, 8) = ptradd((unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 263 | 0x4a3bd8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 264 | 0x4a3bd8 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x4a3bd8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x4a3bd8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 267 | 0x4a3bd8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 268 | 0x4a3be4 | (register, 0x4000, 1) = (ram, 0x49ce4c, 8)((unique, 0x10000496, 8), (unique, 0x48400, 8), (register, 0x40a8, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49ce4c, 8), (unique, 0x10000496, 8), (unique, 0x48400, 8), ... | inferred |
| 269 | 0x4a3be4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x2d7, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x2d7, 4) | inferred |
| 270 | 0x4a3be4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2d7, 4) | inferred |
| 271 | 0x4a3be4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d7, 4) | inferred |
| 272 | 0x4a3be4 | (unique, 0x10000496, 8) = cast((register, 0x8, 8)) | (unique, 0x10000496, 8) | (register, 0x8, 8) | inferred |
| 273 | 0x4a3be8 | if ((register, 0x4000, 1)) goto (ram, 0x4a3a10, 1) |  | (ram, 0x4a3a10, 1), (register, 0x4000, 1) | inferred |
| 274 | 0x4a3bec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 275 | 0x4a3bec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 276 | 0x4a3bf0 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 277 | 0x4a3bf4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 278 | 0x4a3bfc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x4a3bfc | if ((unique, 0x2400, 1)) goto (ram, 0x4a3bd8, 1) |  | (ram, 0x4a3bd8, 1), (unique, 0x2400, 1) | inferred |
| 280 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 281 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 282 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 284 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 285 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 286 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 287 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 288 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 290 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 292 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 294 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 296 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 297 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 298 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 300 | 0x4a3c28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 301 | 0x4a3c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3934\n0x4a3960"]
    BB1["Block 1\n0x4a3964\n0x4a3974"]
    BB2["Block 2\n0x4a3978\n0x4a397c"]
    BB3["Block 3\n0x4a3980\n0x4a3994"]
    BB4["Block 4\n0x4a3998\n0x4a39bc"]
    BB5["Block 5\n0x4a39c0\n0x4a39d8"]
    BB6["Block 6\n0x4a39dc\n0x4a39e4"]
    BB7["Block 7\n0x4a3a18\n0x4a3a20"]
    BB8["Block 8\n0x4a3a24\n0x4a3a40"]
    BB9["Block 9\n0x4a3a44\n0x4a3a4c"]
    BB10["Block 10\n0x4a3a50\n0x4a3a58"]
    BB11["Block 11\n0x4a3a5c\n0x4a3a64"]
    BB12["Block 12\n0x4a3a68\n0x4a3a70"]
    BB13["Block 13\n0x4a3a74\n0x4a3a7c"]
    BB14["Block 14\n0x4a3a80\n0x4a3a88"]
    BB15["Block 15\n0x4a3a10\n0x4a3c28"]
    BB16["Block 16\n0x4a3a8c\n0x4a3a98"]
    BB17["Block 17\n0x4a3a9c\n0x4a3aa8"]
    BB18["Block 18\n0x4a3aac\n0x4a3ab4"]
    BB19["Block 19\n0x4a3aec\n0x4a3b00"]
    BB20["Block 20\n0x4a3b0c\n0x4a3b0c"]
    BB21["Block 21\n0x4a3b20\n0x4a3b2c"]
    BB22["Block 22\n0x4a3c04\n0x4a3c28"]
    BB23["Block 23\n0x4a3b10\n0x4a3b18"]
    BB24["Block 24\n0x4a3c04\n0x4a3c28"]
    BB25["Block 25\n0x4a3b30\n0x4a3b4c"]
    BB26["Block 26\n0x4a3b50\n0x4a3b5c"]
    BB27["Block 27\n0x4a3b5c\n0x4a3b74"]
    BB28["Block 28\n0x4a3b78\n0x4a3b84"]
    BB29["Block 29\n0x4a3b84\n0x4a3b9c"]
    BB30["Block 30\n0x4a3ba0\n0x4a3bac"]
    BB31["Block 31\n0x4a3bac\n0x4a3bc8"]
    BB32["Block 32\n0x4a3bcc\n0x4a3bd4"]
    BB33["Block 33\n0x4a3bd8\n0x4a3be8"]
    BB34["Block 34\n0x4a3a10\n0x4a3c28"]
    BB35["Block 35\n0x4a3bec\n0x4a3bfc"]
    BB36["Block 36\n0x4a3b04\n0x4a3c00"]
    BB37["Block 37\n0x4a3ab8\n0x4a3ac0"]
    BB38["Block 38\n0x4a3ac4\n0x4a3acc"]
    BB39["Block 39\n0x4a3c04\n0x4a3c28"]
    BB40["Block 40\n0x4a3ad0\n0x4a3ae4"]
    BB41["Block 41\n0x4a3a10\n0x4a3c28"]
    BB42["Block 42\n0x4a3c04\n0x4a3c28"]
    BB43["Block 43\n0x4a39e8\n0x4a3a0c"]
    BB44["Block 44\n0x4a3a10\n0x4a3c28"]
    BB45["Block 45\n0x4a3c04\n0x4a3c28"]
    BB46["Block 46\n0x4a3c04\n0x4a3c28"]
    BB47["Block 47\n0x4a3c04\n0x4a3c28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB47
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB43
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB44
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB47
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB37
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB47
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB47
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB20
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB20
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB20
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB20
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB20
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB20
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB44
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"fallthrough"| BB20
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB38
    BB43 -->|"branch false"| BB6
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3934 | 0x4a3960 | 0 | 2 |
| 1 | 0x4a3964 | 0x4a3974 | 1 | 2 |
| 2 | 0x4a3978 | 0x4a397c | 1 | 2 |
| 3 | 0x4a3980 | 0x4a3994 | 1 | 1 |
| 4 | 0x4a3998 | 0x4a39bc | 2 | 2 |
| 5 | 0x4a39c0 | 0x4a39d8 | 1 | 1 |
| 6 | 0x4a39dc | 0x4a39e4 | 2 | 2 |
| 7 | 0x4a3a18 | 0x4a3a20 | 1 | 2 |
| 8 | 0x4a3a24 | 0x4a3a40 | 1 | 1 |
| 9 | 0x4a3a44 | 0x4a3a4c | 2 | 2 |
| 10 | 0x4a3a50 | 0x4a3a58 | 1 | 2 |
| 11 | 0x4a3a5c | 0x4a3a64 | 1 | 2 |
| 12 | 0x4a3a68 | 0x4a3a70 | 1 | 2 |
| 13 | 0x4a3a74 | 0x4a3a7c | 1 | 2 |
| 14 | 0x4a3a80 | 0x4a3a88 | 1 | 2 |
| 15 | 0x4a3a10 | 0x4a3c28 | 1 | 0 |
| 16 | 0x4a3a8c | 0x4a3a98 | 6 | 2 |
| 17 | 0x4a3a9c | 0x4a3aa8 | 2 | 2 |
| 18 | 0x4a3aac | 0x4a3ab4 | 1 | 2 |
| 19 | 0x4a3aec | 0x4a3b00 | 1 | 1 |
| 20 | 0x4a3b0c | 0x4a3b0c | 9 | 2 |
| 21 | 0x4a3b20 | 0x4a3b2c | 1 | 2 |
| 22 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 23 | 0x4a3b10 | 0x4a3b18 | 1 | 2 |
| 24 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 25 | 0x4a3b30 | 0x4a3b4c | 2 | 2 |
| 26 | 0x4a3b50 | 0x4a3b5c | 1 | 2 |
| 27 | 0x4a3b5c | 0x4a3b74 | 1 | 2 |
| 28 | 0x4a3b78 | 0x4a3b84 | 1 | 2 |
| 29 | 0x4a3b84 | 0x4a3b9c | 1 | 2 |
| 30 | 0x4a3ba0 | 0x4a3bac | 1 | 2 |
| 31 | 0x4a3bac | 0x4a3bc8 | 1 | 2 |
| 32 | 0x4a3bcc | 0x4a3bd4 | 1 | 1 |
| 33 | 0x4a3bd8 | 0x4a3be8 | 2 | 2 |
| 34 | 0x4a3a10 | 0x4a3c28 | 1 | 0 |
| 35 | 0x4a3bec | 0x4a3bfc | 1 | 2 |
| 36 | 0x4a3b04 | 0x4a3c00 | 1 | 1 |
| 37 | 0x4a3ab8 | 0x4a3ac0 | 1 | 1 |
| 38 | 0x4a3ac4 | 0x4a3acc | 2 | 2 |
| 39 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 40 | 0x4a3ad0 | 0x4a3ae4 | 1 | 2 |
| 41 | 0x4a3a10 | 0x4a3c28 | 1 | 0 |
| 42 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 43 | 0x4a39e8 | 0x4a3a0c | 1 | 2 |
| 44 | 0x4a3a10 | 0x4a3c28 | 1 | 0 |
| 45 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 46 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |
| 47 | 0x4a3c04 | 0x4a3c28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3934\n0x4a3963"]
    BB1["Block 1\n0x4a3964\n0x4a3977"]
    BB2["Block 2\n0x4a3978\n0x4a397f"]
    BB3["Block 3\n0x4a3980\n0x4a3997"]
    BB4["Block 4\n0x4a3998\n0x4a39bf"]
    BB5["Block 5\n0x4a39c0\n0x4a39db"]
    BB6["Block 6\n0x4a39dc\n0x4a39e7"]
    BB7["Block 7\n0x4a39e8\n0x4a3a0f"]
    BB8["Block 8\n0x4a3a10\n0x4a3a17"]
    BB9["Block 9\n0x4a3a18\n0x4a3a23"]
    BB10["Block 10\n0x4a3a24\n0x4a3a43"]
    BB11["Block 11\n0x4a3a44\n0x4a3a4f"]
    BB12["Block 12\n0x4a3a50\n0x4a3a5b"]
    BB13["Block 13\n0x4a3a5c\n0x4a3a67"]
    BB14["Block 14\n0x4a3a68\n0x4a3a73"]
    BB15["Block 15\n0x4a3a74\n0x4a3a7f"]
    BB16["Block 16\n0x4a3a80\n0x4a3a8b"]
    BB17["Block 17\n0x4a3a8c\n0x4a3a9b"]
    BB18["Block 18\n0x4a3a9c\n0x4a3aab"]
    BB19["Block 19\n0x4a3aac\n0x4a3ab7"]
    BB20["Block 20\n0x4a3ab8\n0x4a3ac3"]
    BB21["Block 21\n0x4a3ac4\n0x4a3acf"]
    BB22["Block 22\n0x4a3ad0\n0x4a3ae7"]
    BB23["Block 23\n0x4a3ae8\n0x4a3aeb"]
    BB24["Block 24\n0x4a3aec\n0x4a3b03"]
    BB25["Block 25\n0x4a3b04\n0x4a3b0b"]
    BB26["Block 26\n0x4a3b0c\n0x4a3b0f"]
    BB27["Block 27\n0x4a3b10\n0x4a3b1b"]
    BB28["Block 28\n0x4a3b1c\n0x4a3b1f"]
    BB29["Block 29\n0x4a3b20\n0x4a3b2f"]
    BB30["Block 30\n0x4a3b30\n0x4a3b4f"]
    BB31["Block 31\n0x4a3b50\n0x4a3b63"]
    BB32["Block 32\n0x4a3b64\n0x4a3b77"]
    BB33["Block 33\n0x4a3b78\n0x4a3b8b"]
    BB34["Block 34\n0x4a3b8c\n0x4a3b9f"]
    BB35["Block 35\n0x4a3ba0\n0x4a3bb3"]
    BB36["Block 36\n0x4a3bb4\n0x4a3bcb"]
    BB37["Block 37\n0x4a3bcc\n0x4a3bd7"]
    BB38["Block 38\n0x4a3bd8\n0x4a3beb"]
    BB39["Block 39\n0x4a3bec\n0x4a3bff"]
    BB40["Block 40\n0x4a3c00\n0x4a3c03"]
    BB41["Block 41\n0x4a3c04\n0x4a3c07"]
    BB42["Block 42\n0x4a3c08\n0x4a3c2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB41
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB42
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB41
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB8
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB41
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB26
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB26
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB26
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB8
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB25
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3934 | 0x4a3963 | 12 |
| 1 | 0x4a3964 | 0x4a3977 | 5 |
| 2 | 0x4a3978 | 0x4a397f | 2 |
| 3 | 0x4a3980 | 0x4a3997 | 6 |
| 4 | 0x4a3998 | 0x4a39bf | 10 |
| 5 | 0x4a39c0 | 0x4a39db | 7 |
| 6 | 0x4a39dc | 0x4a39e7 | 3 |
| 7 | 0x4a39e8 | 0x4a3a0f | 10 |
| 8 | 0x4a3a10 | 0x4a3a17 | 2 |
| 9 | 0x4a3a18 | 0x4a3a23 | 3 |
| 10 | 0x4a3a24 | 0x4a3a43 | 8 |
| 11 | 0x4a3a44 | 0x4a3a4f | 3 |
| 12 | 0x4a3a50 | 0x4a3a5b | 3 |
| 13 | 0x4a3a5c | 0x4a3a67 | 3 |
| 14 | 0x4a3a68 | 0x4a3a73 | 3 |
| 15 | 0x4a3a74 | 0x4a3a7f | 3 |
| 16 | 0x4a3a80 | 0x4a3a8b | 3 |
| 17 | 0x4a3a8c | 0x4a3a9b | 4 |
| 18 | 0x4a3a9c | 0x4a3aab | 4 |
| 19 | 0x4a3aac | 0x4a3ab7 | 3 |
| 20 | 0x4a3ab8 | 0x4a3ac3 | 3 |
| 21 | 0x4a3ac4 | 0x4a3acf | 3 |
| 22 | 0x4a3ad0 | 0x4a3ae7 | 6 |
| 23 | 0x4a3ae8 | 0x4a3aeb | 1 |
| 24 | 0x4a3aec | 0x4a3b03 | 6 |
| 25 | 0x4a3b04 | 0x4a3b0b | 2 |
| 26 | 0x4a3b0c | 0x4a3b0f | 1 |
| 27 | 0x4a3b10 | 0x4a3b1b | 3 |
| 28 | 0x4a3b1c | 0x4a3b1f | 1 |
| 29 | 0x4a3b20 | 0x4a3b2f | 4 |
| 30 | 0x4a3b30 | 0x4a3b4f | 8 |
| 31 | 0x4a3b50 | 0x4a3b63 | 5 |
| 32 | 0x4a3b64 | 0x4a3b77 | 5 |
| 33 | 0x4a3b78 | 0x4a3b8b | 5 |
| 34 | 0x4a3b8c | 0x4a3b9f | 5 |
| 35 | 0x4a3ba0 | 0x4a3bb3 | 5 |
| 36 | 0x4a3bb4 | 0x4a3bcb | 6 |
| 37 | 0x4a3bcc | 0x4a3bd7 | 3 |
| 38 | 0x4a3bd8 | 0x4a3beb | 5 |
| 39 | 0x4a3bec | 0x4a3bff | 5 |
| 40 | 0x4a3c00 | 0x4a3c03 | 1 |
| 41 | 0x4a3c04 | 0x4a3c07 | 1 |
| 42 | 0x4a3c08 | 0x4a3c2b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 16 |
| 7 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 23 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 35 |
| 35 | 36 |
| 18 | 37 |
| 37 | 38 |
| 38 | 40 |
| 6 | 43 |
| 6 | 44 |
| 0 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pA | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3290b0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x49c41c, 8) |
| call_arg | callee: (ram, 0x49ce4c, 8) |
| call_arg | callee: (ram, 0x49ce4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SphereVsEntity["SphereVsEntity"]
    IsExtraEntityToIgnore_callee["IsExtraEntityToIgnore"]
    SphereVsEntity -->|"call"| IsExtraEntityToIgnore_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SphereVsEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SphereVsEntity -->|"call"| UpdateMatrix_callee
    Invert_callee["Invert"]
    SphereVsEntity -->|"call"| Invert_callee
    _CMatrix_callee["~CMatrix"]
    SphereVsEntity -->|"call"| _CMatrix_callee
    GetColModel_callee["GetColModel"]
    SphereVsEntity -->|"call"| GetColModel_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    SphereVsEntity -->|"call"| CalculateTrianglePlanes_callee
    TestSphereTriangle_callee["TestSphereTriangle"]
    SphereVsEntity -->|"call"| TestSphereTriangle_callee
    TestSphereTriangle_callee["TestSphereTriangle"]
    SphereVsEntity -->|"call"| TestSphereTriangle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsExtraEntityToIgnore` | `CCamera` | `0x3290b0` | `0x4a3970` | No | Yes | IsExtraEntityToIgnore |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4a3984` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4a3990` | No | Yes | UpdateMatrix |
| `Invert` | `—` | `0x328dc0` | `0x4a39a4` | No | Yes | Invert |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4a39ac` | No | Yes | ~CMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x4a39b4` | No | Yes | GetColModel |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x4a3aa0` | No | No |  |
| `TestSphereTriangle` | `CCollision` | `0x49ce4c` | `0x4a3adc` | No | No |  |
| `TestSphereTriangle` | `CCollision` | `0x49ce4c` | `0x4a3be4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f28` | — | — | INDIRECTION | No | Yes |
| `0x8b15b0` | — | — | DATA | No | Yes |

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

