# Function: `CarWindscreenShatters`

> **Qualified Name:** `CGlass::CarWindscreenShatters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1a00` |
| **Signature** | `void CarWindscreenShatters(CVehicle * pVehicle, bool bExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x7d1a00` .. `0x7d1ef3` |

## Function Metadata

**Comment:**

glass.cpp:1664
DWARF DIE: 123907e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d1a00
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void CarWindscreenShatters(CVehicle * pVehicle, bool bExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: IsGlass @ 0x31e0a0 | SurfaceInfos_c
 * CALLEE: CalculateTrianglePlanes @ 0x319d70 | CCollision
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ReportGlassCollisionEvent @ 0x322e50 | CAudioEngine
 * CALLEE: GeneratePanesForWindow @ 0x7d0fb0 | CGlass
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CColTrianglePlane * | CColTrianglePlane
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
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: float[6] | float[6
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* glass.cpp:1664
   DWARF DIE: 123907e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::CarWindscreenShatters(CVehicle *pVehicle,bool bExplosion)

{
  ulong uVar1;
  ulong uVar2;
  CSimpleTransform *vPosition;
  undefined4 uVar3;
  undefined4 uVar4;
  CVector CollisionPoint;
  bool8 bVar5;
  CColModel *pModel;
  CColTrianglePlane *pCVar6;
  CollisionVector *pCVar7;
  CMatrix *pCVar8;
  RwV3d *pRVar9;
  CollisionVector *pCVar10;
  CCollisionData *pCVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  CColTriangle *pCVar15;
  undefined4 uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector CVar24;
  CVector BaseCoors;
  CVector UpVec;
  float local_118 [6];
  float local_100 [6];
  CVector local_e8;
  CVector local_d8;
  RwV3d local_c8;
  RwV3d local_b8;
  RwV3d local_ac;
  RwV3d local_a0;
  RwV3d local_94;
  RwV3d local_88;
  RwV3d local_7c;
  
                    /* Unresolved local var: CVector[6] Coors@[DW_OP_breg31(sp): +168]
                       Unresolved local var: float[6] fUpDotProd@[DW_OP_breg31(sp): +96]
                       Unresolved local var: float[6] fSideDotProd@[DW_OP_breg31(sp): +72]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int16 nTriIndex1@[???]
                       Unresolved local var: CColTriangle * pTri1@[???]
                       Unresolved local var: CVector vecColNormal@[???]
                       Unresolved local var: CVector vecUp@[???]
                       Unresolved local var: CVector vecSide@[???]
                       Unresolved local var: float fMaxSideDotProd@[???]
                       Unresolved local var: float fMaxUpDotProd@[???]
                       Unresolved local var: float fMinDotProdTotal@[???]
                       Unresolved local var: int16 nMinDotProdIndex@[???]
                       Unresolved local var: CColTriangle * pTri2@[???] */
  pModel = CEntity::GetColModel((CEntity *)pVehicle);
  pCVar11 = pModel->m_pColData;
  if ((pCVar11 != (CCollisionData *)0x0) && (1 < pCVar11->m_nNoOfTriangles)) {
    lVar12 = 0;
    lVar17 = 0;
    uVar16 = 0xffff;
    piVar13 = (int *)0x0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
      bVar5 = SurfaceInfos_c::IsGlass
                        (&g_surfaceInfos,(uint)(&pCVar11->m_pTriangleArray->m_nSurfaceType)[lVar12])
      ;
      piVar14 = piVar13;
      if (bVar5 != '\0') {
        pCVar15 = pCVar11->m_pTriangleArray;
        piVar14 = (int *)((long)&pCVar15->m_nIndex1 + lVar12);
        if (piVar13 != (int *)0x0) {
          if (piVar14 == (int *)0x0) {
            return;
          }
          CCollision::CalculateTrianglePlanes(pModel);
          if (pCVar11->m_pTrianglePlaneArray == (CColTrianglePlane *)0x0) {
            return;
          }
          pCVar6 = pCVar11->m_pTrianglePlaneArray + (short)uVar16;
                    /* Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
          local_c8.z = (pCVar6->m_compressedNormal).super_RwV3d.z;
          local_c8.x = (pCVar6->m_compressedNormal).super_RwV3d.x;
          local_c8.y = (pCVar6->m_compressedNormal).super_RwV3d.y;
          CVar24 = Multiply3x3((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               (CVector *)&local_c8);
          local_c8.z = CVar24.super_RwV3d.z;
          local_c8._0_8_ = CVar24.super_RwV3d._0_8_;
          CVar24 = CrossProduct((CVector *)
                                (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                                (CVector *)&local_c8);
          local_d8.super_RwV3d.z = CVar24.super_RwV3d.z;
          local_d8.super_RwV3d.y = CVar24.super_RwV3d.y;
          local_d8.super_RwV3d.x = CVar24.super_RwV3d.x;
          CVector::Normalise(&local_d8);
          CVar24 = CrossProduct((CVector *)&local_c8,
                                (CVector *)
                                &((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)
                                 ->xz);
          local_e8.super_RwV3d.z = CVar24.super_RwV3d.z;
          local_e8.super_RwV3d.y = CVar24.super_RwV3d.y;
          local_e8.super_RwV3d.x = CVar24.super_RwV3d.x;
          CVector::Normalise(&local_e8);
          pCVar7 = pCVar11->m_pTriCompressedVectorArray;
          pCVar10 = pCVar7 + *piVar13;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_b8.z = (pCVar10->super_RwV3d).z;
          local_b8.x = (pCVar10->super_RwV3d).x;
          local_b8.y = (pCVar10->super_RwV3d).y;
          pCVar10 = pCVar7 + piVar13[1];
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_ac.z = (pCVar10->super_RwV3d).z;
          local_ac.x = (pCVar10->super_RwV3d).x;
          local_ac.y = (pCVar10->super_RwV3d).y;
          pCVar7 = pCVar7 + piVar13[2];
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_a0.z = (pCVar7->super_RwV3d).z;
          local_a0.x = (pCVar7->super_RwV3d).x;
          local_a0.y = (pCVar7->super_RwV3d).y;
          piVar13 = (int *)((long)&pCVar15->m_nIndex1 + lVar12);
          pCVar7 = pCVar11->m_pTriCompressedVectorArray + *piVar13;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_94.z = (pCVar7->super_RwV3d).z;
          local_94.x = (pCVar7->super_RwV3d).x;
          local_94.y = (pCVar7->super_RwV3d).y;
          pCVar7 = pCVar11->m_pTriCompressedVectorArray + piVar13[1];
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_88.z = (pCVar7->super_RwV3d).z;
          local_88.x = (pCVar7->super_RwV3d).x;
          local_88.y = (pCVar7->super_RwV3d).y;
          pCVar7 = pCVar11->m_pTriCompressedVectorArray + piVar13[2];
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
          local_7c.z = (pCVar7->super_RwV3d).z;
          local_7c.x = (pCVar7->super_RwV3d).x;
          local_7c.y = (pCVar7->super_RwV3d).y;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_b8);
          local_b8.z = CVar24.super_RwV3d.z;
          local_b8.y = CVar24.super_RwV3d.y;
          local_b8.x = CVar24.super_RwV3d.x;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_ac);
          local_ac.z = CVar24.super_RwV3d.z;
          local_ac.y = CVar24.super_RwV3d.y;
          local_ac.x = CVar24.super_RwV3d.x;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_a0);
          local_a0.z = CVar24.super_RwV3d.z;
          local_a0.y = CVar24.super_RwV3d.y;
          local_a0.x = CVar24.super_RwV3d.x;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_94);
          local_94.z = CVar24.super_RwV3d.z;
          local_94.y = CVar24.super_RwV3d.y;
          local_94.x = CVar24.super_RwV3d.x;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_88);
          local_88.z = CVar24.super_RwV3d.z;
          local_88.y = CVar24.super_RwV3d.y;
          local_88.x = CVar24.super_RwV3d.x;
          CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)&local_7c);
          local_7c.z = CVar24.super_RwV3d.z;
          local_7c._0_8_ = CVar24.super_RwV3d._0_8_;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          local_100[0] = local_b8.y * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * local_b8.x +
                         local_d8.super_RwV3d.z * local_b8.z;
          local_118[0] = local_b8.y * local_e8.super_RwV3d.y + local_e8.super_RwV3d.x * local_b8.x +
                         local_e8.super_RwV3d.z * local_b8.z;
          local_100[1] = local_ac.y * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * local_ac.x +
                         local_d8.super_RwV3d.z * local_ac.z;
          local_118[1] = local_ac.y * local_e8.super_RwV3d.y + local_e8.super_RwV3d.x * local_ac.x +
                         local_e8.super_RwV3d.z * local_ac.z;
          local_100[2] = local_a0.y * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * local_a0.x +
                         local_d8.super_RwV3d.z * local_a0.z;
          local_100[3] = local_94.y * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * local_94.x +
                         local_d8.super_RwV3d.z * local_94.z;
          local_100[4] = local_88.y * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * local_88.x +
                         local_d8.super_RwV3d.z * local_88.z;
          local_100[5] = CVar24.super_RwV3d.y * local_d8.super_RwV3d.y +
                         local_d8.super_RwV3d.x * CVar24.super_RwV3d.x +
                         local_d8.super_RwV3d.z * local_7c.z;
          local_118[2] = local_a0.y * local_e8.super_RwV3d.y + local_e8.super_RwV3d.x * local_a0.x +
                         local_e8.super_RwV3d.z * local_a0.z;
          local_118[3] = local_94.y * local_e8.super_RwV3d.y + local_e8.super_RwV3d.x * local_94.x +
                         local_e8.super_RwV3d.z * local_94.z;
                    /* Begin: lexical_block_31 - Disjoint
                       Unresolved local var: int16 i@[???] */
          fVar18 = local_100[1] + local_118[1];
          fVar21 = local_100[0] + local_118[0];
          fVar20 = fVar18;
          if (fVar18 >= fVar21) {
            fVar20 = fVar21;
          }
          fVar22 = local_100[2] + local_118[2];
          fVar19 = (float)NEON_fminnm(fVar22,fVar20);
          fVar23 = local_100[3] + local_118[3];
          local_118[4] = local_88.y * local_e8.super_RwV3d.y + local_e8.super_RwV3d.x * local_88.x +
                         local_e8.super_RwV3d.z * local_88.z;
          uVar1 = 2;
          if (fVar20 <= fVar22) {
            uVar1 = (ulong)(fVar18 < fVar21);
          }
          fVar20 = (float)NEON_fminnm(fVar23,fVar19);
          local_118[5] = CVar24.super_RwV3d.y * local_e8.super_RwV3d.y +
                         local_e8.super_RwV3d.x * CVar24.super_RwV3d.x +
                         local_e8.super_RwV3d.z * local_7c.z;
          uVar2 = 3;
          if (fVar19 <= fVar23) {
            uVar2 = uVar1;
          }
          fVar18 = (float)NEON_fminnm(local_100[4] + local_118[4],fVar20);
          uVar1 = 4;
          if (fVar20 <= local_100[4] + local_118[4]) {
            uVar1 = uVar2;
          }
          uVar2 = 5;
          if (fVar18 <= local_100[5] + local_118[5]) {
            uVar2 = uVar1;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar20 = local_118[5];
          if (local_118[5] <= local_118[4]) {
            fVar20 = local_118[4];
          }
          fVar18 = local_100[5];
          if (local_100[5] <= local_100[4]) {
            fVar18 = local_100[4];
          }
          vPosition = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            vPosition = (CSimpleTransform *)&pCVar8->tx;
          }
          fVar18 = fVar18 - local_100[uVar2];
          fVar20 = fVar20 - local_118[uVar2];
          CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7e,&vPosition->m_translate);
          pRVar9 = &local_b8 + uVar2;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          uVar3 = pRVar9->x;
          uVar4 = pRVar9->y;
          BaseCoors.super_RwV3d.y = (RwReal)uVar4;
          BaseCoors.super_RwV3d.x = (RwReal)uVar3;
          BaseCoors.super_RwV3d.z = (&local_b8)[uVar2].z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar21 = fVar18 * 0.5;
          fVar19 = fVar20 * 0.5;
          UpVec.super_RwV3d.x = fVar18 * local_d8.super_RwV3d.x;
          UpVec.super_RwV3d.y = fVar18 * local_d8.super_RwV3d.y;
          UpVec.super_RwV3d.z = fVar18 * local_d8.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          CVar24.super_RwV3d.y = fVar20 * local_e8.super_RwV3d.y;
          CVar24.super_RwV3d.x = fVar20 * local_e8.super_RwV3d.x;
          CVar24.super_RwV3d.z = fVar20 * local_e8.super_RwV3d.z;
          CollisionPoint.super_RwV3d.y =
               (&local_b8)[uVar2].y + local_d8.super_RwV3d.y * fVar21 +
               local_e8.super_RwV3d.y * fVar19;
          CollisionPoint.super_RwV3d.x =
               pRVar9->x + local_d8.super_RwV3d.x * fVar21 + local_e8.super_RwV3d.x * fVar19;
          CollisionPoint.super_RwV3d.z =
               BaseCoors.super_RwV3d.z + local_d8.super_RwV3d.z * fVar21 +
               local_e8.super_RwV3d.z * fVar19;
          GeneratePanesForWindow
                    (2,BaseCoors,UpVec,CVar24,
                     (CVector)(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d,CollisionPoint,
                     0.1,false,false,2,true);
          return;
        }
        uVar16 = (undefined4)lVar17;
      }
      lVar17 = lVar17 + 1;
      lVar12 = lVar12 + 0x10;
      piVar13 = piVar14;
    } while (lVar17 < pCVar11->m_nNoOfTriangles);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000955, 8)` | Direct function call |
| 1 | `0x7d1a28` | **CAST** | `(unique, 0x10000955, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x7d1a30` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7d1a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d1a34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7d1a34` | **CBRANCH** | `` | `(ram, 0x7d1ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d1a38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7d1a38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d1a40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 9 | `0x7d1a40` | **CBRANCH** | `` | `(ram, 0x7d1ed0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d1a4c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7d1a50` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7d1a54` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7d1a5c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d1a5c` | **COPY** | `(unique, 0x1000092d, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7d1a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7d1a60` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7d1a60` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000092d, 8), (unique, 0x10000935, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7d1a60` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7d1a60` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7d1a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d1a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7d1a6c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d1a6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7d1a70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e0a0, 8), (unique, 0x100001fb, 8), (register, 0x4008, 4)` | Direct function call |
| 25 | `0x7d1a70` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7d1a70` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d1a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7d1a78` | **CBRANCH** | `` | `(ram, 0x7d1a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7d1a78` | **COPY** | `(unique, 0x10000925, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7d1a7c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7d1a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d1a80` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d1a80` | **INT_ADD** | `(unique, 0x10000965, 8)` | `(unique, 0x1000095d, 8), (register, 0x40c0, 8)` | Integer addition |
| 34 | `0x7d1a80` | **CAST** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 35 | `0x7d1a80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000965, 8)` | Type cast without changing bit representation |
| 36 | `0x7d1a84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7d1a84` | **CBRANCH** | `` | `(ram, 0x7d1aa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d1a88` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7d1a90` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7d1a90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7d1a90` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000925, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7d1a90` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7d1a90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d1a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x7d1a98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 46 | `0x7d1aa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 47 | `0x7d1aa0` | **CBRANCH** | `` | `(ram, 0x7d1a60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7d1aa0` | **COPY** | `(unique, 0x10000935, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 49 | `0x7d1aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x7d1aa8` | **CBRANCH** | `` | `(ram, 0x7d1ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7d1ab0` | **CALL** | `` | `(ram, 0x319d70, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x7d1ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7d1ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d1ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x7d1ab8` | **CBRANCH** | `` | `(ram, 0x7d1ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7d1abc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x7d1abc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7d1ac4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d1ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x7d1ac8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7d1ac8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d1ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7d1acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7d1ad4` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d1ad4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 71 | `0x7d1ad4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 72 | `0x7d1ad4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fd, 8)` | Load value from memory address |
| 73 | `0x7d1adc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7d1adc` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d1adc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d1adc` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d1adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7d1ae0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000096d, 8)` | Direct function call |
| 79 | `0x7d1ae0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x7d1ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(register, 0x4040, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d1ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d1ae0` | **CAST** | `(unique, 0x1000096d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x7d1ae4` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7d1aec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7d1aec` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7d1aec` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7d1aec` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d1aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d1af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d1af4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000975, 8), (unique, 0x1000097d, 8)` | Direct function call |
| 91 | `0x7d1af4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x7d1af4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x7d1af4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7d1af4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d1af4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d1af4` | **CAST** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x7d1af4` | **CAST** | `(unique, 0x1000097d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x7d1af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d1b04` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 100 | `0x7d1b04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d1b04` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d1b04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d1b04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d1b04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d1b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x7d1b08` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7d1b08` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7d1b08` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7d1b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7d1b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7d1b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d1b14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000985, 8), (unique, 0x1000098d, 8)` | Direct function call |
| 113 | `0x7d1b14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x7d1b14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x7d1b14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7d1b14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d1b14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d1b14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d1b14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d1b14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d1b14` | **CAST** | `(unique, 0x10000985, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x7d1b14` | **CAST** | `(unique, 0x1000098d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x7d1b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7d1b24` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d1b24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d1b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7d1b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7d1b2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 136 | `0x7d1b2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x7d1b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7d1b38` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7d1b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x7d1b3c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7d1b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d1b44` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d1b44` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7d1b44` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d1b44` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000815, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7d1b44` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 147 | `0x7d1b44` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080d, 8)` | Load value from memory address |
| 148 | `0x7d1b44` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8)` | Load value from memory address |
| 149 | `0x7d1b4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7d1b4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x7d1b4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7d1b54` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7d1b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x7d1b58` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7d1b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7d1b60` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7d1b60` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000825, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d1b60` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7d1b60` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000835, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7d1b60` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 161 | `0x7d1b60` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8)` | Load value from memory address |
| 162 | `0x7d1b60` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8)` | Load value from memory address |
| 163 | `0x7d1b68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7d1b68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x7d1b68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7d1b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7d1b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7d1b78` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7d1b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x7d1b7c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7d1b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d1b84` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7d1b84` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7d1b84` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7d1b84` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7d1b84` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 177 | `0x7d1b84` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8)` | Load value from memory address |
| 178 | `0x7d1b84` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8)` | Load value from memory address |
| 179 | `0x7d1b88` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7d1b88` | **INT_ADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000995, 8), (register, 0x40c0, 8)` | Integer addition |
| 181 | `0x7d1b88` | **CAST** | `(unique, 0x10000995, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 182 | `0x7d1b88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000099d, 8)` | Type cast without changing bit representation |
| 183 | `0x7d1b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7d1b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x7d1b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7d1b98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 187 | `0x7d1b98` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x7d1ba0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7d1ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x7d1ba4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7d1ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7d1bac` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7d1bac` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7d1bac` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7d1bac` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7d1bac` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 197 | `0x7d1bac` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8)` | Load value from memory address |
| 198 | `0x7d1bac` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8)` | Load value from memory address |
| 199 | `0x7d1bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x7d1bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7d1bb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x7d1bb8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x7d1bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7d1bc0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7d1bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7d1bc4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7d1bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7d1bcc` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7d1bcc` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7d1bcc` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7d1bcc` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7d1bcc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 213 | `0x7d1bcc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8)` | Load value from memory address |
| 214 | `0x7d1bcc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8)` | Load value from memory address |
| 215 | `0x7d1bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x7d1bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7d1bd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x7d1bd8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x7d1bd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7d1bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7d1be0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7d1be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x7d1be4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7d1be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7d1bec` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7d1bec` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7d1bec` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7d1bec` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7d1bec` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 230 | `0x7d1bec` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8)` | Load value from memory address |
| 231 | `0x7d1bec` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8)` | Load value from memory address |
| 232 | `0x7d1bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x7d1bf4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7d1bf4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7d1bf4` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7d1bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d1bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7d1bfc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a5, 8)` | Direct function call |
| 239 | `0x7d1bfc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x7d1bfc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x7d1bfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4048, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(register, 0x4048, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(register, 0x4040, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x4040, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d1bfc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d1bfc` | **CAST** | `(unique, 0x100009a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x7d1c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x7d1c08` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7d1c08` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7d1c08` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7d1c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7d1c10` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009ad, 8)` | Direct function call |
| 269 | `0x7d1c10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x7d1c10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x7d1c10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d1c10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d1c10` | **CAST** | `(unique, 0x100009ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x7d1c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x7d1c1c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7d1c1c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7d1c1c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7d1c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7d1c24` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009b5, 8)` | Direct function call |
| 300 | `0x7d1c24` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x7d1c24` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x7d1c24` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5040, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d1c24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d1c24` | **CAST** | `(unique, 0x100009b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x7d1c30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x7d1c30` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7d1c30` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7d1c30` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7d1c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7d1c38` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009bd, 8)` | Direct function call |
| 332 | `0x7d1c38` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x7d1c38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x7d1c38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d1c38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d1c38` | **CAST** | `(unique, 0x100009bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 359 | `0x7d1c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x7d1c44` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7d1c44` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7d1c44` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7d1c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7d1c4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009c5, 8)` | Direct function call |
| 365 | `0x7d1c4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x7d1c4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x7d1c4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d1c4c` | **CAST** | `(unique, 0x100009c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 393 | `0x7d1c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x7d1c58` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7d1c58` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7d1c58` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7d1c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7d1c60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009cd, 8)` | Direct function call |
| 399 | `0x7d1c60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x7d1c60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x7d1c60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7d1c60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7d1c60` | **CAST** | `(unique, 0x100009cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 428 | `0x7d1c64` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x7d1c68` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 430 | `0x7d1c8c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 431 | `0x7d1c90` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 432 | `0x7d1c94` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 433 | `0x7d1c98` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 434 | `0x7d1c9c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 435 | `0x7d1ca0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 436 | `0x7d1ca4` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 437 | `0x7d1ca8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 438 | `0x7d1cac` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 439 | `0x7d1cb0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 440 | `0x7d1cb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 441 | `0x7d1cb8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 442 | `0x7d1cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 443 | `0x7d1cc0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x7d1cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 445 | `0x7d1cc4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x7d1ccc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 447 | `0x7d1ccc` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x7d1cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 449 | `0x7d1cd0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 450 | `0x7d1cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 451 | `0x7d1cd8` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 452 | `0x7d1cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 453 | `0x7d1cdc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 454 | `0x7d1ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 455 | `0x7d1ce4` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x7d1ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 457 | `0x7d1ce8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x7d1cf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 459 | `0x7d1cf8` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x7d1cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 461 | `0x7d1cfc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 462 | `0x7d1d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 463 | `0x7d1d04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 464 | `0x7d1d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 465 | `0x7d1d0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 466 | `0x7d1d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 467 | `0x7d1d18` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x7d1d1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 469 | `0x7d1d1c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 470 | `0x7d1d24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 471 | `0x7d1d24` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 472 | `0x7d1d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 473 | `0x7d1d28` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 474 | `0x7d1d30` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 475 | `0x7d1d30` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 476 | `0x7d1d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 477 | `0x7d1d34` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x7d1d38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 479 | `0x7d1d38` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 480 | `0x7d1d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 481 | `0x7d1d3c` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 482 | `0x7d1d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 483 | `0x7d1d40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x7d1d48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 485 | `0x7d1d48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 486 | `0x7d1d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 487 | `0x7d1d4c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 488 | `0x7d1d50` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 489 | `0x7d1d54` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 490 | `0x7d1d58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point less-than |
| 491 | `0x7d1d5c` | **CBRANCH** | `` | `(ram, 0x7d1d60, 1), (unique, 0x100001d2, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7d1d5c` | **BOOL_NEGATE** | `(unique, 0x100001d2, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 493 | `0x7d1d5c` | **COPY** | `(unique, 0x1000094d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 494 | `0x7d1d5c` | **COPY** | `(unique, 0x10000951, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 495 | `0x7d1d60` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 496 | `0x7d1d60` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000094d, 4), (unique, 0x10000951, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7d1d68` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x7d1d6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 499 | `0x7d1d70` | **CALLOTHER** | `(unique, 0x100009d5, 4)` | `(const, 0xa9, 4), (register, 0x5280, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 500 | `0x7d1d70` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| 501 | `0x7d1d74` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 502 | `0x7d1d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 503 | `0x7d1d78` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 504 | `0x7d1d7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 505 | `0x7d1d80` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 506 | `0x7d1d80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 507 | `0x7d1d80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000915, 8), (unique, 0x1000091d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7d1d80` | **COPY** | `(unique, 0x10000915, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 509 | `0x7d1d80` | **COPY** | `(unique, 0x1000091d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 510 | `0x7d1d84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 511 | `0x7d1d88` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5320, 4), (register, 0x5220, 4)` | Floating-point addition |
| 512 | `0x7d1d8c` | **CALLOTHER** | `(unique, 0x100009d9, 4)` | `(const, 0xa9, 4), (register, 0x5280, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 513 | `0x7d1d8c` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| 514 | `0x7d1d90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 515 | `0x7d1d90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 516 | `0x7d1d98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7d1d98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000905, 8), (unique, 0x1000090d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7d1d98` | **COPY** | `(unique, 0x10000905, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 519 | `0x7d1d98` | **COPY** | `(unique, 0x1000090d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 520 | `0x7d1d9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 521 | `0x7d1da0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 522 | `0x7d1da4` | **CALLOTHER** | `(unique, 0x100009dd, 4)` | `(const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 523 | `0x7d1da4` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| 524 | `0x7d1dac` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 525 | `0x7d1dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 526 | `0x7d1dac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008f5, 8), (unique, 0x100008fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7d1dac` | **COPY** | `(unique, 0x100008f5, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 528 | `0x7d1dac` | **COPY** | `(unique, 0x100008fd, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 529 | `0x7d1db0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 530 | `0x7d1db4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 531 | `0x7d1db4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 532 | `0x7d1db4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008e5, 8), (unique, 0x100008ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7d1db4` | **COPY** | `(unique, 0x100008e5, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 534 | `0x7d1db4` | **COPY** | `(unique, 0x100008ed, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 535 | `0x7d1db8` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 536 | `0x7d1db8` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5300, 4)` | Direct copy/assignment of a value |
| 537 | `0x7d1dbc` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 538 | `0x7d1dbc` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 539 | `0x7d1dcc` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 540 | `0x7d1dcc` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 541 | `0x7d1dd0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 542 | `0x7d1dd0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 543 | `0x7d1dd4` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 544 | `0x7d1dd4` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 545 | `0x7d1ddc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 546 | `0x7d1ddc` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7d1ddc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004a3, 8), (unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x7d1de4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 549 | `0x7d1de4` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7d1de4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004bb, 8), (unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x7d1de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x7d1de8` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7d1de8` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7d1de8` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7d1de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7d1e04` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7d1e04` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7d1e04` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7d1e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7d1e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7d1e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 562 | `0x7d1e18` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 563 | `0x7d1e18` | **CBRANCH** | `` | `(ram, 0x7d1e1c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7d1e18` | **COPY** | `(unique, 0x1000093d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 565 | `0x7d1e18` | **COPY** | `(unique, 0x10000941, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 566 | `0x7d1e1c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point less-than-or-equal |
| 567 | `0x7d1e1c` | **CBRANCH** | `` | `(ram, 0x7d1e20, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7d1e1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000093d, 4), (unique, 0x10000941, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7d1e1c` | **COPY** | `(unique, 0x10000945, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 570 | `0x7d1e1c` | **COPY** | `(unique, 0x10000949, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 571 | `0x7d1e20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7d1e20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008d5, 8), (unique, 0x100008dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7d1e20` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000945, 4), (unique, 0x10000949, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7d1e20` | **COPY** | `(unique, 0x100008d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 575 | `0x7d1e20` | **COPY** | `(unique, 0x100008dd, 8)` | `(unique, 0x100009e1, 8)` | Direct copy/assignment of a value |
| 576 | `0x7d1e20` | **CAST** | `(unique, 0x100009e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 577 | `0x7d1e28` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 578 | `0x7d1e2c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 579 | `0x7d1e30` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x100001f3, 8), (const, 0x7e, 4), (uniqu...` | Direct function call |
| 580 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d1e30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7d1e30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d1e30` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7d1e30` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x7d1e34` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7d1e34` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004fb, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7d1e40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 622 | `0x7d1e40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 623 | `0x7d1e40` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7d1e40` | **PTRADD** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000533, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x7d1e40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000066b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7d1e40` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7d1e40` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7d1e40` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7d1e40` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 630 | `0x7d1e40` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 631 | `0x7d1e40` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8)` | Load value from memory address |
| 632 | `0x7d1e40` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100009f1, 4)` | Direct copy/assignment of a value |
| 633 | `0x7d1e40` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100009f5, 4)` | Direct copy/assignment of a value |
| 634 | `0x7d1e40` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| 635 | `0x7d1e40` | **CAST** | `(unique, 0x100009f5, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 636 | `0x7d1e44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 637 | `0x7d1e44` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7d1e44` | **PTRADD** | `(unique, 0x10000763, 8)` | `(unique, 0x1000068b, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x7d1e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000763, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7d1e50` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7d1e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7d1e54` | **LOAD** | `(unique, 0x100001e7, 12)` | `(const, 0x1b1, 4), (unique, 0x10000773, 8)` | Load value from memory address |
| 643 | `0x7d1e54` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7d1e5c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 645 | `0x7d1e60` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 646 | `0x7d1e64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 647 | `0x7d1e68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 648 | `0x7d1e6c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 649 | `0x7d1e70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 650 | `0x7d1e70` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 651 | `0x7d1e74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 652 | `0x7d1e74` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 653 | `0x7d1e78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 654 | `0x7d1e78` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 655 | `0x7d1e80` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 656 | `0x7d1e84` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 657 | `0x7d1e88` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 658 | `0x7d1e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 659 | `0x7d1e8c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x7d1e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 661 | `0x7d1e90` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 662 | `0x7d1e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 663 | `0x7d1e94` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 664 | `0x7d1ecc` | **CALL** | `` | `(ram, 0x7d0fb0, 8), (const, 0x2, 4), (VARIABLE, 0x0, 12), (VARIABLE, ...` | Direct function call |
| 665 | `0x7d1ecc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 666 | `0x7d1ecc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 667 | `0x7d1ecc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 668 | `0x7d1ecc` | **PIECE** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000017e, 4), (unique, 0x1000017a, 4)` | Concatenate two values into a larger one |
| 669 | `0x7d1ecc` | **PIECE** | `(unique, 0x1000017a, 12)` | `(unique, 0x10000182, 4), (unique, 0x1000017a, 8)` | Concatenate two values into a larger one |
| 670 | `0x7d1ecc` | **PIECE** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000019e, 4), (unique, 0x1000019a, 4)` | Concatenate two values into a larger one |
| 671 | `0x7d1ecc` | **PIECE** | `(unique, 0x1000019a, 12)` | `(unique, 0x100001a2, 4), (unique, 0x1000019a, 8)` | Concatenate two values into a larger one |
| 672 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7d1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7d1ecc` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 710 | `0x7d1ecc` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x5300, 4)` | Direct copy/assignment of a value |
| 711 | `0x7d1ecc` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 712 | `0x7d1ecc` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 713 | `0x7d1ecc` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 714 | `0x7d1ecc` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 715 | `0x7d1ecc` | **CAST** | `(unique, 0x100009f9, 12)` | `(unique, 0x100001e7, 12)` | Type cast without changing bit representation |
| 716 | `0x7d1ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 717 | `0x7d1ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 718 | `0x7d1ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 719 | `0x7d1ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 53 | 5213 | 5160 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 132 | 1824 | 1692 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 132 | 5200 | 5068 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 74 | 1824 | 1750 |
| local_94 | (register, 0x4040, 8) | ? | — | 4569 | 5377 | 808 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 4569 | 4570 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 4570 | 4571 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 4571 | 4572 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 4572 | 4572 | 0 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 5292 | 5395 | 103 |
| local_a0 | (register, 0x4040, 8) | ? | — | 4515 | 5370 | 855 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4515 | 4516 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4516 | 4517 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4517 | 4517 | 0 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 5182 | 5354 | 172 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 5187 | 5361 | 174 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 5195 | 5368 | 173 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 303 | 5195 | 4892 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 5203 | 5375 | 172 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 5209 | 5382 | 173 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 5216 | 5389 | 173 |
| local_7c | (register, 0x4040, 8) | ? | — | 4677 | 5391 | 714 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4677 | 4678 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4678 | 4679 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4679 | 4680 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4680 | 4681 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4681 | 4682 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4682 | 4682 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4668 | 4683 | 15 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4683 | 4684 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 4684 | 4684 | 0 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 991 | 5245 | 4254 |
| pModel | (register, 0x4000, 8) | ? | — | 50 | 5152 | 5102 |
| local_88 | (register, 0x4040, 8) | ? | — | 4623 | 5384 | 761 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4623 | 4624 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4624 | 4625 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4625 | 4626 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4626 | 4627 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4627 | 4627 | 0 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 5164 | 5346 | 182 |
| UpVec | (VARIABLE, 0x10, 12) | ? | — | 1285 | 1368 | 83 |
| fVar18 | (unique, 0x10000945, 4) | ? | — | 1952 | 5422 | 3470 |
| fVar18 | (unique, 0x10000949, 4) | ? | — | 1952 | 5423 | 3471 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1122 | 1952 | 830 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1122 | 1223 | 101 |
| fVar18 | (register, 0x5200, 4) | ? | — | 3672 | 5444 | 1772 |
| fVar18 | (register, 0x5240, 4) | ? | — | 779 | 5424 | 4645 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 125 | 1836 | 1711 |
| lVar17 | (register, 0x40e0, 8) | ? | — | 125 | 1836 | 1711 |
| lVar17 | (register, 0x40e0, 8) | ? | — | 75 | 1836 | 1761 |
| BaseCoors | (VARIABLE, 0x0, 12) | ? | — | 1285 | 1362 | 77 |
| pCVar15 | (register, 0x40d8, 8) | ? | — | 107 | 5199 | 5092 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 1437 | 3645 | 2208 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 3643 | 3644 | 1 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 3644 | 3645 | 1 |
| uVar16 | (register, 0x40e0, 4) | ? | — | 1835 | 3645 | 1810 |
| piVar13 | (unique, 0x24100, 8) | ? | — | 395 | 5435 | 5040 |
| piVar13 | (unique, 0x1000092d, 8) | ? | — | 1831 | 5418 | 3587 |
| piVar13 | (unique, 0x10000935, 8) | ? | — | 1831 | 5419 | 3588 |
| piVar13 | (register, 0x40d0, 8) | ? | — | 115 | 5417 | 5302 |
| piVar14 | (unique, 0x24100, 8) | ? | — | 203 | 5428 | 5225 |
| piVar14 | (unique, 0x10000925, 8) | ? | — | 1830 | 5417 | 3587 |
| piVar14 | (register, 0x40d0, 8) | ? | — | 1830 | 5419 | 3589 |
| fVar23 | (register, 0x5280, 4) | ? | — | 835 | 3664 | 2829 |
| fVar21 | (register, 0x5280, 4) | ? | — | 784 | 5425 | 4641 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 1203 | 1232 | 29 |
| fVar22 | (register, 0x5280, 4) | ? | — | 814 | 3660 | 2846 |
| fVar19 | (register, 0x5240, 4) | ? | — | 867 | 5442 | 4575 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 1208 | 1254 | 46 |
| fVar20 | (unique, 0x1000093d, 4) | ? | — | 1857 | 5420 | 3563 |
| fVar20 | (unique, 0x10000941, 4) | ? | — | 1857 | 5421 | 3564 |
| fVar20 | (unique, 0x1000094d, 4) | ? | — | 2933 | 5424 | 2491 |
| fVar20 | (unique, 0x10000951, 4) | ? | — | 2933 | 5425 | 2492 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1127 | 1857 | 730 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1127 | 1245 | 118 |
| fVar20 | (register, 0x5240, 4) | ? | — | 834 | 3660 | 2826 |
| fVar20 | (register, 0x5240, 4) | ? | — | 893 | 5443 | 4550 |
| bExplosion | (register, 0x4008, 1) | ? | — | — | — | — |
| local_118 | (register, 0x5000, 4) | ? | — | 869 | 5420 | 4551 |
| local_118 | (stack, 0xfffffffffffffefc, 4) | ? | — | 951 | 4043 | 3092 |
| local_118 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4043 | 4044 | 1 |
| local_118 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4044 | 4044 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 5169 | 5426 | 257 |
| local_e8 | (register, 0x5000, 4) | ? | — | 1337 | 4204 | 2867 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4204 | 4205 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4205 | 4206 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4206 | 4207 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4207 | 4208 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4208 | 4209 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4209 | 4210 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 655 | 4211 | 3556 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1235 | 4212 | 2977 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4212 | 4212 | 0 |
| local_100 | (register, 0x5020, 4) | ? | — | 768 | 5422 | 4654 |
| local_100 | (stack, 0xffffffffffffff14, 4) | ? | — | 924 | 4187 | 3263 |
| local_100 | (stack, 0xffffffffffffff14, 4) | ? | — | 4187 | 4188 | 1 |
| local_100 | (stack, 0xffffffffffffff14, 4) | ? | — | 4188 | 4188 | 0 |
| CollisionPoint | (unique, 0x1000019a, 12) | ? | — | 1285 | 3812 | 2527 |
| bVar5 | (register, 0x4000, 1) | ? | — | 101 | 104 | 3 |
| local_c8 | (register, 0x4040, 8) | ? | — | 4348 | 5349 | 1001 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4348 | 4348 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4344 | 4349 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4349 | 4350 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4350 | 4351 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4351 | 4352 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4352 | 4353 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4353 | 4354 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4354 | 4355 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4355 | 4356 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4356 | 4357 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4357 | 4358 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4358 | 4359 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4359 | 4360 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4360 | 4360 | 0 |
| uVar4 | (unique, 0x10000166, 4) | ? | — | 5398 | 5447 | 49 |
| CVar24 | (unique, 0x1000017a, 12) | ? | — | 1285 | 3689 | 2404 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 236 | 4344 | 4108 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 253 | 1333 | 1080 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 286 | 1337 | 1051 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 459 | 1341 | 882 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 470 | 1345 | 875 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 481 | 1349 | 868 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 492 | 1353 | 861 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 503 | 1357 | 854 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 514 | 4668 | 4154 |
| local_d8 | (register, 0x5000, 4) | ? | — | 1333 | 4274 | 2941 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4274 | 4275 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4275 | 4276 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4276 | 4277 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4277 | 4278 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4278 | 4279 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4279 | 4280 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4280 | 4281 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4281 | 4282 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 653 | 4283 | 3630 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1213 | 4284 | 3071 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4284 | 4284 | 0 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 1420 | 5446 | 4026 |
| vPosition | (unique, 0x100008d5, 8) | ? | — | 1420 | 5407 | 3987 |
| vPosition | (unique, 0x100008dd, 8) | ? | — | 1420 | 5408 | 3988 |
| local_ac | (register, 0x4048, 8) | ? | — | 4461 | 5363 | 902 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 4461 | 4462 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 4462 | 4462 | 0 |
| uVar3 | (unique, 0x10000162, 4) | ? | — | 5397 | 5448 | 51 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 1425 | 5414 | 3989 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 1423 | 5410 | 3987 |
| uVar1 | (unique, 0x100008f5, 8) | ? | — | 1423 | 5411 | 3988 |
| uVar1 | (unique, 0x100008fd, 8) | ? | — | 1423 | 5412 | 3989 |
| uVar1 | (unique, 0x10000915, 8) | ? | — | 1425 | 5415 | 3990 |
| uVar1 | (unique, 0x1000091d, 8) | ? | — | 1425 | 5416 | 3991 |
| local_b8 | (register, 0x4048, 8) | ? | — | 4407 | 5356 | 949 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4407 | 4407 | 0 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 1424 | 5412 | 3988 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 1422 | 5324 | 3902 |
| uVar2 | (unique, 0x100008e5, 8) | ? | — | 1422 | 5409 | 3987 |
| uVar2 | (unique, 0x100008ed, 8) | ? | — | 1422 | 5410 | 3988 |
| uVar2 | (unique, 0x10000905, 8) | ? | — | 1424 | 5413 | 3989 |
| uVar2 | (unique, 0x1000090d, 8) | ? | — | 1424 | 5414 | 3990 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bExplosion | bool | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar12 | (register, 0x40c0, 8) | 0x7d1a60 | PTRADD@0x7d1a6c, INT_ADD@0x7d1a80, INT_ADD@0x7d1b88, INT_ADD@0x7d1a98 |
| fVar18 | (register, 0x5020, 4) | 0x7d1e20 | FLOAT_SUB@0x7d1e28 |
| lVar17 | (register, 0x40e0, 8) | 0x7d1a60 | SUBPIECE@0x7d1a88, INT_ADD@0x7d1a94 |
| uVar16 | (register, 0x40c8, 4) | 0x7d1a60 | SUBPIECE@0x7d1abc, MULTIEQUAL@0x7d1a90 |
| uVar16 | (register, 0x40c8, 4) | 0x7d1a90 | MULTIEQUAL@0x7d1a60 |
| piVar13 | (register, 0x40d0, 8) | 0x7d1a60 | COPY@0x7d1a78, INT_NOTEQUAL@0x7d1a84, LOAD@0x7d1b2c, PTRADD@0x7d1b4c, PTRADD@0x7d1b68 |
| piVar14 | (register, 0x40d0, 8) | 0x7d1a90 | COPY@0x7d1aa0 |
| fVar20 | (register, 0x5000, 4) | 0x7d1e1c | FLOAT_SUB@0x7d1e2c |
| fVar20 | (register, 0x5240, 4) | 0x7d1d60 | FLOAT_LESSEQUAL@0x7d1d6c, CALLOTHER@0x7d1d70 |
| vPosition | (unique, 0x3b500, 8) | 0x7d1e20 | PTRSUB@0x7d1e30 |
| uVar1 | (unique, 0x3b500, 8) | 0x7d1d80 | COPY@0x7d1d98 |
| uVar1 | (unique, 0x3b500, 8) | 0x7d1dac | COPY@0x7d1db4 |
| uVar2 | (unique, 0x3b500, 8) | 0x7d1d98 | COPY@0x7d1dac |
| uVar2 | (unique, 0x3b500, 8) | 0x7d1db4 | PTRADD@0x7d1ddc, PTRADD@0x7d1de4, PTRADD@0x7d1e34, PTRADD@0x7d1e40, PTRADD@0x7d1e44 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 416

## Decompiler AST

Nodes: 1470 | Edges: 1469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d1a00 | — |
| block_1 | BlockNode | B1 | 0x7d1a38 | — |
| block_2 | BlockNode | B2 | 0x7d1a44 | — |
| block_3 | BlockNode | B3 | 0x7d1a60 | — |
| block_4 | BlockNode | B4 | 0x7d1a7c | — |
| block_5 | BlockNode | B5 | 0x7d1aa8 | — |
| block_6 | BlockNode | B6 | 0x7d1aac | — |
| block_7 | BlockNode | B7 | 0x7d1abc | — |
| block_8 | BlockNode | B8 | 0x7d1d5c | — |
| block_9 | BlockNode | B9 | 0x7d1d60 | — |
| block_10 | BlockNode | B10 | 0x7d1d80 | — |
| block_11 | BlockNode | B11 | 0x7d1d80 | — |
| block_12 | BlockNode | B12 | 0x7d1d98 | — |
| block_13 | BlockNode | B13 | 0x7d1d98 | — |
| block_14 | BlockNode | B14 | 0x7d1dac | — |
| block_15 | BlockNode | B15 | 0x7d1dac | — |
| block_16 | BlockNode | B16 | 0x7d1db4 | — |
| block_17 | BlockNode | B17 | 0x7d1db4 | — |
| block_18 | BlockNode | B18 | 0x7d1e18 | — |
| block_19 | BlockNode | B19 | 0x7d1e1c | — |
| block_20 | BlockNode | B20 | 0x7d1e1c | — |
| block_21 | BlockNode | B21 | 0x7d1e20 | — |
| block_22 | BlockNode | B22 | 0x7d1e20 | — |
| block_23 | BlockNode | B23 | 0x7d1e20 | — |
| block_24 | BlockNode | B24 | 0x7d1ed0 | — |
| block_25 | BlockNode | B25 | 0x7d1ed0 | — |
| block_26 | BlockNode | B26 | 0x7d1a88 | — |
| block_27 | BlockNode | B27 | 0x7d1a90 | — |
| block_28 | BlockNode | B28 | 0x7d1ed0 | — |
| stmt_0 | StmtNode | call | 0x7d1a28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000955, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d1a28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000955, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d1a30 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d1a30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d1a34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7d1a34 | 5 |
| expr_11 | ExprNode | None (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7d1a38 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d1a38 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d1a40 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7d1a40 | 9 |
| expr_19 | ExprNode | None (ram, 0x7d1ed0, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d1a4c | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d1a50 | 11 |
| expr_23 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d1a54 | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d1a5c | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 4) (const, 0xffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d1a5c | 14 |
| expr_29 | ExprNode | (unique, 0x1000092d, 8) (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7d1a60 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d1a60 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d1a60 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000092d, 8), (unique, 0x10000935, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d1a60 | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1a60 | 19 |
| expr_39 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d1a60 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7d1a6c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d1a6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d1a6c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | call | 0x7d1a70 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31e0a0, 8), (unique, 0x100001fb, 8), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x7d1a70 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d1a70 | 26 |
| expr_53 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d1a78 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7d1a78 | 28 |
| expr_57 | ExprNode | None (ram, 0x7d1a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d1a78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000925, 8) (register, 0x40d0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7d1a7c | 30 |
| expr_61 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d1a7c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d1a80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000243, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d1a80 | 33 |
| expr_67 | ExprNode | (unique, 0x10000965, 8) (unique, 0x1000095d, 8), (register, 0x40c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d1a80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000095d, 8) (unique, 0x10000243, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d1a80 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000965, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d1a84 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7d1a84 | 37 |
| expr_75 | ExprNode | None (ram, 0x7d1aa8, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d1a88 | 38 |
| expr_77 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7d1a90 | 39 |
| expr_79 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d1a90 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d1a90 | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000925, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d1a90 | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d1a90 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d1a94 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d1a98 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d1aa0 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7d1aa0 | 47 |
| expr_95 | ExprNode | None (ram, 0x7d1a60, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d1aa0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000935, 8) (register, 0x40d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d1aa8 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7d1aa8 | 50 |
| expr_101 | ExprNode | None (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7d1ab0 | 51 |
| expr_103 | ExprNode | None (ram, 0x319d70, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7d1ab4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d1ab4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d1ab8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7d1ab8 | 55 |
| expr_111 | ExprNode | None (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d1abc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x7c400, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d1abc | 57 |
| expr_115 | ExprNode | (unique, 0x7c400, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d1ac4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x7d1ac8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d1ac8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d1ac8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d1ac8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055b, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d1acc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d1ad4 | 64 |
| expr_129 | ExprNode | (unique, 0x100007d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d1ad4 | 65 |
| expr_131 | ExprNode | (unique, 0x100007dd, 8) (unique, 0x100007d5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d1ad4 | 66 |
| expr_133 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x100007dd, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d1ad4 | 67 |
| expr_135 | ExprNode | (unique, 0x100007ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d1ad4 | 68 |
| expr_137 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x100007ed, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d1ad4 | 69 |
| expr_139 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x100007f5, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d1ad4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | load | 0x7d1ad4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100007e5, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7d1ad4 | 72 |
| expr_145 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100007fd, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7d1adc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d1adc | 74 |
| expr_149 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d1adc | 75 |
| expr_151 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d1adc | 76 |
| expr_153 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d1adc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ab, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7d1ae0 | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_158 | StmtNode | assignment | 0x7d1ae0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d1ae0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff38, 8) (register, 0x4040, 8), (const, 0xec, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d1ae0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x48f00, 4), (const, 0xec, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d1ae0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d1ae4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff38, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x7d1aec | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d1aec | 85 |
| expr_171 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d1aec | 86 |
| expr_173 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d1aec | 87 |
| expr_175 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d1aec | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006bb, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d1af0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7d1af4 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000975, 8), (unique, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x7d1af4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d1af4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d1af4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d1af4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xfd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d1af4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5040, 4), (const, 0xfd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d1af4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000975, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d1af4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000097d, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d1af8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_198 | StmtNode | call | 0x7d1b04 | 99 |
| expr_199 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d1b04 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5000, 4), (const, 0x10c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d1b04 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x5020, 4), (const, 0x10c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d1b04 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5040, 4), (const, 0x10c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d1b04 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x10c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d1b04 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x10c, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7d1b08 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d1b08 | 106 |
| expr_213 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d1b08 | 107 |
| expr_215 | ExprNode | (unique, 0x10000593, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d1b08 | 108 |
| expr_217 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x10000593, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d1b08 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006cb, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d1b0c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d1b10 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | call | 0x7d1b14 | 112 |
| expr_225 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000985, 8), (unique, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x7d1b14 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d1b14 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d1b14 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d1b14 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x11e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d1b14 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x11e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d1b14 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x11e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d1b14 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x11e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d1b14 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d1b14 | 121 |
| expr_243 | ExprNode | (unique, 0x10000985, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d1b14 | 122 |
| expr_245 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d1b18 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_248 | StmtNode | call | 0x7d1b24 | 124 |
| expr_249 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d1b24 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5000, 4), (const, 0x12d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d1b24 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff1c, 4) (register, 0x5020, 4), (const, 0x12d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d1b24 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5040, 4), (const, 0x12d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d1b24 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x12d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d1b24 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x12d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d1b24 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x12d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d1b24 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x12d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d1b24 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x12d, 4) | — | — |
| stmt_266 | StmtNode | load | 0x7d1b28 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d1b28 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7d1b2c | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d1b2c | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d1b34 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d1b38 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | load | 0x7d1b3c | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d1b3c | 140 |
| expr_281 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d1b3c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d1b44 | 142 |
| expr_285 | ExprNode | (unique, 0x10000805, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d1b44 | 143 |
| expr_287 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000805, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d1b44 | 144 |
| expr_289 | ExprNode | (unique, 0x10000815, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d1b44 | 145 |
| expr_291 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x10000815, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d1b44 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7d1b44 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000080d, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7d1b44 | 148 |
| expr_297 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000081d, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7d1b4c | 149 |
| expr_299 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d1b4c | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d1b4c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d1b54 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x7d1b58 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d1b58 | 154 |
| expr_309 | ExprNode | (unique, 0x10000323, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d1b58 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d1b60 | 156 |
| expr_313 | ExprNode | (unique, 0x10000825, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d1b60 | 157 |
| expr_315 | ExprNode | (unique, 0x1000082d, 8) (unique, 0x10000825, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d1b60 | 158 |
| expr_317 | ExprNode | (unique, 0x10000835, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d1b60 | 159 |
| expr_319 | ExprNode | (unique, 0x1000083d, 8) (unique, 0x10000835, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d1b60 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | load | 0x7d1b60 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000082d, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7d1b60 | 162 |
| expr_325 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000083d, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7d1b68 | 163 |
| expr_327 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d1b68 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d1b68 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d1b70 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d1b74 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d1b78 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | load | 0x7d1b7c | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d1b7c | 170 |
| expr_341 | ExprNode | (unique, 0x10000363, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d1b7c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d1b84 | 172 |
| expr_345 | ExprNode | (unique, 0x10000845, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d1b84 | 173 |
| expr_347 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x10000845, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d1b84 | 174 |
| expr_349 | ExprNode | (unique, 0x10000855, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d1b84 | 175 |
| expr_351 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x10000855, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d1b84 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | load | 0x7d1b84 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000084d, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7d1b84 | 178 |
| expr_357 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000085d, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d1b88 | 179 |
| expr_359 | ExprNode | (unique, 0x1000037b, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d1b88 | 180 |
| expr_361 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x10000995, 8), (register, 0x40c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d1b88 | 181 |
| expr_363 | ExprNode | (unique, 0x10000995, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d1b88 | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000099d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d1b8c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7d1b94 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d1b94 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7d1b98 | 186 |
| expr_373 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d1b98 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d1ba0 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x7d1ba4 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d1ba4 | 190 |
| expr_381 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d1ba4 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d1bac | 192 |
| expr_385 | ExprNode | (unique, 0x10000865, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d1bac | 193 |
| expr_387 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x10000865, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d1bac | 194 |
| expr_389 | ExprNode | (unique, 0x10000875, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d1bac | 195 |
| expr_391 | ExprNode | (unique, 0x1000087d, 8) (unique, 0x10000875, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d1bac | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_394 | StmtNode | load | 0x7d1bac | 197 |
| expr_395 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000086d, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7d1bac | 198 |
| expr_397 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000087d, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7d1bb4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d1bb4 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7d1bb8 | 201 |
| expr_403 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d1bb8 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d1bb8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d1bc0 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | load | 0x7d1bc4 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d1bc4 | 206 |
| expr_413 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d1bc4 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d1bcc | 208 |
| expr_417 | ExprNode | (unique, 0x10000885, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d1bcc | 209 |
| expr_419 | ExprNode | (unique, 0x1000088d, 8) (unique, 0x10000885, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d1bcc | 210 |
| expr_421 | ExprNode | (unique, 0x10000895, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d1bcc | 211 |
| expr_423 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x10000895, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d1bcc | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_426 | StmtNode | load | 0x7d1bcc | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000088d, 8) | — | — |
| stmt_428 | StmtNode | load | 0x7d1bcc | 214 |
| expr_429 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000089d, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7d1bd4 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d1bd4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7d1bd8 | 217 |
| expr_435 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d1bd8 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d1bd8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d1bdc | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d1be0 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | load | 0x7d1be4 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d1be4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d1be4 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040b, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d1bec | 225 |
| expr_451 | ExprNode | (unique, 0x100008a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d1bec | 226 |
| expr_453 | ExprNode | (unique, 0x100008ad, 8) (unique, 0x100008a5, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d1bec | 227 |
| expr_455 | ExprNode | (unique, 0x100008b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d1bec | 228 |
| expr_457 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008b5, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d1bec | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_460 | StmtNode | load | 0x7d1bec | 230 |
| expr_461 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100008ad, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7d1bec | 231 |
| expr_463 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100008bd, 8) | — | — |
| stmt_464 | StmtNode | load | 0x7d1bf4 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d1bf4 | 233 |
| expr_467 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d1bf4 | 234 |
| expr_469 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d1a28 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000955, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000955, 8) | inferred |
| 1 | 0x7d1a28 | (unique, 0x10000955, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000955, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7d1a30 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7d1a30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7d1a34 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7d1a34 | if ((unique, 0x31600, 1)) goto (ram, 0x7d1ed0, 1) |  | (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7d1a38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7d1a38 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7d1a40 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 9 | 0x7d1a40 | if ((unique, 0x2400, 1)) goto (ram, 0x7d1ed0, 1) |  | (ram, 0x7d1ed0, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x7d1a4c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7d1a50 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7d1a54 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7d1a5c | (register, 0x40c8, 4) = copy((const, 0xffff, 4)) | (register, 0x40c8, 4) | (const, 0xffff, 4) | inferred |
| 14 | 0x7d1a5c | (unique, 0x1000092d, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000092d, 8) | (register, 0x40d0, 8) | inferred |
| 15 | 0x7d1a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7d1a60 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x7d1a60 | (register, 0x40d0, 8) = phi((unique, 0x1000092d, 8), (unique, 0x10000935, 8)) | (register, 0x40d0, 8) | (unique, 0x1000092d, 8), (unique, 0x10000935, 8) | inferred |
| 18 | 0x7d1a60 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x7d1a60 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 20 | 0x7d1a60 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 21 | 0x7d1a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7d1a6c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 23 | 0x7d1a6c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7d1a70 | (register, 0x4000, 1) = (ram, 0x31e0a0, 8)((unique, 0x100001fb, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31e0a0, 8), (unique, 0x100001fb, 8), (register, 0x4008, 4) | inferred |
| 25 | 0x7d1a70 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x7d1a70 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 27 | 0x7d1a78 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7d1a78 | if ((unique, 0x31500, 1)) goto (ram, 0x7d1a90, 1) |  | (ram, 0x7d1a90, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x7d1a78 | (unique, 0x10000925, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000925, 8) | (register, 0x40d0, 8) | inferred |
| 30 | 0x7d1a7c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7d1a7c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 32 | 0x7d1a80 | (unique, 0x10000243, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d1a80 | (unique, 0x10000965, 8) = (unique, 0x1000095d, 8) + (register, 0x40c0, 8) | (unique, 0x10000965, 8) | (unique, 0x1000095d, 8), (register, 0x40c0, 8) | exact |
| 34 | 0x7d1a80 | (unique, 0x1000095d, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000243, 8) | inferred |
| 35 | 0x7d1a80 | (unique, 0x24100, 8) = cast((unique, 0x10000965, 8)) | (unique, 0x24100, 8) | (unique, 0x10000965, 8) | inferred |
| 36 | 0x7d1a84 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7d1a84 | if ((unique, 0x31400, 1)) goto (ram, 0x7d1aa8, 1) |  | (ram, 0x7d1aa8, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x7d1a88 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x7d1a90 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7d1a90 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x7d1a90 | (register, 0x40d0, 8) = phi((unique, 0x10000925, 8), (unique, 0x24100, 8)) | (register, 0x40d0, 8) | (unique, 0x10000925, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x7d1a90 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40e0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40e0, 4) | inferred |
| 43 | 0x7d1a90 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7d1a94 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 45 | 0x7d1a98 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | exact |
| 46 | 0x7d1aa0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x7d1aa0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d1a60, 1) |  | (ram, 0x7d1a60, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x7d1aa0 | (unique, 0x10000935, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000935, 8) | (register, 0x40d0, 8) | inferred |
| 49 | 0x7d1aa8 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7d1aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x7d1ed0, 1) |  | (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x7d1ab0 | (ram, 0x319d70, 8)((register, 0x4000, 8)) |  | (ram, 0x319d70, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x7d1ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7d1ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 54 | 0x7d1ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7d1ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x7d1ed0, 1) |  | (ram, 0x7d1ed0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x7d1abc | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 57 | 0x7d1abc | (unique, 0x7c400, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 58 | 0x7d1ac4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 59 | 0x7d1ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x7d1ac8 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7d1ac8 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7d1ac8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7d1acc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 64 | 0x7d1ad4 | (unique, 0x100007d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7d1ad4 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7d1ad4 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100007dd, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7d1ad4 | (unique, 0x100007ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7d1ad4 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7d1ad4 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x4, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100007f5, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7d1ad4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x7d1ad4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100007e5, 8) | exact |
| 72 | 0x7d1ad4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100007fd, 8) | exact |
| 73 | 0x7d1adc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7d1adc | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7d1adc | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7d1adc | (unique, 0x100006ab, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7d1adc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ab, 8), (const, 0x18, 8) | inferred |
| 78 | 0x7d1ae0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000096d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000096d, 8) | inferred |
| 79 | 0x7d1ae0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 80 | 0x7d1ae0 | (stack, 0xffffffffffffff38, 8) = indirect((register, 0x4040, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff38, 8) | (register, 0x4040, 8), (const, 0xec, 4) | inferred |
| 81 | 0x7d1ae0 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x48f00, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x48f00, 4), (const, 0xec, 4) | inferred |
| 82 | 0x7d1ae0 | (unique, 0x1000096d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000096d, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x7d1ae4 | (stack, 0xffffffffffffff38, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff38, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 84 | 0x7d1aec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7d1aec | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7d1aec | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7d1aec | (unique, 0x100006bb, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7d1aec | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bb, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7d1af0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 90 | 0x7d1af4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000975, 8), (unique, 0x1000097d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000975, 8), (unique, 0x1000097d, 8) | inferred |
| 91 | 0x7d1af4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 92 | 0x7d1af4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 93 | 0x7d1af4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 94 | 0x7d1af4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xfd, 4) | inferred |
| 95 | 0x7d1af4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5040, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5040, 4), (const, 0xfd, 4) | inferred |
| 96 | 0x7d1af4 | (unique, 0x10000975, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000975, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x7d1af4 | (unique, 0x1000097d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000097d, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x7d1af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 99 | 0x7d1b04 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x7d1b04 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x10c, 4) | inferred |
| 101 | 0x7d1b04 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5020, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5020, 4), (const, 0x10c, 4) | inferred |
| 102 | 0x7d1b04 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5040, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4), (const, 0x10c, 4) | inferred |
| 103 | 0x7d1b04 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x10c, 4) | inferred |
| 104 | 0x7d1b04 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x10c, 4) | inferred |
| 105 | 0x7d1b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x7d1b08 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7d1b08 | (unique, 0x10000593, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7d1b08 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7d1b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cb, 8), (const, 0x18, 8) | inferred |
| 110 | 0x7d1b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 111 | 0x7d1b10 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 112 | 0x7d1b14 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000985, 8), (unique, 0x1000098d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000985, 8), (unique, 0x1000098d, 8) | inferred |
| 113 | 0x7d1b14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 114 | 0x7d1b14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 115 | 0x7d1b14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 116 | 0x7d1b14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11e, 4) | inferred |
| 117 | 0x7d1b14 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x11e, 4) | inferred |
| 118 | 0x7d1b14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11e, 4) | inferred |
| 119 | 0x7d1b14 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x11e, 4) | inferred |
| 120 | 0x7d1b14 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | inferred |
| 121 | 0x7d1b14 | (unique, 0x10000985, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000985, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x7d1b14 | (unique, 0x1000098d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000098d, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x7d1b18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 124 | 0x7d1b24 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x7d1b24 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5000, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5000, 4), (const, 0x12d, 4) | inferred |
| 126 | 0x7d1b24 | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x5020, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5020, 4), (const, 0x12d, 4) | inferred |
| 127 | 0x7d1b24 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5040, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5040, 4), (const, 0x12d, 4) | inferred |
| 128 | 0x7d1b24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x12d, 4) | inferred |
| 129 | 0x7d1b24 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x12d, 4) | inferred |
| 130 | 0x7d1b24 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x12d, 4) | inferred |
| 131 | 0x7d1b24 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x12d, 4) | inferred |
| 132 | 0x7d1b24 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x12d, 4) | inferred |
| 133 | 0x7d1b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7d1b28 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 135 | 0x7d1b2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 136 | 0x7d1b2c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 137 | 0x7d1b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 138 | 0x7d1b38 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 139 | 0x7d1b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x7d1b3c | (unique, 0x100002fb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7d1b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7d1b44 | (unique, 0x10000805, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7d1b44 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7d1b44 | (unique, 0x10000815, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7d1b44 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x4, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000815, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7d1b44 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 147 | 0x7d1b44 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000080d, 8) | exact |
| 148 | 0x7d1b44 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000081d, 8) | exact |
| 149 | 0x7d1b4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7d1b4c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 151 | 0x7d1b4c | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 152 | 0x7d1b54 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 153 | 0x7d1b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x7d1b58 | (unique, 0x10000323, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7d1b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x8, 8) | inferred |
| 156 | 0x7d1b60 | (unique, 0x10000825, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7d1b60 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000825, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7d1b60 | (unique, 0x10000835, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7d1b60 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x4, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000835, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7d1b60 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 161 | 0x7d1b60 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000082d, 8) | exact |
| 162 | 0x7d1b60 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000083d, 8) | exact |
| 163 | 0x7d1b68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7d1b68 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 165 | 0x7d1b68 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 166 | 0x7d1b70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 167 | 0x7d1b74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 168 | 0x7d1b78 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 169 | 0x7d1b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x7d1b7c | (unique, 0x10000363, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7d1b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7d1b84 | (unique, 0x10000845, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7d1b84 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000845, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7d1b84 | (unique, 0x10000855, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7d1b84 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x4, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000855, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7d1b84 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 177 | 0x7d1b84 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000084d, 8) | exact |
| 178 | 0x7d1b84 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000085d, 8) | exact |
| 179 | 0x7d1b88 | (unique, 0x1000037b, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7d1b88 | (unique, 0x1000099d, 8) = (unique, 0x10000995, 8) + (register, 0x40c0, 8) | (unique, 0x1000099d, 8) | (unique, 0x10000995, 8), (register, 0x40c0, 8) | exact |
| 181 | 0x7d1b88 | (unique, 0x10000995, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x10000995, 8) | (unique, 0x1000037b, 8) | inferred |
| 182 | 0x7d1b88 | (unique, 0x24100, 8) = cast((unique, 0x1000099d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000099d, 8) | inferred |
| 183 | 0x7d1b8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 184 | 0x7d1b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x7d1b94 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 186 | 0x7d1b98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 187 | 0x7d1b98 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 188 | 0x7d1ba0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 189 | 0x7d1ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x7d1ba4 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7d1ba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7d1bac | (unique, 0x10000865, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7d1bac | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7d1bac | (unique, 0x10000875, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7d1bac | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x4, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000875, 8), (const, 0x4, 8) | inferred |
| 196 | 0x7d1bac | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 197 | 0x7d1bac | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000086d, 8) | exact |
| 198 | 0x7d1bac | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000087d, 8) | exact |
| 199 | 0x7d1bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x7d1bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 201 | 0x7d1bb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x7d1bb8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 203 | 0x7d1bb8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7d1bc0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 205 | 0x7d1bc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7d1bc4 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7d1bc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 208 | 0x7d1bcc | (unique, 0x10000885, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7d1bcc | (unique, 0x1000088d, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7d1bcc | (unique, 0x10000895, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7d1bcc | (unique, 0x1000089d, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x4, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7d1bcc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 213 | 0x7d1bcc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000088d, 8) | exact |
| 214 | 0x7d1bcc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000089d, 8) | exact |
| 215 | 0x7d1bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x7d1bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 217 | 0x7d1bd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x7d1bd8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 219 | 0x7d1bd8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7d1bdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 221 | 0x7d1be0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 222 | 0x7d1be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x7d1be4 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7d1be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040b, 8), (const, 0x8, 8) | inferred |
| 225 | 0x7d1bec | (unique, 0x100008a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7d1bec | (unique, 0x100008ad, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100008a5, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7d1bec | (unique, 0x100008b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7d1bec | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x4, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7d1bec | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 230 | 0x7d1bec | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100008ad, 8) | exact |
| 231 | 0x7d1bec | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100008bd, 8) | exact |
| 232 | 0x7d1bf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x7d1bf4 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7d1bf4 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7d1bf4 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7d1bf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006db, 8), (const, 0x18, 8) | inferred |
| 237 | 0x7d1bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 238 | 0x7d1bfc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009a5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009a5, 8) | inferred |
| 239 | 0x7d1bfc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 240 | 0x7d1bfc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 241 | 0x7d1bfc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 242 | 0x7d1bfc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1cb, 4) | inferred |
| 243 | 0x7d1bfc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1cb, 4) | inferred |
| 244 | 0x7d1bfc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1cb, 4) | inferred |
| 245 | 0x7d1bfc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1cb, 4) | inferred |
| 246 | 0x7d1bfc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1cb, 4) | inferred |
| 247 | 0x7d1bfc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1cb, 4) | inferred |
| 248 | 0x7d1bfc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1cb, 4) | inferred |
| 249 | 0x7d1bfc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1cb, 4) | inferred |
| 250 | 0x7d1bfc | (stack, 0xffffffffffffff48, 8) = indirect((register, 0x4048, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4048, 8), (const, 0x1cb, 4) | inferred |
| 251 | 0x7d1bfc | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 252 | 0x7d1bfc | (stack, 0xffffffffffffff54, 8) = indirect((register, 0x4048, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff54, 8) | (register, 0x4048, 8), (const, 0x1cb, 4) | inferred |
| 253 | 0x7d1bfc | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 254 | 0x7d1bfc | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x1cb, 4) | inferred |
| 255 | 0x7d1bfc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 256 | 0x7d1bfc | (stack, 0xffffffffffffff6c, 8) = indirect((register, 0x4040, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff6c, 8) | (register, 0x4040, 8), (const, 0x1cb, 4) | inferred |
| 257 | 0x7d1bfc | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 258 | 0x7d1bfc | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x1cb, 4) | inferred |
| 259 | 0x7d1bfc | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 260 | 0x7d1bfc | (stack, 0xffffffffffffff84, 8) = indirect((register, 0x4040, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff84, 8) | (register, 0x4040, 8), (const, 0x1cb, 4) | inferred |
| 261 | 0x7d1bfc | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (const, 0x1cb, 4) | inferred |
| 262 | 0x7d1bfc | (unique, 0x100009a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a5, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x7d1c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x7d1c08 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7d1c08 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7d1c08 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7d1c08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006eb, 8), (const, 0x18, 8) | inferred |
| 268 | 0x7d1c10 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009ad, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009ad, 8) | inferred |
| 269 | 0x7d1c10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 270 | 0x7d1c10 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 271 | 0x7d1c10 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 272 | 0x7d1c10 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d6, 4) | inferred |
| 273 | 0x7d1c10 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4) | inferred |
| 274 | 0x7d1c10 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4) | inferred |
| 275 | 0x7d1c10 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4) | inferred |
| 276 | 0x7d1c10 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4) | inferred |
| 277 | 0x7d1c10 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d6, 4) | inferred |
| 278 | 0x7d1c10 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1d6, 4) | inferred |
| 279 | 0x7d1c10 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1d6, 4) | inferred |
| 280 | 0x7d1c10 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x1d6, 4) | inferred |
| 281 | 0x7d1c10 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x1d6, 4) | inferred |
| 282 | 0x7d1c10 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1d6, 4) | inferred |
| 283 | 0x7d1c10 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4) | inferred |
| 284 | 0x7d1c10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1d6, 4) | inferred |
| 285 | 0x7d1c10 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x1d6, 4) | inferred |
| 286 | 0x7d1c10 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1d6, 4) | inferred |
| 287 | 0x7d1c10 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4) | inferred |
| 288 | 0x7d1c10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d6, 4) | inferred |
| 289 | 0x7d1c10 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1d6, 4) | inferred |
| 290 | 0x7d1c10 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d6, 4) | inferred |
| 291 | 0x7d1c10 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x1d6, 4) | inferred |
| 292 | 0x7d1c10 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x1d6, 4) | inferred |
| 293 | 0x7d1c10 | (unique, 0x100009ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ad, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x7d1c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x7d1c1c | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7d1c1c | (unique, 0x100005f3, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7d1c1c | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7d1c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fb, 8), (const, 0x18, 8) | inferred |
| 299 | 0x7d1c24 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009b5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009b5, 8) | inferred |
| 300 | 0x7d1c24 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 301 | 0x7d1c24 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 302 | 0x7d1c24 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 303 | 0x7d1c24 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4) | inferred |
| 304 | 0x7d1c24 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1e1, 4) | inferred |
| 305 | 0x7d1c24 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4) | inferred |
| 306 | 0x7d1c24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4) | inferred |
| 307 | 0x7d1c24 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1e1, 4) | inferred |
| 308 | 0x7d1c24 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4) | inferred |
| 309 | 0x7d1c24 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1e1, 4) | inferred |
| 310 | 0x7d1c24 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4) | inferred |
| 311 | 0x7d1c24 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4) | inferred |
| 312 | 0x7d1c24 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5040, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5040, 4), (const, 0x1e1, 4) | inferred |
| 313 | 0x7d1c24 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e1, 4) | inferred |
| 314 | 0x7d1c24 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4) | inferred |
| 315 | 0x7d1c24 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x1e1, 4) | inferred |
| 316 | 0x7d1c24 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4) | inferred |
| 317 | 0x7d1c24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4) | inferred |
| 318 | 0x7d1c24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4) | inferred |
| 319 | 0x7d1c24 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1e1, 4) | inferred |
| 320 | 0x7d1c24 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1e1, 4) | inferred |
| 321 | 0x7d1c24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4) | inferred |
| 322 | 0x7d1c24 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1e1, 4) | inferred |
| 323 | 0x7d1c24 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x1e1, 4) | inferred |
| 324 | 0x7d1c24 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x1e1, 4) | inferred |
| 325 | 0x7d1c24 | (unique, 0x100009b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009b5, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x7d1c30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x7d1c30 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7d1c30 | (unique, 0x10000603, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7d1c30 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7d1c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070b, 8), (const, 0x18, 8) | inferred |
| 331 | 0x7d1c38 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009bd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009bd, 8) | inferred |
| 332 | 0x7d1c38 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 333 | 0x7d1c38 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 334 | 0x7d1c38 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 335 | 0x7d1c38 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ec, 4) | inferred |
| 336 | 0x7d1c38 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1ec, 4) | inferred |
| 337 | 0x7d1c38 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4) | inferred |
| 338 | 0x7d1c38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4) | inferred |
| 339 | 0x7d1c38 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1ec, 4) | inferred |
| 340 | 0x7d1c38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4) | inferred |
| 341 | 0x7d1c38 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1ec, 4) | inferred |
| 342 | 0x7d1c38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ec, 4) | inferred |
| 343 | 0x7d1c38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ec, 4) | inferred |
| 344 | 0x7d1c38 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ec, 4) | inferred |
| 345 | 0x7d1c38 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1ec, 4) | inferred |
| 346 | 0x7d1c38 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x1ec, 4) | inferred |
| 347 | 0x7d1c38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ec, 4) | inferred |
| 348 | 0x7d1c38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4) | inferred |
| 349 | 0x7d1c38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4) | inferred |
| 350 | 0x7d1c38 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1ec, 4) | inferred |
| 351 | 0x7d1c38 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4) | inferred |
| 352 | 0x7d1c38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4) | inferred |
| 353 | 0x7d1c38 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ec, 4) | inferred |
| 354 | 0x7d1c38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ec, 4) | inferred |
| 355 | 0x7d1c38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4) | inferred |
| 356 | 0x7d1c38 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1ec, 4) | inferred |
| 357 | 0x7d1c38 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x1ec, 4) | inferred |
| 358 | 0x7d1c38 | (unique, 0x100009bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009bd, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x7d1c44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x7d1c44 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7d1c44 | (unique, 0x10000613, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7d1c44 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7d1c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8), (const, 0x18, 8) | inferred |
| 364 | 0x7d1c4c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009c5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009c5, 8) | inferred |
| 365 | 0x7d1c4c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 366 | 0x7d1c4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 367 | 0x7d1c4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 368 | 0x7d1c4c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4) | inferred |
| 369 | 0x7d1c4c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1f7, 4) | inferred |
| 370 | 0x7d1c4c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1f7, 4) | inferred |
| 371 | 0x7d1c4c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1f7, 4) | inferred |
| 372 | 0x7d1c4c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1f7, 4) | inferred |
| 373 | 0x7d1c4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f7, 4) | inferred |
| 374 | 0x7d1c4c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4) | inferred |
| 375 | 0x7d1c4c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f7, 4) | inferred |
| 376 | 0x7d1c4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f7, 4) | inferred |
| 377 | 0x7d1c4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1f7, 4) | inferred |
| 378 | 0x7d1c4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f7, 4) | inferred |
| 379 | 0x7d1c4c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5040, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5040, 4), (const, 0x1f7, 4) | inferred |
| 380 | 0x7d1c4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f7, 4) | inferred |
| 381 | 0x7d1c4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4) | inferred |
| 382 | 0x7d1c4c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1f7, 4) | inferred |
| 383 | 0x7d1c4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4) | inferred |
| 384 | 0x7d1c4c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4) | inferred |
| 385 | 0x7d1c4c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1f7, 4) | inferred |
| 386 | 0x7d1c4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f7, 4) | inferred |
| 387 | 0x7d1c4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f7, 4) | inferred |
| 388 | 0x7d1c4c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f7, 4) | inferred |
| 389 | 0x7d1c4c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f7, 4) | inferred |
| 390 | 0x7d1c4c | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5000, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (const, 0x1f7, 4) | inferred |
| 391 | 0x7d1c4c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x1f7, 4) | inferred |
| 392 | 0x7d1c4c | (unique, 0x100009c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009c5, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x7d1c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x7d1c58 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7d1c58 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7d1c58 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7d1c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072b, 8), (const, 0x18, 8) | inferred |
| 398 | 0x7d1c60 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009cd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009cd, 8) | inferred |
| 399 | 0x7d1c60 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 400 | 0x7d1c60 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 401 | 0x7d1c60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 402 | 0x7d1c60 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x202, 4) | inferred |
| 403 | 0x7d1c60 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x202, 4) | inferred |
| 404 | 0x7d1c60 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x202, 4) | inferred |
| 405 | 0x7d1c60 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x202, 4) | inferred |
| 406 | 0x7d1c60 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x202, 4) | inferred |
| 407 | 0x7d1c60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x202, 4) | inferred |
| 408 | 0x7d1c60 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x202, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x202, 4) | inferred |
| 409 | 0x7d1c60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x202, 4) | inferred |
| 410 | 0x7d1c60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x202, 4) | inferred |
| 411 | 0x7d1c60 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x202, 4) | inferred |
| 412 | 0x7d1c60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x202, 4) | inferred |
| 413 | 0x7d1c60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x202, 4) | inferred |
| 414 | 0x7d1c60 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x202, 4) | inferred |
| 415 | 0x7d1c60 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x202, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x202, 4) | inferred |
| 416 | 0x7d1c60 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x202, 4) | inferred |
| 417 | 0x7d1c60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x202, 4) | inferred |
| 418 | 0x7d1c60 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x202, 4) | inferred |
| 419 | 0x7d1c60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x202, 4) | inferred |
| 420 | 0x7d1c60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x202, 4) | inferred |
| 421 | 0x7d1c60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x202, 4) | inferred |
| 422 | 0x7d1c60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x202, 4) | inferred |
| 423 | 0x7d1c60 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x202, 4) | inferred |
| 424 | 0x7d1c60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x202, 4) | inferred |
| 425 | 0x7d1c60 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x202, 4) | inferred |
| 426 | 0x7d1c60 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5020, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (const, 0x202, 4) | inferred |
| 427 | 0x7d1c60 | (unique, 0x100009cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009cd, 8) | (unique, 0x23700, 8) | inferred |
| 428 | 0x7d1c64 | (stack, 0xffffffffffffff84, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff84, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 429 | 0x7d1c68 | (stack, 0xffffffffffffff8c, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5040, 4) | inferred |
| 430 | 0x7d1c8c | (register, 0x52a0, 4) = float_mult((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x52a0, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 431 | 0x7d1c90 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 432 | 0x7d1c94 | (register, 0x52c0, 4) = float_mult((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x52c0, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 433 | 0x7d1c98 | (register, 0x5200, 4) = float_mult((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 434 | 0x7d1c9c | (register, 0x52e0, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x52e0, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 435 | 0x7d1ca0 | (register, 0x5220, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 436 | 0x7d1ca4 | (register, 0x5300, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x5300, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 437 | 0x7d1ca8 | (register, 0x5240, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 438 | 0x7d1cac | (register, 0x5320, 4) = float_mult((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x5320, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 439 | 0x7d1cb0 | (register, 0x5260, 4) = float_mult((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 440 | 0x7d1cb4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 441 | 0x7d1cb8 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff1c, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 442 | 0x7d1cc0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 443 | 0x7d1cc0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x7d1cc4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 445 | 0x7d1cc4 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x7d1ccc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 447 | 0x7d1ccc | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x7d1cd0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 449 | 0x7d1cd0 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 450 | 0x7d1cd8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 451 | 0x7d1cd8 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 452 | 0x7d1cdc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 453 | 0x7d1cdc | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 454 | 0x7d1ce4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 455 | 0x7d1ce4 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x7d1ce8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 457 | 0x7d1ce8 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x7d1cf8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 459 | 0x7d1cf8 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x7d1cfc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 461 | 0x7d1cfc | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 462 | 0x7d1d04 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x7d1d04 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 464 | 0x7d1d0c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x7d1d0c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 466 | 0x7d1d18 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 467 | 0x7d1d18 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x7d1d1c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 469 | 0x7d1d1c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 470 | 0x7d1d24 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 471 | 0x7d1d24 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 472 | 0x7d1d28 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 473 | 0x7d1d28 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 474 | 0x7d1d30 | (stack, 0xffffffffffffff00, 4) = copy((register, 0x52a0, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x52a0, 4) | inferred |
| 475 | 0x7d1d30 | (stack, 0xffffffffffffff04, 4) = copy((register, 0x52c0, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x52c0, 4) | inferred |
| 476 | 0x7d1d34 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 477 | 0x7d1d34 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x7d1d38 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 479 | 0x7d1d38 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 480 | 0x7d1d3c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 481 | 0x7d1d3c | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 482 | 0x7d1d40 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5040, 4) | inferred |
| 483 | 0x7d1d40 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x7d1d48 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 485 | 0x7d1d48 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 486 | 0x7d1d4c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 487 | 0x7d1d4c | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 488 | 0x7d1d50 | (register, 0x5240, 4) = float_add((register, 0x52c0, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x52c0, 4), (register, 0x5080, 4) | inferred |
| 489 | 0x7d1d54 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 490 | 0x7d1d58 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 491 | 0x7d1d5c | if ((unique, 0x100001d2, 1)) goto (ram, 0x7d1d60, 1) |  | (ram, 0x7d1d60, 1), (unique, 0x100001d2, 1) | inferred |
| 492 | 0x7d1d5c | (unique, 0x100001d2, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100001d2, 1) | (register, 0x100, 1) | inferred |
| 493 | 0x7d1d5c | (unique, 0x1000094d, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000094d, 4) | (register, 0x5240, 4) | inferred |
| 494 | 0x7d1d5c | (unique, 0x10000951, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000951, 4) | (register, 0x5280, 4) | inferred |
| 495 | 0x7d1d60 | (register, 0x5280, 4) = float_add((register, 0x52e0, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x52e0, 4), (register, 0x50a0, 4) | inferred |
| 496 | 0x7d1d60 | (register, 0x5240, 4) = phi((unique, 0x1000094d, 4), (unique, 0x10000951, 4)) | (register, 0x5240, 4) | (unique, 0x1000094d, 4), (unique, 0x10000951, 4) | inferred |
| 497 | 0x7d1d68 | (register, 0x4058, 8) = int_zext((register, 0x100, 1)) | (register, 0x4058, 8) | (register, 0x100, 1) | inferred |
| 498 | 0x7d1d6c | (register, 0x100, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 499 | 0x7d1d70 | (unique, 0x100009d5, 4) = (const, 0xa9, 4)((register, 0x5280, 4), (register, 0x5240, 4)) | (unique, 0x100009d5, 4) | (const, 0xa9, 4), (register, 0x5280, 4), (register, 0x5240, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1a00\n0x7d1a34"]
    BB1["Block 1\n0x7d1a38\n0x7d1a40"]
    BB2["Block 2\n0x7d1a44\n0x7d1a5c"]
    BB3["Block 3\n0x7d1a60\n0x7d1a78"]
    BB4["Block 4\n0x7d1a7c\n0x7d1a84"]
    BB5["Block 5\n0x7d1aa8\n0x7d1aa8"]
    BB6["Block 6\n0x7d1aac\n0x7d1ab8"]
    BB7["Block 7\n0x7d1abc\n0x7d1d5c"]
    BB8["Block 8\n0x7d1d5c\n0x7d1d5c"]
    BB9["Block 9\n0x7d1d60\n0x7d1d80"]
    BB10["Block 10\n0x7d1d80\n0x7d1d80"]
    BB11["Block 11\n0x7d1d80\n0x7d1d98"]
    BB12["Block 12\n0x7d1d98\n0x7d1d98"]
    BB13["Block 13\n0x7d1d98\n0x7d1dac"]
    BB14["Block 14\n0x7d1dac\n0x7d1dac"]
    BB15["Block 15\n0x7d1dac\n0x7d1db4"]
    BB16["Block 16\n0x7d1db4\n0x7d1db4"]
    BB17["Block 17\n0x7d1db4\n0x7d1e18"]
    BB18["Block 18\n0x7d1e18\n0x7d1e18"]
    BB19["Block 19\n0x7d1e1c\n0x7d1e1c"]
    BB20["Block 20\n0x7d1e1c\n0x7d1e1c"]
    BB21["Block 21\n0x7d1e20\n0x7d1e20"]
    BB22["Block 22\n0x7d1e20\n0x7d1e20"]
    BB23["Block 23\n0x7d1e20\n0x7d1ef0"]
    BB24["Block 24\n0x7d1ed0\n0x7d1ef0"]
    BB25["Block 25\n0x7d1ed0\n0x7d1ef0"]
    BB26["Block 26\n0x7d1a88\n0x7d1a8c"]
    BB27["Block 27\n0x7d1a90\n0x7d1aa0"]
    BB28["Block 28\n0x7d1ed0\n0x7d1ef0"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1a00 | 0x7d1a34 | 0 | 2 |
| 1 | 0x7d1a38 | 0x7d1a40 | 1 | 2 |
| 2 | 0x7d1a44 | 0x7d1a5c | 1 | 1 |
| 3 | 0x7d1a60 | 0x7d1a78 | 2 | 2 |
| 4 | 0x7d1a7c | 0x7d1a84 | 1 | 2 |
| 5 | 0x7d1aa8 | 0x7d1aa8 | 1 | 2 |
| 6 | 0x7d1aac | 0x7d1ab8 | 1 | 2 |
| 7 | 0x7d1abc | 0x7d1d5c | 1 | 2 |
| 8 | 0x7d1d5c | 0x7d1d5c | 1 | 1 |
| 9 | 0x7d1d60 | 0x7d1d80 | 2 | 2 |
| 10 | 0x7d1d80 | 0x7d1d80 | 1 | 1 |
| 11 | 0x7d1d80 | 0x7d1d98 | 2 | 2 |
| 12 | 0x7d1d98 | 0x7d1d98 | 1 | 1 |
| 13 | 0x7d1d98 | 0x7d1dac | 2 | 2 |
| 14 | 0x7d1dac | 0x7d1dac | 1 | 1 |
| 15 | 0x7d1dac | 0x7d1db4 | 2 | 2 |
| 16 | 0x7d1db4 | 0x7d1db4 | 1 | 1 |
| 17 | 0x7d1db4 | 0x7d1e18 | 2 | 2 |
| 18 | 0x7d1e18 | 0x7d1e18 | 1 | 1 |
| 19 | 0x7d1e1c | 0x7d1e1c | 2 | 2 |
| 20 | 0x7d1e1c | 0x7d1e1c | 1 | 1 |
| 21 | 0x7d1e20 | 0x7d1e20 | 2 | 2 |
| 22 | 0x7d1e20 | 0x7d1e20 | 1 | 1 |
| 23 | 0x7d1e20 | 0x7d1ef0 | 2 | 0 |
| 24 | 0x7d1ed0 | 0x7d1ef0 | 1 | 0 |
| 25 | 0x7d1ed0 | 0x7d1ef0 | 1 | 0 |
| 26 | 0x7d1a88 | 0x7d1a8c | 1 | 1 |
| 27 | 0x7d1a90 | 0x7d1aa0 | 2 | 2 |
| 28 | 0x7d1ed0 | 0x7d1ef0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1a00\n0x7d1a37"]
    BB1["Block 1\n0x7d1a38\n0x7d1a43"]
    BB2["Block 2\n0x7d1a44\n0x7d1a5f"]
    BB3["Block 3\n0x7d1a60\n0x7d1a7b"]
    BB4["Block 4\n0x7d1a7c\n0x7d1a87"]
    BB5["Block 5\n0x7d1a88\n0x7d1a8f"]
    BB6["Block 6\n0x7d1a90\n0x7d1aa3"]
    BB7["Block 7\n0x7d1aa4\n0x7d1aa7"]
    BB8["Block 8\n0x7d1aa8\n0x7d1aab"]
    BB9["Block 9\n0x7d1aac\n0x7d1abb"]
    BB10["Block 10\n0x7d1abc\n0x7d1ecf"]
    BB11["Block 11\n0x7d1ed0\n0x7d1ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d1a00 | 0x7d1a37 | 14 |
| 1 | 0x7d1a38 | 0x7d1a43 | 3 |
| 2 | 0x7d1a44 | 0x7d1a5f | 7 |
| 3 | 0x7d1a60 | 0x7d1a7b | 7 |
| 4 | 0x7d1a7c | 0x7d1a87 | 3 |
| 5 | 0x7d1a88 | 0x7d1a8f | 2 |
| 6 | 0x7d1a90 | 0x7d1aa3 | 5 |
| 7 | 0x7d1aa4 | 0x7d1aa7 | 1 |
| 8 | 0x7d1aa8 | 0x7d1aab | 1 |
| 9 | 0x7d1aac | 0x7d1abb | 4 |
| 10 | 0x7d1abc | 0x7d1ecf | 261 |
| 11 | 0x7d1ed0 | 0x7d1ef3 | 9 |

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
| 17 | 18 |
| 4 | 26 |
| 3 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bExplosion | bool |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31e0a0, 8) |
| call_arg | callee: (ram, 0x319d70, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x322e50, 8) |
| call_arg | callee: (ram, 0x7d0fb0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CarWindscreenShatters["CarWindscreenShatters"]
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> CarWindscreenShatters
    GetColModel_callee["GetColModel"]
    CarWindscreenShatters -->|"call"| GetColModel_callee
    IsGlass_callee["IsGlass"]
    CarWindscreenShatters -->|"call"| IsGlass_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CarWindscreenShatters -->|"call"| CalculateTrianglePlanes_callee
    Multiply3x3_callee["Multiply3x3"]
    CarWindscreenShatters -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    CarWindscreenShatters -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    CarWindscreenShatters -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    CarWindscreenShatters -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    CarWindscreenShatters -->|"call"| Normalise_callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    operator__callee["operator*"]
    CarWindscreenShatters -->|"call"| operator__callee
    None_callee[""]
    CarWindscreenShatters -->|"call"| None_callee
    None_callee[""]
    CarWindscreenShatters -->|"call"| None_callee
    None_callee[""]
    CarWindscreenShatters -->|"call"| None_callee
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    CarWindscreenShatters -->|"call"| ReportGlassCollisionEvent_callee
    GeneratePanesForWindow_callee["GeneratePanesForWindow"]
    CarWindscreenShatters -->|"call"| GeneratePanesForWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarWindscreenShatters` | `CGlass` | `0x31f2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7d1a28` | No | Yes | GetColModel |
| `IsGlass` | `SurfaceInfos_c` | `0x31e0a0` | `0x7d1a70` | No | Yes | IsGlass |
| `CalculateTrianglePlanes` | `CCollision` | `0x319d70` | `0x7d1ab0` | No | Yes | CalculateTrianglePlanes |
| `Multiply3x3` | `—` | `0x31b400` | `0x7d1ae0` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d1af4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7d1b04` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d1b14` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7d1b24` | No | Yes | Normalise |
| `operator*` | `—` | `0x3272a0` | `0x7d1bfc` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d1c10` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d1c24` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d1c38` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d1c4c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d1c60` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d1d70` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d1d8c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d1da4` | No | No |  |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d1e30` | No | Yes | ReportGlassCollisionEvent |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` | `0x7d1ecc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a00` | — | — | DATA | No | Yes |
| `0x31f2ac` | CGlass::CarWindscreenShatters | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x8865a8` | — | — | INDIRECTION | No | Yes |
| `0x90a5f0` | — | — | DATA | No | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

