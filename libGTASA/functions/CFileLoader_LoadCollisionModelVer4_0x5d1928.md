# Function: `LoadCollisionModelVer4`

> **Qualified Name:** `CFileLoader::LoadCollisionModelVer4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1928` |
| **Signature** | `void LoadCollisionModelVer4(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 348 |
| **Body Range** | `0x5d1928` .. `0x5d1e97` |

## Function Metadata

**Comment:**

FileLoader.cpp:899
DWARF DIE: 9c356f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d1928
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModelVer4(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBoundingBox @ 0x326580 | CBoundingBox
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: GetNoVectors @ 0x32b9b0 | CCollisionData
 * CALLEE: GetNoShadVectors @ 0x32a570 | CCollisionData
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: /DWARF/ColModel.h/CBoundingBox
pack()
Structure CBoundingBox {
   0   CBox   24   m_boxBound   ""
   | /DWARF/ColModel.h/CBoundingBox
pack()
Structure CBoundingBox {
   0   CBox   24   m_boxBound   ""
   24   CSphere   16   m_sphereBound   ""
}
Length: 40 Alignment: 4
 * TYPE: /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_unio | /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_union_1_2_84da6c6a_for_CCollisionData_3 {
   0   int8   1   m_nNoOfLines   ""
   0   int8   1   m_nNoOfDisks   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CColLine * | CColLine
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: uint8 * | uint8
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 * TYPE: ushort * | ushort
 * TYPE: int32 * | int32
 * TYPE: RwReal * | RwReal
 * TYPE: ulong | ulong
 */

/* FileLoader.cpp:899
   DWARF DIE: 9c356f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCollisionModelVer4
               (uint8 *pData,uint32 size,CColModel *colModel,char *pColModelName)

{
  uint8 *puVar1;
  CollisionVector *pCVar2;
  uint uVar3;
  uint uVar4;
  CColSphere *pCVar5;
  CColBox *pCVar6;
  CColLine *pCVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  undefined1[16] auVar11 [16];
  uint uVar12;
  CCollisionData *pCVar13;
  CColTriangle *pCVar14;
  CollisionVector *pCVar15;
  short *psVar16;
  int iVar17;
  uint8 *puVar18;
  long lVar19;
  ushort *puVar20;
  long lVar21;
  RwReal *pRVar22;
  int32 *piVar23;
  CollisionVector *pCVar24;
  CollisionVector *pCVar25;
  ulong uVar26;
  short sVar27;
  undefined1[16] auVar28 [16];
  undefined1[16] auVar29 [16];
  undefined1[16] auVar30 [16];
  undefined1[16] auVar31 [16];
  undefined1[16] auVar32 [16];
  CBoundingBox local_c8;
  int16 local_a0;
  int16 local_9e;
  short local_9c;
  anon_union_1_2_84da6c6a_for_CCollisionData_3 local_9a;
  byte local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  uint local_60;
  long local_58;
  long local_50;
  
                    /* Unresolved local var: CColModelFile colModelFile@[???]
                       Unresolved local var: uint8 * pAllocedData@[???]
                       Unresolved local var: u_native ptrOffset@[???] */
                    /* Begin: inline void CColModelFile(CColModelFile * this) */
  CBoundingBox::CBoundingBox(&local_c8);
  memcpy(&local_c8,pData,0x88);
  bVar8 = colModel->field_0x29;
  *(undefined8 *)&(colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
       local_c8.m_sphereBound._8_8_;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x =
       local_c8.m_sphereBound.m_vecCentre.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y =
       local_c8.m_sphereBound.m_vecCentre.super_RwV3d.y;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       local_c8.m_boxBound.m_vecMax.super_RwV3d.y;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z =
       local_c8.m_boxBound.m_vecMax.super_RwV3d.z;
  uVar12 = size - 0x88;
  *(undefined8 *)&(colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
       local_c8.m_boxBound._8_8_;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x =
       local_c8.m_boxBound.m_vecMin.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y =
       local_c8.m_boxBound.m_vecMin.super_RwV3d.y;
  colModel->field_0x29 = bVar8 & 0xfe | local_98 >> 1 & 1;
  if (uVar12 == 0) {
    return;
  }
  pCVar13 = CMemoryMgr::Malloc((ulong)uVar12 + 0x58);
  colModel->m_pColData = pCVar13;
  memcpy(pCVar13 + 1,pData + 0x88,(ulong)uVar12);
  lVar19 = local_70;
  colModel->m_pColData->m_nNoOfSpheres = local_a0;
  colModel->m_pColData->m_nNoOfBoxes = local_9e;
  colModel->m_pColData->field_3 = local_9a;
  colModel->m_pColData->m_nNoOfTriangles = local_9c;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfe;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfd | local_98 >> 2 & 2;
  colModel->m_pColData->m_nNoOfShadTriangles = local_60;
  pCVar5 = (CColSphere *)0x0;
  if (local_90 != 0) {
    pCVar5 = (CColSphere *)((long)pCVar13 + local_90 + -0x4c);
  }
  colModel->m_pColData->m_pSphereArray = pCVar5;
  pCVar6 = (CColBox *)0x0;
  if (local_88 != 0) {
    pCVar6 = (CColBox *)((long)pCVar13 + local_88 + -0x4c);
  }
  colModel->m_pColData->m_pBoxArray = pCVar6;
  pCVar7 = (CColLine *)0x0;
  if (local_80 != 0) {
    pCVar7 = (CColLine *)((long)pCVar13 + local_80 + -0x4c);
  }
  (colModel->m_pColData->field_9).m_pLineArray = pCVar7;
  if (local_70 == 0) {
    pCVar14 = (CColTriangle *)0x0;
  }
  else {
                    /* Begin: inline CColTriangle * Fixup(CSerializedColTriangle * fromArray, int
                       num)
                       Unresolved local var: CColTriangle * ret@[???] */
    uVar26 = (ulong)local_9c;
    pCVar14 = malloc(uVar26 << 4);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (long)uVar26) {
      uVar26 = uVar26 & 0xffffffff;
      puVar20 = (ushort *)((long)pCVar13 + lVar19 + -0x48);
      puVar18 = &pCVar14->m_nLighting;
      do {
        uVar26 = uVar26 - 1;
        ((CColTriangle *)(puVar18 + -0xd))->m_nIndex1 = (uint)puVar20[-2];
        *(uint *)(puVar18 + -9) = (uint)puVar20[-1];
        *(uint *)(puVar18 + -5) = (uint)*puVar20;
        puVar18[-1] = (uint8)puVar20[1];
        puVar1 = (uint8 *)((long)puVar20 + 3);
        puVar20 = puVar20 + 4;
        *puVar18 = *puVar1;
        puVar18 = puVar18 + 0x10;
      } while (uVar26 != 0);
    }
  }
  lVar19 = local_50;
  uVar12 = local_60;
  colModel->m_pColData->m_pTriangleArray = pCVar14;
  if (local_50 == 0) {
    pCVar14 = (CColTriangle *)0x0;
  }
  else {
                    /* Begin: inline CColTriangle * Fixup(CSerializedColTriangle * fromArray, int
                       num)
                       Unresolved local var: CColTriangle * ret@[???] */
    pCVar14 = malloc((long)(int)local_60 << 4);
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar12) {
      uVar26 = (ulong)uVar12;
      puVar20 = (ushort *)((long)pCVar13 + lVar19 + -0x48);
      puVar18 = &pCVar14->m_nLighting;
      do {
        uVar26 = uVar26 - 1;
        ((CColTriangle *)(puVar18 + -0xd))->m_nIndex1 = (uint)puVar20[-2];
        *(uint *)(puVar18 + -9) = (uint)puVar20[-1];
        *(uint *)(puVar18 + -5) = (uint)*puVar20;
        puVar18[-1] = (uint8)puVar20[1];
        puVar1 = (uint8 *)((long)puVar20 + 3);
        puVar20 = puVar20 + 4;
        *puVar18 = *puVar1;
        puVar18 = puVar18 + 0x10;
      } while (uVar26 != 0);
    }
  }
  colModel->m_pColData->m_pShadTriangleArray = pCVar14;
  if (local_78 == 0) {
    pCVar15 = (CollisionVector *)0x0;
  }
  else {
    uVar12 = CCollisionData::GetNoVectors(colModel->m_pColData);
                    /* Begin: inline CollisionVector *
                       TranslationCollisionVectorFixup(CompressedVector * v, int num)
                       Unresolved local var: CollisionVector * ret@[???] */
    pCVar15 = malloc((long)(int)uVar12 * 0xc);
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar12) {
      pCVar2 = (CollisionVector *)((long)pCVar13 + local_78 + -0x4c);
      uVar26 = (ulong)uVar12;
      if (uVar12 < 4) {
LAB_005d1bbc:
        lVar19 = 0;
      }
      else {
        lVar19 = uVar26 - (uVar12 & 3);
        if (lVar19 != 0) {
          lVar21 = lVar19;
          pCVar24 = pCVar15;
          pCVar25 = pCVar2;
          if ((pCVar15 < (CollisionVector *)((long)&(pCVar2->super_RwV3d).x + uVar26 * 6)) &&
             (pCVar2 < pCVar15 + uVar26)) goto LAB_005d1bbc;
          do {
            lVar21 = lVar21 + -4;
            auVar32._0_4_ = (int)*(short *)&(pCVar25->super_RwV3d).y;
            auVar32._4_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).z + 2);
            auVar32._8_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.y;
            auVar32._12_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.z + 2);
            auVar29._4_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).y + 2);
            auVar29._0_4_ = (int)*(short *)&(pCVar25->super_RwV3d).x;
            auVar29._8_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.x;
            auVar29._12_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.y + 2);
            auVar30 = NEON_scvtf(auVar29,4);
            auVar31._4_4_ = (int)*(short *)&(pCVar25->super_RwV3d).z;
            auVar31._0_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).x + 2);
            auVar31._8_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.x + 2);
            auVar31._12_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.z;
            auVar31 = NEON_scvtf(auVar31,4);
            auVar29 = NEON_scvtf(auVar32,4);
            (pCVar24->super_RwV3d).x = auVar30._0_4_ * 0.0078125;
            (pCVar24->super_RwV3d).y = auVar31._0_4_ * 0.0078125;
            (pCVar24->super_RwV3d).z = auVar29._0_4_ * 0.0078125;
            pCVar24[1].super_RwV3d.x = auVar30._4_4_ * 0.0078125;
            pCVar24[1].super_RwV3d.y = auVar31._4_4_ * 0.0078125;
            pCVar24[1].super_RwV3d.z = auVar29._4_4_ * 0.0078125;
            pCVar24[2].super_RwV3d.x = auVar30._8_4_ * 0.0078125;
            pCVar24[2].super_RwV3d.y = auVar31._8_4_ * 0.0078125;
            pCVar24[2].super_RwV3d.z = auVar29._8_4_ * 0.0078125;
            pCVar24[3].super_RwV3d.x = auVar30._12_4_ * 0.0078125;
            pCVar24[3].super_RwV3d.y = auVar31._12_4_ * 0.0078125;
            pCVar24[3].super_RwV3d.z = auVar29._12_4_ * 0.0078125;
            pCVar24 = pCVar24 + 4;
            pCVar25 = pCVar25 + 2;
          } while (lVar21 != 0);
          if ((uVar12 & 3) == 0) goto LAB_005d1c38;
        }
      }
      lVar21 = uVar26 - lVar19;
      pRVar22 = &pCVar15[lVar19].super_RwV3d.y;
      psVar16 = (short *)((long)&(pCVar2->super_RwV3d).y + lVar19 * 6);
      do {
        lVar21 = lVar21 + -1;
        ((RwV3d *)(pRVar22 + -1))->x = (float)(int)psVar16[-2] * 0.0078125;
        *pRVar22 = (float)(int)psVar16[-1] * 0.0078125;
        sVar27 = *psVar16;
        psVar16 = psVar16 + 3;
        pRVar22[1] = (float)(int)sVar27 * 0.0078125;
        pRVar22 = pRVar22 + 3;
      } while (lVar21 != 0);
    }
  }
LAB_005d1c38:
  lVar19 = local_58;
  colModel->m_pColData->m_pTriCompressedVectorArray = pCVar15;
  if (local_58 == 0) {
    pCVar15 = (CollisionVector *)0x0;
    goto LAB_005d1d20;
  }
  uVar12 = CCollisionData::GetNoShadVectors(colModel->m_pColData);
                    /* Begin: inline CollisionVector *
                       TranslationCollisionVectorFixup(CompressedVector * v, int num)
                       Unresolved local var: CollisionVector * ret@[???] */
  pCVar15 = malloc((long)(int)uVar12 * 0xc);
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((int)uVar12 < 1) goto LAB_005d1d20;
  pCVar2 = (CollisionVector *)((long)pCVar13 + lVar19 + -0x4c);
  uVar26 = (ulong)uVar12;
  if (uVar12 < 4) {
LAB_005d1ca4:
    lVar19 = 0;
  }
  else {
    lVar19 = uVar26 - (uVar12 & 3);
    if (lVar19 != 0) {
      lVar21 = lVar19;
      pCVar24 = pCVar15;
      pCVar25 = pCVar2;
      if ((pCVar15 < (CollisionVector *)((long)&(pCVar2->super_RwV3d).x + uVar26 * 6)) &&
         (pCVar2 < pCVar15 + uVar26)) goto LAB_005d1ca4;
      do {
        lVar21 = lVar21 + -4;
        auVar28._0_4_ = (int)*(short *)&(pCVar25->super_RwV3d).y;
        auVar28._4_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).z + 2);
        auVar28._8_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.y;
        auVar28._12_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.z + 2);
        auVar30._4_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).y + 2);
        auVar30._0_4_ = (int)*(short *)&(pCVar25->super_RwV3d).x;
        auVar30._8_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.x;
        auVar30._12_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.y + 2);
        auVar31 = NEON_scvtf(auVar30,4);
        auVar11._4_4_ = (int)*(short *)&(pCVar25->super_RwV3d).z;
        auVar11._0_4_ = (int)*(short *)((long)&(pCVar25->super_RwV3d).x + 2);
        auVar11._8_4_ = (int)*(short *)((long)&pCVar25[1].super_RwV3d.x + 2);
        auVar11._12_4_ = (int)*(short *)&pCVar25[1].super_RwV3d.z;
        auVar32 = NEON_scvtf(auVar11,4);
        auVar29 = NEON_scvtf(auVar28,4);
        (pCVar24->super_RwV3d).x = auVar31._0_4_ * 0.0078125;
        (pCVar24->super_RwV3d).y = auVar32._0_4_ * 0.0078125;
        (pCVar24->super_RwV3d).z = auVar29._0_4_ * 0.0078125;
        pCVar24[1].super_RwV3d.x = auVar31._4_4_ * 0.0078125;
        pCVar24[1].super_RwV3d.y = auVar32._4_4_ * 0.0078125;
        pCVar24[1].super_RwV3d.z = auVar29._4_4_ * 0.0078125;
        pCVar24[2].super_RwV3d.x = auVar31._8_4_ * 0.0078125;
        pCVar24[2].super_RwV3d.y = auVar32._8_4_ * 0.0078125;
        pCVar24[2].super_RwV3d.z = auVar29._8_4_ * 0.0078125;
        pCVar24[3].super_RwV3d.x = auVar31._12_4_ * 0.0078125;
        pCVar24[3].super_RwV3d.y = auVar32._12_4_ * 0.0078125;
        pCVar24[3].super_RwV3d.z = auVar29._12_4_ * 0.0078125;
        pCVar24 = pCVar24 + 4;
        pCVar25 = pCVar25 + 2;
      } while (lVar21 != 0);
      if ((uVar12 & 3) == 0) goto LAB_005d1d20;
    }
  }
  lVar21 = uVar26 - lVar19;
  pRVar22 = &pCVar15[lVar19].super_RwV3d.y;
  psVar16 = (short *)((long)&(pCVar2->super_RwV3d).y + lVar19 * 6);
  do {
    lVar21 = lVar21 + -1;
    ((RwV3d *)(pRVar22 + -1))->x = (float)(int)psVar16[-2] * 0.0078125;
    *pRVar22 = (float)(int)psVar16[-1] * 0.0078125;
    sVar27 = *psVar16;
    psVar16 = psVar16 + 3;
    pRVar22[1] = (float)(int)sVar27 * 0.0078125;
    pRVar22 = pRVar22 + 3;
  } while (lVar21 != 0);
LAB_005d1d20:
  colModel->m_pColData->m_pTriCompressedShadVectorArray = pCVar15;
  bVar9 = colModel->m_pColData->field_0x7;
  bVar8 = bVar9 | 4;
  if (((int)local_60 < 1 || local_58 == 0) || local_50 == 0) {
    bVar8 = bVar9 & 0xfb;
  }
  colModel->m_pColData->field_0x7 = bVar8;
  colModel->m_pColData->m_modelSec = (int32 *)((long)pCVar13 + local_70 + -0x50);
  pCVar13 = colModel->m_pColData;
  if (((byte)pCVar13->field_0x7 >> 2 & 1) == 0) {
    iVar17 = 0;
  }
  else {
                    /* Begin: inline uint32 GetNumOfShadTriangleVerts(CCollisionData * cCol)
                       Unresolved local var: uint32 nCompressedEntries@[???] */
    iVar10 = pCVar13->m_nNoOfShadTriangles;
    lVar19 = (long)iVar10;
    iVar17 = 0;
    if (iVar10 != 0) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: int32 i@[???] */
      if (iVar10 < 1) {
        iVar17 = 1;
      }
      else {
        uVar12 = 0;
        piVar23 = &pCVar13->m_pShadTriangleArray->m_nIndex3;
        do {
          lVar19 = lVar19 + -1;
          uVar3 = ((CColTriangle *)(piVar23 + -2))->m_nIndex1;
          if ((uint)((CColTriangle *)(piVar23 + -2))->m_nIndex1 <= uVar12) {
            uVar3 = uVar12;
          }
          uVar4 = piVar23[-1];
          if ((uint)piVar23[-1] <= uVar3) {
            uVar4 = uVar3;
          }
          uVar12 = *piVar23;
          if ((uint)*piVar23 <= uVar4) {
            uVar12 = uVar4;
          }
          piVar23 = piVar23 + 4;
        } while (lVar19 != 0);
        iVar17 = uVar12 + 1;
      }
    }
  }
  pCVar13->m_nNoOfShadTriangleVerts = iVar17;
  colModel->m_pColData->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  colModel->field_0x29 = colModel->field_0x29 | 6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d1950` | **CALL** | `` | `(ram, 0x326580, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d1950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d1954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d1960` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 22 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d1960` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d1968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x5d1968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d196c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3e, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 43 | `0x5d196c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 44 | `0x5d196c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d196c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x100002db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d196c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000d03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d196c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x5d196c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000d74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5d196c` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d196c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 61 | `0x5d196c` | **CAST** | `(unique, 0x10000f3e, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 62 | `0x5d1974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dac, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 63 | `0x5d1974` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d1974` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x5d1974` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000da4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000db4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d1974` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000dc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d1974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 75 | `0x5d197c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x88, 4)` | Integer subtraction |
| 76 | `0x5d1980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f46, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 77 | `0x5d1980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dec, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 78 | `0x5d1980` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000d2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5d1980` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x5d1980` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5d1980` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000e04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d1980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0c, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 95 | `0x5d1980` | **CAST** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 96 | `0x5d1988` | **INT_AND** | `(unique, 0x1000027f, 1)` | `(unique, 0x1000026a, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x5d1988` | **INT_AND** | `(unique, 0x1000027e, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 98 | `0x5d1988` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000027e, 1), (unique, 0x1000027f, 1)` | Bitwise OR |
| 99 | `0x5d1988` | **INT_RIGHT** | `(unique, 0x1000026a, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x5d198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 101 | `0x5d198c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5d1990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x5d1990` | **CBRANCH** | `` | `(ram, 0x5d1de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5d1994` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x5d1998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Integer addition |
| 106 | `0x5d199c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5d19a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 108 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d19a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d19a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5d19b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 123 | `0x5d19b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5d19bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 125 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d19bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d19bc` | **COPY** | `(unique, 0x10000e18, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 139 | `0x5d19c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x5d19c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5d19cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 142 | `0x5d19cc` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d19d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5d19d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5d19d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff62, 2)` | Store value to memory address |
| 146 | `0x5d19d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5d19e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x5d19e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5d19e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff66, 1)` | Store value to memory address |
| 150 | `0x5d19e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5d19ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x5d19ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5d19f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff64, 2)` | Store value to memory address |
| 154 | `0x5d19f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5d19f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x5d19f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5d19f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x5d19f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5d19fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 160 | `0x5d1a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 161 | `0x5d1a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5d1a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5d1a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d1a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x5d1a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d1a10` | **INT_RIGHT** | `(unique, 0x1000026b, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x5d1a14` | **INT_AND** | `(unique, 0x10000286, 1)` | `(unique, 0x1000026b, 1), (const, 0x2, 1)` | Bitwise AND |
| 168 | `0x5d1a18` | **INT_AND** | `(unique, 0x10000285, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 169 | `0x5d1a1c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000285, 1), (unique, 0x10000286, 1)` | Bitwise OR |
| 170 | `0x5d1a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 171 | `0x5d1a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d1a28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x5d1a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d1a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 175 | `0x5d1a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5d1a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5d1a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d1a38` | **INT_ADD** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000f4e, 8), (unique, 0x1000032b, 8)` | Integer addition |
| 179 | `0x5d1a38` | **INT_ADD** | `(unique, 0x1000032b, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xffffffffffffffb4, 8)` | Integer addition |
| 180 | `0x5d1a38` | **CAST** | `(unique, 0x10000f4e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x5d1a38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f56, 8)` | Type cast without changing bit representation |
| 182 | `0x5d1a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x5d1a40` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x5d1a40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5d1a40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e6c, 8), (unique, 0x10000e74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d1a40` | **COPY** | `(unique, 0x10000e6c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 187 | `0x5d1a40` | **COPY** | `(unique, 0x10000e74, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 188 | `0x5d1a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 189 | `0x5d1a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5d1a4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x5d1a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5d1a50` | **INT_ADD** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000f5e, 8), (unique, 0x10000333, 8)` | Integer addition |
| 193 | `0x5d1a50` | **INT_ADD** | `(unique, 0x10000333, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xffffffffffffffb4, 8)` | Integer addition |
| 194 | `0x5d1a50` | **CAST** | `(unique, 0x10000f5e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x5d1a50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f66, 8)` | Type cast without changing bit representation |
| 196 | `0x5d1a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x5d1a58` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x5d1a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5d1a58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e5c, 8), (unique, 0x10000e64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5d1a58` | **COPY** | `(unique, 0x10000e5c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 201 | `0x5d1a58` | **COPY** | `(unique, 0x10000e64, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 202 | `0x5d1a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 203 | `0x5d1a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5d1a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x5d1a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5d1a68` | **INT_ADD** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000f6e, 8), (unique, 0x1000033b, 8)` | Integer addition |
| 207 | `0x5d1a68` | **INT_ADD** | `(unique, 0x1000033b, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xffffffffffffffb4, 8)` | Integer addition |
| 208 | `0x5d1a68` | **CAST** | `(unique, 0x10000f6e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 209 | `0x5d1a68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f76, 8)` | Type cast without changing bit representation |
| 210 | `0x5d1a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x5d1a70` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 212 | `0x5d1a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5d1a70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e4c, 8), (unique, 0x10000e54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5d1a70` | **COPY** | `(unique, 0x10000e4c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 215 | `0x5d1a70` | **COPY** | `(unique, 0x10000e54, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 216 | `0x5d1a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7e, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 217 | `0x5d1a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5d1a74` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x5d1a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x5d1a7c` | **CBRANCH** | `` | `(ram, 0x5d1adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5d1a80` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffff64, 2)` | Sign-extend integer to a larger bit-width |
| 222 | `0x5d1a84` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Left bit shift |
| 223 | `0x5d1a88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 224 | `0x5d1a88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d1a88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d1a88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d1a88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d1a88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d1a90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000f86, 8)` | Signed integer less-than (<) |
| 230 | `0x5d1a90` | **CBRANCH** | `` | `(ram, 0x5d1ae0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5d1a90` | **CAST** | `(unique, 0x10000f86, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 232 | `0x5d1a98` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 233 | `0x5d1a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5d1aa0` | **INT_ADD** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000f8e, 8), (unique, 0x10000413, 8)` | Integer addition |
| 235 | `0x5d1aa0` | **INT_ADD** | `(unique, 0x10000413, 8)` | `(unique, 0x10000e18, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 236 | `0x5d1aa0` | **COPY** | `(unique, 0x10000e8c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 237 | `0x5d1aa0` | **CAST** | `(unique, 0x10000f8e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x5d1aa0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f96, 8)` | Type cast without changing bit representation |
| 239 | `0x5d1aa4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 240 | `0x5d1aa4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5d1aa4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e8c, 8), (unique, 0x10000e94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5d1aa4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5d1aa4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5d1aa8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 245 | `0x5d1aac` | **PTRADD** | `(unique, 0x10000f9e, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5d1aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (register, 0x4058, 4)` | Store value to memory address |
| 247 | `0x5d1aac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 248 | `0x5d1aac` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5d1aac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f9e, 8)` | Type cast without changing bit representation |
| 250 | `0x5d1ab0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 251 | `0x5d1ab0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5d1ab4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x5d1ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa6, 8), (register, 0x4058, 4)` | Store value to memory address |
| 254 | `0x5d1ab4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 255 | `0x5d1ab4` | **CAST** | `(unique, 0x10000fa6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 256 | `0x5d1ab8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 257 | `0x5d1abc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5d1abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fae, 8), (register, 0x4058, 4)` | Store value to memory address |
| 259 | `0x5d1abc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x5d1abc` | **CAST** | `(unique, 0x10000fae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 261 | `0x5d1ac0` | **LOAD** | `(unique, 0x10000e14, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x5d1ac0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5d1ac0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e14, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x5d1ac4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5d1ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 266 | `0x5d1ac8` | **INT_ADD** | `(unique, 0x10000fbe, 8)` | `(unique, 0x10000fb6, 8), (const, 0x3, 8)` | Integer addition |
| 267 | `0x5d1ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x5d1ac8` | **CAST** | `(unique, 0x10000fb6, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 269 | `0x5d1ac8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fbe, 8)` | Type cast without changing bit representation |
| 270 | `0x5d1acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5d1ad0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5d1ad0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 273 | `0x5d1ad4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x5d1ad4` | **CBRANCH** | `` | `(ram, 0x5d1aa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5d1ad4` | **COPY** | `(unique, 0x10000e94, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 276 | `0x5d1adc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x5d1ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x5d1ae0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5d1ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5d1ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5d1ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5d1ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5d1ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5d1ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5d1ae0` | **COPY** | `(unique, 0x10000e20, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 286 | `0x5d1ae0` | **COPY** | `(unique, 0x10000e2c, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 287 | `0x5d1ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 288 | `0x5d1ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d1aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x5d1aec` | **CBRANCH** | `` | `(ram, 0x5d1b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5d1af0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000fc6, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x5d1af0` | **CAST** | `(unique, 0x10000fc6, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 293 | `0x5d1af4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Left bit shift |
| 294 | `0x5d1af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x5d1af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d1af8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d1af8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d1af8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d1af8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d1b00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000fca, 4)` | Signed integer less-than (<) |
| 301 | `0x5d1b00` | **CBRANCH** | `` | `(ram, 0x5d1b50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5d1b00` | **CAST** | `(unique, 0x10000fca, 4)` | `(unique, 0x10000e20, 4)` | Type cast without changing bit representation |
| 303 | `0x5d1b08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000e20, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x5d1b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5d1b10` | **INT_ADD** | `(unique, 0x10000fd6, 8)` | `(unique, 0x10000fce, 8), (unique, 0x10000443, 8)` | Integer addition |
| 306 | `0x5d1b10` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x10000e2c, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 307 | `0x5d1b10` | **COPY** | `(unique, 0x10000e7c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 308 | `0x5d1b10` | **CAST** | `(unique, 0x10000fce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 309 | `0x5d1b10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd6, 8)` | Type cast without changing bit representation |
| 310 | `0x5d1b14` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 311 | `0x5d1b14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5d1b14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e7c, 8), (unique, 0x10000e84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5d1b14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5d1b14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x5d1b18` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 316 | `0x5d1b1c` | **PTRADD** | `(unique, 0x10000fde, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5d1b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (register, 0x4058, 4)` | Store value to memory address |
| 318 | `0x5d1b1c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 319 | `0x5d1b1c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5d1b1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000fde, 8)` | Type cast without changing bit representation |
| 321 | `0x5d1b20` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 322 | `0x5d1b20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x5d1b24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5d1b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe6, 8), (register, 0x4058, 4)` | Store value to memory address |
| 325 | `0x5d1b24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 326 | `0x5d1b24` | **CAST** | `(unique, 0x10000fe6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 327 | `0x5d1b28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 328 | `0x5d1b2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5d1b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fee, 8), (register, 0x4058, 4)` | Store value to memory address |
| 330 | `0x5d1b2c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 331 | `0x5d1b2c` | **CAST** | `(unique, 0x10000fee, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 332 | `0x5d1b30` | **LOAD** | `(unique, 0x10000e16, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x5d1b30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x5d1b30` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e16, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x5d1b34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x5d1b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 337 | `0x5d1b38` | **INT_ADD** | `(unique, 0x10000ffe, 8)` | `(unique, 0x10000ff6, 8), (const, 0x3, 8)` | Integer addition |
| 338 | `0x5d1b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x5d1b38` | **CAST** | `(unique, 0x10000ff6, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 340 | `0x5d1b38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ffe, 8)` | Type cast without changing bit representation |
| 341 | `0x5d1b3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x5d1b40` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x5d1b40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 344 | `0x5d1b44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x5d1b44` | **CBRANCH** | `` | `(ram, 0x5d1b14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5d1b44` | **COPY** | `(unique, 0x10000e84, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 347 | `0x5d1b4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 348 | `0x5d1b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x5d1b50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5d1b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5d1b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5d1b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5d1b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5d1b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5d1b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5d1b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 357 | `0x5d1b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5d1b5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 359 | `0x5d1b5c` | **CBRANCH** | `` | `(ram, 0x5d1c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5d1b60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x5d1b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5d1b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b9b0, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x5d1b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d1b64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d1b70` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10001006, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x5d1b70` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 369 | `0x5d1b70` | **CAST** | `(unique, 0x10001006, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 370 | `0x5d1b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 371 | `0x5d1b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d1b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d1b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d1b74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d1b7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000100a, 4)` | Signed integer less-than (<) |
| 376 | `0x5d1b7c` | **CBRANCH** | `` | `(ram, 0x5d1c38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x5d1b7c` | **CAST** | `(unique, 0x1000100a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 378 | `0x5d1b80` | **INT_ADD** | `(unique, 0x10001016, 8)` | `(unique, 0x1000100e, 8), (unique, 0x10000353, 8)` | Integer addition |
| 379 | `0x5d1b80` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffffffffffb4, 8)` | Integer addition |
| 380 | `0x5d1b80` | **CAST** | `(unique, 0x1000100e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x5d1b80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001016, 8)` | Type cast without changing bit representation |
| 382 | `0x5d1b84` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 383 | `0x5d1b88` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x5d1b8c` | **CBRANCH** | `` | `(ram, 0x5d1bbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5d1b90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 386 | `0x5d1b90` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 387 | `0x5d1b94` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 388 | `0x5d1b98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 389 | `0x5d1b98` | **CBRANCH** | `` | `(ram, 0x5d1bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 390 | `0x5d1ba0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 391 | `0x5d1ba0` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d1ba0` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5d1ba0` | **INT_ADD** | `(unique, 0x10001026, 8)` | `(unique, 0x1000101e, 8), (unique, 0x51700, 8)` | Integer addition |
| 394 | `0x5d1ba0` | **CAST** | `(unique, 0x1000101e, 8)` | `(unique, 0x10000a8b, 8)` | Type cast without changing bit representation |
| 395 | `0x5d1ba0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10001026, 8)` | Type cast without changing bit representation |
| 396 | `0x5d1ba4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 397 | `0x5d1ba8` | **CBRANCH** | `` | `(ram, 0x5d1e00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 398 | `0x5d1ba8` | **COPY** | `(unique, 0x10000ecc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 399 | `0x5d1ba8` | **COPY** | `(unique, 0x10000efc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 400 | `0x5d1ba8` | **COPY** | `(unique, 0x10000f2c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 401 | `0x5d1bb0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x5d1bb8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 403 | `0x5d1bb8` | **CBRANCH** | `` | `(ram, 0x5d1e00, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5d1bbc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x5d1bc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5d1bd4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 407 | `0x5d1bd8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 408 | `0x5d1bdc` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x5d1bdc` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5d1bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5d1be0` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5d1be0` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5d1be0` | **INT_ADD** | `(unique, 0x100010c6, 8)` | `(unique, 0x100010be, 8), (unique, 0x51700, 8)` | Integer addition |
| 414 | `0x5d1be0` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x10000aab, 8)` | Type cast without changing bit representation |
| 415 | `0x5d1be0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010c6, 8)` | Type cast without changing bit representation |
| 416 | `0x5d1be4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 417 | `0x5d1be4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5d1be4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5d1be4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5d1be4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5d1be8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 422 | `0x5d1bec` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 423 | `0x5d1bf0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 424 | `0x5d1bf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 425 | `0x5d1bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (register, 0x5020, 4)` | Store value to memory address |
| 426 | `0x5d1bf8` | **PTRADD** | `(unique, 0x100010ce, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5d1bf8` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5d1bf8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100010ce, 8)` | Type cast without changing bit representation |
| 429 | `0x5d1bfc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 430 | `0x5d1bfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x5d1c00` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 432 | `0x5d1c04` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 433 | `0x5d1c08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 434 | `0x5d1c0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 435 | `0x5d1c10` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 436 | `0x5d1c14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x5d1c18` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 438 | `0x5d1c1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 439 | `0x5d1c20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 440 | `0x5d1c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 441 | `0x5d1c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x5d1c28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5d1c2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 444 | `0x5d1c2c` | **CBRANCH** | `` | `(ram, 0x5d1be4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 445 | `0x5d1c34` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 446 | `0x5d1c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x5d1c38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5d1c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5d1c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5d1c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5d1c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5d1c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5d1c38` | **COPY** | `(unique, 0x10000e24, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 454 | `0x5d1c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 455 | `0x5d1c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5d1c44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 457 | `0x5d1c44` | **CBRANCH** | `` | `(ram, 0x5d1d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 458 | `0x5d1c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x5d1c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5d1c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a570, 8), (register, 0x4000, 8)` | Direct function call |
| 461 | `0x5d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5d1c4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d1c58` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100010d6, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x5d1c58` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 467 | `0x5d1c58` | **CAST** | `(unique, 0x100010d6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 468 | `0x5d1c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 469 | `0x5d1c5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d1c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d1c5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d1c5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d1c64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100010da, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 474 | `0x5d1c64` | **CBRANCH** | `` | `(ram, 0x5d1d20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x5d1c64` | **CAST** | `(unique, 0x100010da, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 476 | `0x5d1c68` | **INT_ADD** | `(unique, 0x100010e6, 8)` | `(unique, 0x100010de, 8), (unique, 0x1000035b, 8)` | Integer addition |
| 477 | `0x5d1c68` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000e24, 8), (const, 0xffffffffffffffb4, 8)` | Integer addition |
| 478 | `0x5d1c68` | **CAST** | `(unique, 0x100010de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 479 | `0x5d1c68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010e6, 8)` | Type cast without changing bit representation |
| 480 | `0x5d1c6c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 481 | `0x5d1c70` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 482 | `0x5d1c74` | **CBRANCH** | `` | `(ram, 0x5d1ca4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 483 | `0x5d1c78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 484 | `0x5d1c78` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 485 | `0x5d1c7c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 486 | `0x5d1c80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 487 | `0x5d1c80` | **CBRANCH** | `` | `(ram, 0x5d1ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 488 | `0x5d1c88` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 489 | `0x5d1c88` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5d1c88` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5d1c88` | **INT_ADD** | `(unique, 0x100010f6, 8)` | `(unique, 0x100010ee, 8), (unique, 0x51700, 8)` | Integer addition |
| 492 | `0x5d1c88` | **CAST** | `(unique, 0x100010ee, 8)` | `(unique, 0x10000abb, 8)` | Type cast without changing bit representation |
| 493 | `0x5d1c88` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100010f6, 8)` | Type cast without changing bit representation |
| 494 | `0x5d1c8c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 495 | `0x5d1c90` | **CBRANCH** | `` | `(ram, 0x5d1e4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5d1c90` | **COPY** | `(unique, 0x10000eb4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 497 | `0x5d1c90` | **COPY** | `(unique, 0x10000ee4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 498 | `0x5d1c90` | **COPY** | `(unique, 0x10000f14, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 499 | `0x5d1c98` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5d1ca0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 501 | `0x5d1ca0` | **CBRANCH** | `` | `(ram, 0x5d1e4c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 502 | `0x5d1ca4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 503 | `0x5d1ca8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5d1cbc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 505 | `0x5d1cc0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 506 | `0x5d1cc4` | **PTRADD** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x5d1cc4` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5d1cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000054b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5d1cc8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5d1cc8` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x1000055b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5d1cc8` | **INT_ADD** | `(unique, 0x10001196, 8)` | `(unique, 0x1000118e, 8), (unique, 0x51700, 8)` | Integer addition |
| 512 | `0x5d1cc8` | **CAST** | `(unique, 0x1000118e, 8)` | `(unique, 0x10000adb, 8)` | Type cast without changing bit representation |
| 513 | `0x5d1cc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001196, 8)` | Type cast without changing bit representation |
| 514 | `0x5d1ccc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 515 | `0x5d1ccc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5d1ccc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5d1ccc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5d1ccc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x5d1cd0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 520 | `0x5d1cd4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 521 | `0x5d1cd8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 522 | `0x5d1cdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 523 | `0x5d1ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 524 | `0x5d1ce0` | **PTRADD** | `(unique, 0x1000119e, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x5d1ce0` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5d1ce0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000119e, 8)` | Type cast without changing bit representation |
| 527 | `0x5d1ce4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 528 | `0x5d1ce4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x5d1ce8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 530 | `0x5d1cec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 531 | `0x5d1cf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 532 | `0x5d1cf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 533 | `0x5d1cf8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 534 | `0x5d1cfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x5d1d00` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 536 | `0x5d1d04` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 537 | `0x5d1d08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 538 | `0x5d1d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 539 | `0x5d1d0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x5d1d10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x5d1d14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x5d1d14` | **CBRANCH** | `` | `(ram, 0x5d1ccc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 543 | `0x5d1d1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 544 | `0x5d1d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x5d1d20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5d1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5d1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5d1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5d1d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5d1d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5d1d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 552 | `0x5d1d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5d1d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x5d1d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5d1d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 556 | `0x5d1d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5d1d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 558 | `0x5d1d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 559 | `0x5d1d48` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 560 | `0x5d1d4c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 561 | `0x5d1d50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000029c, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5d1d50` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000f3c, 1), (unique, 0x10000f3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5d1d50` | **INT_SLESS** | `(unique, 0x10000278, 1)` | `(unique, 0x100011a6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 564 | `0x5d1d50` | **BOOL_OR** | `(unique, 0x1000029c, 1)` | `(unique, 0x1000029d, 1), (register, 0x108, 1)` | Boolean OR |
| 565 | `0x5d1d50` | **BOOL_OR** | `(unique, 0x1000029d, 1)` | `(unique, 0x10000278, 1), (register, 0x108, 1)` | Boolean OR |
| 566 | `0x5d1d50` | **COPY** | `(unique, 0x10000f3c, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 567 | `0x5d1d50` | **COPY** | `(unique, 0x10000f3d, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 568 | `0x5d1d50` | **CAST** | `(unique, 0x100011a6, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 569 | `0x5d1d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 570 | `0x5d1d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5d1d5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x5d1d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5d1d64` | **INT_ADD** | `(unique, 0x100011b2, 8)` | `(unique, 0x100011aa, 8), (unique, 0x100005d3, 8)` | Integer addition |
| 574 | `0x5d1d64` | **INT_ADD** | `(unique, 0x100005d3, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 575 | `0x5d1d64` | **CAST** | `(unique, 0x100011aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 576 | `0x5d1d64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011b2, 8)` | Type cast without changing bit representation |
| 577 | `0x5d1d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 578 | `0x5d1d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5d1d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x5d1d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5d1d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 582 | `0x5d1d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5d1d74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000027d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 584 | `0x5d1d74` | **CBRANCH** | `` | `(ram, 0x5d1d80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 585 | `0x5d1d74` | **INT_RIGHT** | `(unique, 0x1000027c, 1)` | `(unique, 0x100011ba, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 586 | `0x5d1d74` | **INT_AND** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000027c, 1), (const, 0x1, 1)` | Bitwise AND |
| 587 | `0x5d1d74` | **CAST** | `(unique, 0x100011ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 588 | `0x5d1d78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 589 | `0x5d1d7c` | **BRANCH** | `` | `(ram, 0x5d1dd0, 1)` | Unconditional jump to target address |
| 590 | `0x5d1d80` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 591 | `0x5d1d80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 592 | `0x5d1d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5d1d84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 594 | `0x5d1d84` | **CBRANCH** | `` | `(ram, 0x5d1dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 595 | `0x5d1d84` | **COPY** | `(unique, 0x100002a7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 596 | `0x5d1d8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 597 | `0x5d1d8c` | **CBRANCH** | `` | `(ram, 0x5d1dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 598 | `0x5d1d90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x5d1d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5d1d94` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x5d1d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5d1d98` | **COPY** | `(unique, 0x10000e9c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 603 | `0x5d1d9c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 604 | `0x5d1d9c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 605 | `0x5d1d9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5d1d9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000e9c, 8), (unique, 0x10000ea4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5d1d9c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5d1d9c` | **PTRADD** | `(unique, 0x100011bb, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x5d1d9c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5d1d9c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x5d1d9c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100011bb, 8)` | Type cast without changing bit representation |
| 612 | `0x5d1da0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 613 | `0x5d1da0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5d1da4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 615 | `0x5d1dac` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x100011c3, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 616 | `0x5d1dac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 617 | `0x5d1dac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000e44, 4), (unique, 0x10000e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5d1dac` | **COPY** | `(unique, 0x10000e44, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 619 | `0x5d1dac` | **COPY** | `(unique, 0x10000e48, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 620 | `0x5d1dac` | **CAST** | `(unique, 0x100011c3, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 621 | `0x5d1db4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x100011c7, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 622 | `0x5d1db4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x5d1db4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000e3c, 4), (unique, 0x10000e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5d1db4` | **COPY** | `(unique, 0x10000e3c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 625 | `0x5d1db4` | **COPY** | `(unique, 0x10000e40, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 626 | `0x5d1db4` | **CAST** | `(unique, 0x100011c7, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 627 | `0x5d1dbc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x100011cb, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 628 | `0x5d1dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 629 | `0x5d1dbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000e34, 4), (unique, 0x10000e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5d1dbc` | **COPY** | `(unique, 0x10000e34, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 631 | `0x5d1dbc` | **COPY** | `(unique, 0x10000e38, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 632 | `0x5d1dbc` | **CAST** | `(unique, 0x100011cb, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 633 | `0x5d1dc0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 634 | `0x5d1dc0` | **CBRANCH** | `` | `(ram, 0x5d1d9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 635 | `0x5d1dc0` | **COPY** | `(unique, 0x10000ea4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 636 | `0x5d1dc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 637 | `0x5d1dc8` | **BRANCH** | `` | `(ram, 0x5d1dd0, 1)` | Unconditional jump to target address |
| 638 | `0x5d1dcc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 639 | `0x5d1dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 640 | `0x5d1dd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x100002a7, 4), (unique, 0x22f00, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5d1dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5d1dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x5d1dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5d1dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 645 | `0x5d1dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5d1ddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 647 | `0x5d1ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5d1de0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise OR |
| 649 | `0x5d1de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 650 | `0x5d1de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5d1dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 652 | `0x5d1dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 653 | `0x5d1e10` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x1000102e, 8)` | Load value from memory address |
| 654 | `0x5d1e10` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 655 | `0x5d1e10` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x10001046, 8)` | Load value from memory address |
| 656 | `0x5d1e10` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 657 | `0x5d1e10` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8)` | Load value from memory address |
| 658 | `0x5d1e10` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 659 | `0x5d1e10` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x10001076, 8)` | Load value from memory address |
| 660 | `0x5d1e10` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 661 | `0x5d1e10` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8)` | Load value from memory address |
| 662 | `0x5d1e10` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 663 | `0x5d1e10` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (unique, 0x100010a6, 8)` | Load value from memory address |
| 664 | `0x5d1e10` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 665 | `0x5d1e10` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000ec4, 8), (unique, 0x10000ecc, 8), (unique, 0x10000ecc...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5d1e10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000ef4, 8), (unique, 0x10000efc, 8), (unique, 0x10000efc...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5d1e10` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000f24, 8), (unique, 0x10000f2c, 8), (unique, 0x10000f2c...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5d1e10` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x5d1e10` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5d1e10` | **PTRADD** | `(unique, 0x100006bb, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x5d1e10` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5d1e10` | **PTRADD** | `(unique, 0x100006d3, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x5d1e10` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5d1e10` | **PTRADD** | `(unique, 0x100006eb, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x5d1e10` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5d1e10` | **PTRADD** | `(unique, 0x10000703, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5d1e10` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5d1e10` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5d1e10` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5d1e10` | **INT_ADD** | `(unique, 0x1000103e, 8)` | `(unique, 0x10001036, 8), (const, 0x2, 8)` | Integer addition |
| 691 | `0x5d1e10` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000066b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x1000067b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5d1e10` | **INT_ADD** | `(unique, 0x10001056, 8)` | `(unique, 0x1000104e, 8), (const, 0x2, 8)` | Integer addition |
| 694 | `0x5d1e10` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000068b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5d1e10` | **INT_ADD** | `(unique, 0x1000106e, 8)` | `(unique, 0x10001066, 8), (const, 0x2, 8)` | Integer addition |
| 697 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5d1e10` | **INT_ADD** | `(unique, 0x10001086, 8)` | `(unique, 0x1000107e, 8), (const, 0x2, 8)` | Integer addition |
| 699 | `0x5d1e10` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0x100006f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5d1e10` | **INT_ADD** | `(unique, 0x1000109e, 8)` | `(unique, 0x10001096, 8), (const, 0x2, 8)` | Integer addition |
| 702 | `0x5d1e10` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000070b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5d1e10` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5d1e10` | **INT_ADD** | `(unique, 0x100010b6, 8)` | `(unique, 0x100010ae, 8), (const, 0x2, 8)` | Integer addition |
| 705 | `0x5d1e10` | **CAST** | `(unique, 0x1000102e, 8)` | `(unique, 0x10000aeb, 8)` | Type cast without changing bit representation |
| 706 | `0x5d1e10` | **CAST** | `(unique, 0x10001036, 8)` | `(unique, 0x10000afb, 8)` | Type cast without changing bit representation |
| 707 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000103e, 8)` | Type cast without changing bit representation |
| 708 | `0x5d1e10` | **CAST** | `(unique, 0x10001046, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 709 | `0x5d1e10` | **CAST** | `(unique, 0x1000104e, 8)` | `(unique, 0x10000b13, 8)` | Type cast without changing bit representation |
| 710 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001056, 8)` | Type cast without changing bit representation |
| 711 | `0x5d1e10` | **CAST** | `(unique, 0x1000105e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 712 | `0x5d1e10` | **CAST** | `(unique, 0x10001066, 8)` | `(unique, 0x10000b2b, 8)` | Type cast without changing bit representation |
| 713 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000106e, 8)` | Type cast without changing bit representation |
| 714 | `0x5d1e10` | **CAST** | `(unique, 0x10001076, 8)` | `(unique, 0x10000af3, 8)` | Type cast without changing bit representation |
| 715 | `0x5d1e10` | **CAST** | `(unique, 0x1000107e, 8)` | `(unique, 0x10000b3b, 8)` | Type cast without changing bit representation |
| 716 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001086, 8)` | Type cast without changing bit representation |
| 717 | `0x5d1e10` | **CAST** | `(unique, 0x1000108e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 718 | `0x5d1e10` | **CAST** | `(unique, 0x10001096, 8)` | `(unique, 0x10000b53, 8)` | Type cast without changing bit representation |
| 719 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000109e, 8)` | Type cast without changing bit representation |
| 720 | `0x5d1e10` | **CAST** | `(unique, 0x100010a6, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 721 | `0x5d1e10` | **CAST** | `(unique, 0x100010ae, 8)` | `(unique, 0x10000b6b, 8)` | Type cast without changing bit representation |
| 722 | `0x5d1e10` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100010b6, 8)` | Type cast without changing bit representation |
| 723 | `0x5d1e14` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 724 | `0x5d1e18` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 725 | `0x5d1e18` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 726 | `0x5d1e18` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 727 | `0x5d1e18` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 728 | `0x5d1e1c` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 729 | `0x5d1e1c` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 730 | `0x5d1e1c` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 731 | `0x5d1e1c` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 732 | `0x5d1e20` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 733 | `0x5d1e20` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 734 | `0x5d1e20` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 735 | `0x5d1e20` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 736 | `0x5d1e20` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 737 | `0x5d1e20` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 738 | `0x5d1e20` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 739 | `0x5d1e24` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x1000009e, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 740 | `0x5d1e24` | **PIECE** | `(unique, 0x1000009e, 8)` | `(unique, 0x100000a2, 4), (unique, 0x1000009e, 4)` | Concatenate two values into a larger one |
| 741 | `0x5d1e24` | **PIECE** | `(unique, 0x1000009e, 12)` | `(unique, 0x100000a6, 4), (unique, 0x1000009e, 8)` | Concatenate two values into a larger one |
| 742 | `0x5d1e24` | **PIECE** | `(unique, 0x1000009e, 16)` | `(unique, 0x100000aa, 4), (unique, 0x1000009e, 12)` | Concatenate two values into a larger one |
| 743 | `0x5d1e24` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 744 | `0x5d1e24` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 745 | `0x5d1e24` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 746 | `0x5d1e24` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 747 | `0x5d1e28` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x100000e6, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 748 | `0x5d1e28` | **PIECE** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000ea, 4), (unique, 0x100000e6, 4)` | Concatenate two values into a larger one |
| 749 | `0x5d1e28` | **PIECE** | `(unique, 0x100000e6, 12)` | `(unique, 0x100000ee, 4), (unique, 0x100000e6, 8)` | Concatenate two values into a larger one |
| 750 | `0x5d1e28` | **PIECE** | `(unique, 0x100000e6, 16)` | `(unique, 0x100000f2, 4), (unique, 0x100000e6, 12)` | Concatenate two values into a larger one |
| 751 | `0x5d1e28` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 752 | `0x5d1e28` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 753 | `0x5d1e28` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 754 | `0x5d1e28` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 755 | `0x5d1e2c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 756 | `0x5d1e2c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 757 | `0x5d1e2c` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 758 | `0x5d1e2c` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 759 | `0x5d1e2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 760 | `0x5d1e2c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 761 | `0x5d1e2c` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x5d1e2c` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x5d1e30` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 764 | `0x5d1e34` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 765 | `0x5d1e34` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 766 | `0x5d1e34` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 767 | `0x5d1e34` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 768 | `0x5d1e34` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x5d1e34` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x5d1e34` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x5d1e34` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x5d1e38` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 773 | `0x5d1e38` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 774 | `0x5d1e38` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 775 | `0x5d1e38` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 776 | `0x5d1e38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 777 | `0x5d1e38` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x5d1e38` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x5d1e38` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7b, 8), (register, 0x5080, 4)` | Store value to memory address |
| 781 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 782 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 783 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b83, 8), (register, 0x5084, 4)` | Store value to memory address |
| 784 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 785 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 786 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8b, 8), (register, 0x5088, 4)` | Store value to memory address |
| 787 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 788 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 789 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8), (register, 0x508c, 4)` | Store value to memory address |
| 790 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 791 | `0x5d1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 792 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5d1e3c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x5d1e3c` | **PTRADD** | `(unique, 0x10000773, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x5d1e3c` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5d1e3c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x5d1e3c` | **PTRADD** | `(unique, 0x100007b3, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5d1e3c` | **PTRADD** | `(unique, 0x100007cb, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5d1e3c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5d1e3c` | **PTRADD** | `(unique, 0x100007f3, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5d1e3c` | **PTRADD** | `(unique, 0x1000080b, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5d1e3c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5d1e3c` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000743, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000753, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000793, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5d1e3c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000813, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5d1e40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 827 | `0x5d1e40` | **CBRANCH** | `` | `(ram, 0x5d1e10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 828 | `0x5d1e40` | **COPY** | `(unique, 0x10000ec4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 829 | `0x5d1e40` | **COPY** | `(unique, 0x10000ef4, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 830 | `0x5d1e40` | **COPY** | `(unique, 0x10000f24, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 831 | `0x5d1e44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x5d1e44` | **CBRANCH** | `` | `(ram, 0x5d1bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 833 | `0x5d1e5c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8)` | Load value from memory address |
| 834 | `0x5d1e5c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 835 | `0x5d1e5c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x10001116, 8)` | Load value from memory address |
| 836 | `0x5d1e5c` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 837 | `0x5d1e5c` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (unique, 0x1000112e, 8)` | Load value from memory address |
| 838 | `0x5d1e5c` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 839 | `0x5d1e5c` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x10001146, 8)` | Load value from memory address |
| 840 | `0x5d1e5c` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 841 | `0x5d1e5c` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (unique, 0x1000115e, 8)` | Load value from memory address |
| 842 | `0x5d1e5c` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 843 | `0x5d1e5c` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (unique, 0x10001176, 8)` | Load value from memory address |
| 844 | `0x5d1e5c` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 845 | `0x5d1e5c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000eac, 8), (unique, 0x10000eb4, 8), (unique, 0x10000eb4...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5d1e5c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000edc, 8), (unique, 0x10000ee4, 8), (unique, 0x10000ee4...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5d1e5c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000f0c, 8), (unique, 0x10000f14, 8), (unique, 0x10000f14...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5d1e5c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x5d1e5c` | **PTRADD** | `(unique, 0x10000893, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5d1e5c` | **PTRADD** | `(unique, 0x100008ab, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5d1e5c` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5d1e5c` | **PTRADD** | `(unique, 0x100008db, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x5d1e5c` | **PTRADD** | `(unique, 0x100008f3, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5d1e5c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x1000110e, 8)` | `(unique, 0x10001106, 8), (const, 0x2, 8)` | Integer addition |
| 871 | `0x5d1e5c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000843, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000853, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x10001126, 8)` | `(unique, 0x1000111e, 8), (const, 0x2, 8)` | Integer addition |
| 874 | `0x5d1e5c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000873, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x1000113e, 8)` | `(unique, 0x10001136, 8), (const, 0x2, 8)` | Integer addition |
| 877 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x1000089b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x10001156, 8)` | `(unique, 0x1000114e, 8), (const, 0x2, 8)` | Integer addition |
| 879 | `0x5d1e5c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x100008cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x1000116e, 8)` | `(unique, 0x10001166, 8), (const, 0x2, 8)` | Integer addition |
| 882 | `0x5d1e5c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5d1e5c` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x100008fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5d1e5c` | **INT_ADD** | `(unique, 0x10001186, 8)` | `(unique, 0x1000117e, 8), (const, 0x2, 8)` | Integer addition |
| 885 | `0x5d1e5c` | **CAST** | `(unique, 0x100010fe, 8)` | `(unique, 0x10000bdb, 8)` | Type cast without changing bit representation |
| 886 | `0x5d1e5c` | **CAST** | `(unique, 0x10001106, 8)` | `(unique, 0x10000beb, 8)` | Type cast without changing bit representation |
| 887 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000110e, 8)` | Type cast without changing bit representation |
| 888 | `0x5d1e5c` | **CAST** | `(unique, 0x10001116, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 889 | `0x5d1e5c` | **CAST** | `(unique, 0x1000111e, 8)` | `(unique, 0x10000c03, 8)` | Type cast without changing bit representation |
| 890 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001126, 8)` | Type cast without changing bit representation |
| 891 | `0x5d1e5c` | **CAST** | `(unique, 0x1000112e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 892 | `0x5d1e5c` | **CAST** | `(unique, 0x10001136, 8)` | `(unique, 0x10000c1b, 8)` | Type cast without changing bit representation |
| 893 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000113e, 8)` | Type cast without changing bit representation |
| 894 | `0x5d1e5c` | **CAST** | `(unique, 0x10001146, 8)` | `(unique, 0x10000be3, 8)` | Type cast without changing bit representation |
| 895 | `0x5d1e5c` | **CAST** | `(unique, 0x1000114e, 8)` | `(unique, 0x10000c2b, 8)` | Type cast without changing bit representation |
| 896 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001156, 8)` | Type cast without changing bit representation |
| 897 | `0x5d1e5c` | **CAST** | `(unique, 0x1000115e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 898 | `0x5d1e5c` | **CAST** | `(unique, 0x10001166, 8)` | `(unique, 0x10000c43, 8)` | Type cast without changing bit representation |
| 899 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000116e, 8)` | Type cast without changing bit representation |
| 900 | `0x5d1e5c` | **CAST** | `(unique, 0x10001176, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 901 | `0x5d1e5c` | **CAST** | `(unique, 0x1000117e, 8)` | `(unique, 0x10000c5b, 8)` | Type cast without changing bit representation |
| 902 | `0x5d1e5c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001186, 8)` | Type cast without changing bit representation |
| 903 | `0x5d1e60` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 904 | `0x5d1e64` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 905 | `0x5d1e64` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 906 | `0x5d1e64` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 907 | `0x5d1e64` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 908 | `0x5d1e68` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 909 | `0x5d1e68` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 910 | `0x5d1e68` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 911 | `0x5d1e68` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 912 | `0x5d1e6c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 913 | `0x5d1e6c` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 914 | `0x5d1e6c` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 915 | `0x5d1e6c` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 916 | `0x5d1e6c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 917 | `0x5d1e6c` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 918 | `0x5d1e6c` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 919 | `0x5d1e70` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x1000007a, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 920 | `0x5d1e70` | **PIECE** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000007e, 4), (unique, 0x1000007a, 4)` | Concatenate two values into a larger one |
| 921 | `0x5d1e70` | **PIECE** | `(unique, 0x1000007a, 12)` | `(unique, 0x10000082, 4), (unique, 0x1000007a, 8)` | Concatenate two values into a larger one |
| 922 | `0x5d1e70` | **PIECE** | `(unique, 0x1000007a, 16)` | `(unique, 0x10000086, 4), (unique, 0x1000007a, 12)` | Concatenate two values into a larger one |
| 923 | `0x5d1e70` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 924 | `0x5d1e70` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 925 | `0x5d1e70` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 926 | `0x5d1e70` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 927 | `0x5d1e74` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x100000c2, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 928 | `0x5d1e74` | **PIECE** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000c6, 4), (unique, 0x100000c2, 4)` | Concatenate two values into a larger one |
| 929 | `0x5d1e74` | **PIECE** | `(unique, 0x100000c2, 12)` | `(unique, 0x100000ca, 4), (unique, 0x100000c2, 8)` | Concatenate two values into a larger one |
| 930 | `0x5d1e74` | **PIECE** | `(unique, 0x100000c2, 16)` | `(unique, 0x100000ce, 4), (unique, 0x100000c2, 12)` | Concatenate two values into a larger one |
| 931 | `0x5d1e74` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 932 | `0x5d1e74` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 933 | `0x5d1e74` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 934 | `0x5d1e74` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 935 | `0x5d1e78` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 936 | `0x5d1e78` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 937 | `0x5d1e78` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 938 | `0x5d1e78` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 939 | `0x5d1e78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 940 | `0x5d1e78` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 941 | `0x5d1e78` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 942 | `0x5d1e78` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x5d1e7c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 944 | `0x5d1e80` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 945 | `0x5d1e80` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 946 | `0x5d1e80` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 947 | `0x5d1e80` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 948 | `0x5d1e80` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 949 | `0x5d1e80` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x5d1e80` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 951 | `0x5d1e80` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x5d1e84` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 953 | `0x5d1e84` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 954 | `0x5d1e84` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 955 | `0x5d1e84` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 956 | `0x5d1e84` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x5d1e84` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 958 | `0x5d1e84` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 959 | `0x5d1e84` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 960 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8), (register, 0x5080, 4)` | Store value to memory address |
| 961 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 962 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 963 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c73, 8), (register, 0x5084, 4)` | Store value to memory address |
| 964 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 965 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 966 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7b, 8), (register, 0x5088, 4)` | Store value to memory address |
| 967 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 968 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 969 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c83, 8), (register, 0x508c, 4)` | Store value to memory address |
| 970 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 971 | `0x5d1e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 972 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5d1e88` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5d1e88` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5d1e88` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5d1e88` | **PTRADD** | `(unique, 0x1000094b, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5d1e88` | **PTRADD** | `(unique, 0x10000963, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x5d1e88` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5d1e88` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5d1e88` | **PTRADD** | `(unique, 0x1000098b, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5d1e88` | **PTRADD** | `(unique, 0x100009a3, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x5d1e88` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x100009a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5d1e88` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x5d1e88` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5d1e88` | **PTRADD** | `(unique, 0x100009cb, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x5d1e88` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5d1e88` | **PTRADD** | `(unique, 0x100009e3, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x5d1e88` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5d1e88` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000983, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5d1e88` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x100009c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000091b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000092b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000953, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000096b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000993, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100009ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100009d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x5d1e88` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100009eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x5d1e8c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1007 | `0x5d1e8c` | **CBRANCH** | `` | `(ram, 0x5d1e5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x5d1e8c` | **COPY** | `(unique, 0x10000eac, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1009 | `0x5d1e8c` | **COPY** | `(unique, 0x10000edc, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1010 | `0x5d1e8c` | **COPY** | `(unique, 0x10000f0c, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1011 | `0x5d1e90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1012 | `0x5d1e90` | **CBRANCH** | `` | `(ram, 0x5d1ca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 3580 | 3580 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 3580 | 3581 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 3581 | 3582 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 3582 | 3583 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 128 | 3583 | 3455 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3505 | 3505 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3505 | 3506 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3506 | 4275 | 769 |
| local_9a | (stack, 0xffffffffffffff66, 1) | ? | — | 3625 | 3625 | 0 |
| local_9a | (stack, 0xffffffffffffff66, 1) | ? | — | 3625 | 3626 | 1 |
| local_9a | (stack, 0xffffffffffffff66, 1) | ? | — | 3626 | 3627 | 1 |
| local_9a | (stack, 0xffffffffffffff66, 1) | ? | — | 3627 | 3628 | 1 |
| local_9a | (stack, 0xffffffffffffff66, 1) | ? | — | 144 | 3628 | 3484 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3640 | 3640 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3640 | 3641 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3469 | 3642 | 173 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3642 | 3643 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3470 | 3643 | 173 |
| local_9e | (stack, 0xffffffffffffff62, 2) | ? | — | 3595 | 3595 | 0 |
| local_9e | (stack, 0xffffffffffffff62, 2) | ? | — | 3595 | 3596 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 2) | ? | — | 3596 | 3597 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 2) | ? | — | 3597 | 3598 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 2) | ? | — | 136 | 3598 | 3462 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 3610 | 3610 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 3610 | 3611 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 3611 | 3612 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 3612 | 3613 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 152 | 3613 | 3461 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3685 | 3685 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3685 | 3686 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3686 | 3687 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3687 | 3688 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 261 | 3927 | 3666 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3700 | 3700 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3700 | 3701 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3701 | 3702 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3702 | 3703 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3703 | 3714 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3704 | 3714 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3705 | 3714 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3705 | 3713 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 455 | 3930 | 3475 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3655 | 3655 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3655 | 3656 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3656 | 3657 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3657 | 3658 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 205 | 3925 | 3720 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3670 | 3670 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3670 | 3671 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3671 | 3672 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3672 | 3673 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 233 | 3926 | 3693 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3745 | 3745 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3745 | 3746 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3746 | 3747 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3747 | 3748 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3748 | 3759 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3749 | 3759 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3750 | 3759 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3750 | 3758 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3751 | 3758 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3751 | 3752 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3752 | 3757 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 671 | 4305 | 3634 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3753 | 3754 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3754 | 3755 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3473 | 3755 | 282 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3760 | 3760 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3760 | 3761 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3761 | 3762 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3762 | 3763 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3763 | 3774 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3764 | 3774 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 365 | 4306 | 3941 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3765 | 3773 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3766 | 3773 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3766 | 3767 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3767 | 3772 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3768 | 3772 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3768 | 3769 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3769 | 3770 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3482 | 3770 | 288 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3715 | 3715 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3715 | 3716 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3716 | 3717 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3717 | 3718 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 275 | 4303 | 4028 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3719 | 3729 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3720 | 3729 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3720 | 3728 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3721 | 3728 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3721 | 3722 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3722 | 3727 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3723 | 3727 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3723 | 3724 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3724 | 3725 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3725 | 4010 | 285 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3730 | 3730 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3730 | 3731 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3731 | 3732 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3732 | 3733 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 188 | 3744 | 3556 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3734 | 3744 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3735 | 4362 | 627 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3735 | 3743 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3736 | 3743 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3736 | 3737 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3737 | 3742 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3738 | 3742 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3738 | 3739 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3739 | 3740 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3740 | 4425 | 685 |
| bVar8 | (unique, 0x3b200, 1) | ? | — | 969 | 3424 | 2455 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 56 | 80 | 24 |
| bVar8 | (unique, 0x10000f3c, 1) | ? | — | 3424 | 4343 | 919 |
| bVar8 | (unique, 0x10000f3d, 1) | ? | — | 3424 | 4344 | 920 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 272 | 1613 | 1341 |
| pCVar7 | (unique, 0x10000e4c, 8) | ? | — | 1613 | 4313 | 2700 |
| pCVar7 | (unique, 0x10000e54, 8) | ? | — | 1613 | 4314 | 2701 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 1042 | 1056 | 14 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 907 | 3431 | 2524 |
| auVar29 | (unique, 0x1000009e, 16) | ? | — | 1305 | 2971 | 1666 |
| auVar29 | (register, 0x5020, 16) | ? | — | 1313 | 2520 | 1207 |
| auVar29 | (register, 0x5020, 16) | ? | — | 1203 | 2519 | 1316 |
| auVar30 | (unique, 0x1000007a, 16) | ? | — | 1195 | 2968 | 1773 |
| auVar30 | (register, 0x5040, 16) | ? | — | 1305 | 2861 | 1556 |
| auVar31 | (unique, 0x100000e6, 16) | ? | — | 1306 | 3091 | 1785 |
| auVar31 | (register, 0x5040, 16) | ? | — | 1195 | 2860 | 1665 |
| auVar31 | (register, 0x5060, 16) | ? | — | 1306 | 2918 | 1612 |
| auVar11 | (unique, 0x100000c2, 16) | ? | — | 1196 | 3088 | 1892 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 104 | 4426 | 4322 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 985 | 4021 | 3036 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1132 | 3442 | 2310 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 68 | 88 | 20 |
| uVar12 | (unique, 0x10000e20, 4) | ? | — | 392 | 4363 | 3971 |
| uVar12 | (unique, 0x10000e34, 4) | ? | — | 1606 | 4307 | 2701 |
| uVar12 | (unique, 0x10000e38, 4) | ? | — | 1606 | 4308 | 2702 |
| uVar12 | (register, 0x4000, 4) | ? | — | 460 | 4372 | 3912 |
| uVar12 | (register, 0x4000, 4) | ? | — | 676 | 4399 | 3723 |
| uVar12 | (register, 0x4050, 4) | ? | — | 1092 | 4312 | 3220 |
| uVar12 | (register, 0x4050, 4) | ? | — | 3441 | 3442 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 668 | 1979 | 1311 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 469 | 4335 | 3866 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1357 | 1979 | 622 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 884 | 1977 | 1093 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 685 | 4332 | 3647 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1247 | 1977 | 730 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 362 | 1981 | 1619 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 282 | 3955 | 3673 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1359 | 1981 | 622 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 452 | 1980 | 1528 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 372 | 3961 | 3589 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1358 | 1980 | 622 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1132 | 3459 | 2327 |
| iVar17 | (unique, 0x100002a7, 4) | ? | — | 3459 | 3908 | 449 |
| iVar17 | (register, 0x4048, 4) | ? | — | 998 | 3459 | 2461 |
| iVar17 | (register, 0x4048, 4) | ? | — | 3455 | 3459 | 4 |
| iVar17 | (register, 0x4048, 4) | ? | — | 3458 | 3459 | 1 |
| psVar16 | (unique, 0x23700, 8) | ? | — | 2060 | 4396 | 2336 |
| psVar16 | (unique, 0x23700, 8) | ? | — | 2060 | 3981 | 1921 |
| psVar16 | (unique, 0x23700, 8) | ? | — | 2058 | 4423 | 2365 |
| psVar16 | (unique, 0x23700, 8) | ? | — | 2058 | 4001 | 1943 |
| psVar16 | (register, 0x4040, 8) | ? | — | 624 | 3981 | 3357 |
| psVar16 | (register, 0x4040, 8) | ? | — | 840 | 4001 | 3161 |
| lVar19 | (unique, 0x10000e18, 8) | ? | — | 3954 | 4303 | 349 |
| lVar19 | (unique, 0x10000e24, 8) | ? | — | 3931 | 4305 | 374 |
| lVar19 | (unique, 0x10000e2c, 8) | ? | — | 3960 | 4306 | 346 |
| lVar19 | (register, 0x4048, 8) | ? | — | 555 | 3972 | 3417 |
| lVar19 | (register, 0x4048, 8) | ? | — | 504 | 4329 | 3825 |
| lVar19 | (register, 0x4048, 8) | ? | — | 539 | 2095 | 1556 |
| lVar19 | (register, 0x4048, 8) | ? | — | 771 | 3992 | 3221 |
| lVar19 | (register, 0x4048, 8) | ? | — | 720 | 4326 | 3606 |
| lVar19 | (register, 0x4048, 8) | ? | — | 755 | 2092 | 1337 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1081 | 2090 | 1009 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1043 | 2090 | 1047 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1081 | 2090 | 1009 |
| puVar18 | (unique, 0x10000e7c, 8) | ? | — | 2098 | 4319 | 2221 |
| puVar18 | (unique, 0x10000e84, 8) | ? | — | 2098 | 4320 | 2222 |
| puVar18 | (unique, 0x10000e8c, 8) | ? | — | 2100 | 4321 | 2221 |
| puVar18 | (unique, 0x10000e94, 8) | ? | — | 2100 | 4322 | 2222 |
| puVar18 | (register, 0x4048, 8) | ? | — | 322 | 2100 | 1778 |
| puVar18 | (register, 0x4048, 8) | ? | — | 412 | 2098 | 1686 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 537 | 4374 | 3837 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 753 | 4401 | 3648 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 343 | 4361 | 4018 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 433 | 4370 | 3937 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1122 | 4308 | 3186 |
| uVar4 | (unique, 0x10000e3c, 4) | ? | — | 1609 | 4309 | 2700 |
| uVar4 | (unique, 0x10000e40, 4) | ? | — | 1609 | 4310 | 2701 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1107 | 4310 | 3203 |
| uVar3 | (unique, 0x10000e44, 4) | ? | — | 1610 | 4311 | 2701 |
| uVar3 | (unique, 0x10000e48, 4) | ? | — | 1610 | 4312 | 2702 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 244 | 1615 | 1371 |
| pCVar6 | (unique, 0x10000e5c, 8) | ? | — | 1615 | 4315 | 2700 |
| pCVar6 | (unique, 0x10000e64, 8) | ? | — | 1615 | 4316 | 2701 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 216 | 1616 | 1400 |
| pCVar5 | (unique, 0x10000e6c, 8) | ? | — | 1616 | 4317 | 2701 |
| pCVar5 | (unique, 0x10000e74, 8) | ? | — | 1616 | 4318 | 2702 |
| size | (register, 0x4008, 4) | ? | — | 68 | 68 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 50 | 99 | 49 |
| pColModelName | (register, 0x4018, 8) | ? | — | — | — | — |
| colModel | (register, 0x4010, 8) | ? | — | 3911 | 4025 | 114 |
| lVar21 | (unique, 0x10000eac, 8) | ? | — | 2198 | 4325 | 2127 |
| lVar21 | (unique, 0x10000eb4, 8) | ? | — | 2198 | 4326 | 2128 |
| lVar21 | (unique, 0x10000ec4, 8) | ? | — | 2202 | 4328 | 2126 |
| lVar21 | (unique, 0x10000ecc, 8) | ? | — | 2202 | 4329 | 2127 |
| lVar21 | (register, 0x4050, 8) | ? | — | 578 | 2138 | 1560 |
| lVar21 | (register, 0x4050, 8) | ? | — | 557 | 2138 | 1581 |
| lVar21 | (register, 0x4050, 8) | ? | — | 578 | 2138 | 1560 |
| lVar21 | (register, 0x4050, 8) | ? | — | 794 | 2136 | 1342 |
| lVar21 | (register, 0x4050, 8) | ? | — | 773 | 2136 | 1363 |
| lVar21 | (register, 0x4050, 8) | ? | — | 794 | 2136 | 1342 |
| lVar21 | (register, 0x4060, 8) | ? | — | 1283 | 2202 | 919 |
| lVar21 | (register, 0x4060, 8) | ? | — | 1283 | 4328 | 3045 |
| lVar21 | (register, 0x4060, 8) | ? | — | 1173 | 2198 | 1025 |
| lVar21 | (register, 0x4060, 8) | ? | — | 1173 | 4325 | 3152 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 2142 | 4356 | 2214 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 2142 | 4156 | 2014 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 2140 | 4365 | 2225 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 2140 | 4160 | 2020 |
| puVar20 | (register, 0x4050, 8) | ? | — | 331 | 4360 | 4029 |
| puVar20 | (register, 0x4050, 8) | ? | — | 421 | 4369 | 3948 |
| piVar23 | (unique, 0x10000e9c, 8) | ? | — | 2168 | 4323 | 2155 |
| piVar23 | (unique, 0x10000ea4, 8) | ? | — | 2168 | 4324 | 2156 |
| piVar23 | (register, 0x4058, 8) | ? | — | 1079 | 4020 | 2941 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 2174 | 4163 | 1989 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 2174 | 3983 | 1809 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 2170 | 4169 | 1999 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 2170 | 4003 | 1833 |
| pRVar22 | (register, 0x4058, 8) | ? | — | 622 | 3983 | 3361 |
| pRVar22 | (register, 0x4058, 8) | ? | — | 838 | 4003 | 3165 |
| pCVar25 | (unique, 0x10000f0c, 8) | ? | — | 2252 | 4337 | 2085 |
| pCVar25 | (unique, 0x10000f14, 8) | ? | — | 2252 | 4338 | 2086 |
| pCVar25 | (unique, 0x10000f24, 8) | ? | — | 2256 | 4340 | 2084 |
| pCVar25 | (unique, 0x10000f2c, 8) | ? | — | 2256 | 4341 | 2085 |
| pCVar25 | (register, 0x4070, 8) | ? | — | 2256 | 4054 | 1798 |
| pCVar25 | (register, 0x4070, 8) | ? | — | 2252 | 4113 | 1861 |
| pCVar24 | (unique, 0x10000edc, 8) | ? | — | 2227 | 4331 | 2104 |
| pCVar24 | (unique, 0x10000ee4, 8) | ? | — | 2227 | 4332 | 2105 |
| pCVar24 | (unique, 0x10000ef4, 8) | ? | — | 2231 | 4334 | 2103 |
| pCVar24 | (unique, 0x10000efc, 8) | ? | — | 2231 | 4335 | 2104 |
| pCVar24 | (register, 0x4068, 8) | ? | — | 2231 | 4084 | 1853 |
| pCVar24 | (register, 0x4068, 8) | ? | — | 2227 | 4143 | 1916 |
| sVar27 | (register, 0x5020, 2) | ? | — | 624 | 637 | 13 |
| sVar27 | (register, 0x5020, 2) | ? | — | 840 | 853 | 13 |
| uVar26 | (register, 0x4040, 8) | ? | — | 320 | 2064 | 1744 |
| uVar26 | (register, 0x4040, 8) | ? | — | 302 | 2064 | 1762 |
| uVar26 | (register, 0x4040, 8) | ? | — | 320 | 2064 | 1744 |
| uVar26 | (register, 0x4040, 8) | ? | — | 410 | 2062 | 1652 |
| uVar26 | (register, 0x4040, 8) | ? | — | 392 | 2062 | 1670 |
| uVar26 | (register, 0x4040, 8) | ? | — | 410 | 2062 | 1652 |
| uVar26 | (register, 0x4050, 8) | ? | — | 499 | 3969 | 3470 |
| uVar26 | (register, 0x4050, 8) | ? | — | 715 | 3989 | 3274 |
| uVar26 | (register, 0x40b0, 8) | ? | — | 279 | 4354 | 4075 |
| auVar28 | (register, 0x5020, 16) | ? | — | 1203 | 2788 | 1585 |
| auVar32 | (register, 0x5020, 16) | ? | — | 1313 | 2786 | 1473 |
| auVar32 | (register, 0x5060, 16) | ? | — | 1196 | 2917 | 1721 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef uint32 dword | 1 |
| pData | uint8 * | 1 |
| pColModelName | char * | 1 |
| colModel | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5d1ae0 | INDIRECT@0x5d1af8, MULTIEQUAL@0x5d1b50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5d1b50 | INT_EQUAL@0x5d1b5c, INT_ADD@0x5d1b80 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5d1ae0 | INDIRECT@0x5d1af8, MULTIEQUAL@0x5d1b50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5d1b50 | INDIRECT@0x5d1b64, MULTIEQUAL@0x5d1c38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5d1c38 | COPY@0x5d1c38, INT_EQUAL@0x5d1c44, INDIRECT@0x5d1c4c, MULTIEQUAL@0x5d1d20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5d1d20 | INT_EQUAL@0x5d1d3c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d1ae0 | COPY@0x5d1ae0, INT_EQUAL@0x5d1aec, INDIRECT@0x5d1af8, MULTIEQUAL@0x5d1b50 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d1b50 | INDIRECT@0x5d1b64, MULTIEQUAL@0x5d1c38 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d1c38 | INDIRECT@0x5d1c4c, MULTIEQUAL@0x5d1d20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d1d20 | INT_EQUAL@0x5d1d44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d1ae0 | INDIRECT@0x5d1af8, MULTIEQUAL@0x5d1b50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d1b50 | INDIRECT@0x5d1b64, MULTIEQUAL@0x5d1c38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d1c38 | INDIRECT@0x5d1c4c, MULTIEQUAL@0x5d1d20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5d1d20 | INT_ADD@0x5d1d64 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1ae0 | COPY@0x5d1ae0, CAST@0x5d1af0, INDIRECT@0x5d1af8, MULTIEQUAL@0x5d1b50 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1b50 | INDIRECT@0x5d1b64, MULTIEQUAL@0x5d1c38 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1c38 | INDIRECT@0x5d1c4c, MULTIEQUAL@0x5d1d20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1d20 | CAST@0x5d1d50 |
| bVar8 | (unique, 0x3b200, 1) | 0x5d1d50 | STORE@0x5d1d54 |
| pCVar7 | (unique, 0x3b500, 8) | 0x5d1a70 | STORE@0x5d1a74 |
| uVar12 | (unique, 0x3b200, 4) | 0x5d1dbc | MULTIEQUAL@0x5d1d9c, INT_ADD@0x5d1dc4 |
| uVar12 | (register, 0x4050, 4) | 0x5d1d9c | INT_LESSEQUAL@0x5d1dac, COPY@0x5d1dac |
| pCVar15 | (register, 0x4000, 8) | 0x5d1c38 | STORE@0x5d1c3c |
| pCVar15 | (register, 0x4000, 8) | 0x5d1d20 | STORE@0x5d1d24 |
| pCVar14 | (register, 0x4000, 8) | 0x5d1ae0 | STORE@0x5d1ae4 |
| pCVar14 | (register, 0x4000, 8) | 0x5d1b50 | STORE@0x5d1b54 |
| iVar17 | (register, 0x4048, 4) | 0x5d1dd0 | STORE@0x5d1dd0 |
| psVar16 | (register, 0x4040, 8) | 0x5d1be4 | PTRADD@0x5d1be4, PTRADD@0x5d1bfc, LOAD@0x5d1c10, PTRADD@0x5d1c14 |
| psVar16 | (register, 0x4040, 8) | 0x5d1ccc | PTRADD@0x5d1ccc, PTRADD@0x5d1ce4, LOAD@0x5d1cf8, PTRADD@0x5d1cfc |
| lVar19 | (register, 0x4048, 8) | 0x5d1bc0 | INT_MULT@0x5d1bd4, INT_SUB@0x5d1bd8, PTRADD@0x5d1bdc |
| lVar19 | (register, 0x4048, 8) | 0x5d1ca8 | INT_MULT@0x5d1cbc, INT_SUB@0x5d1cc0, PTRADD@0x5d1cc4 |
| lVar19 | (register, 0x4048, 8) | 0x5d1d9c | INT_ADD@0x5d1da4 |
| puVar18 | (register, 0x4048, 8) | 0x5d1aa4 | PTRADD@0x5d1aac, PTRADD@0x5d1ab4, PTRADD@0x5d1abc, PTRADD@0x5d1ac4, PTRADD@0x5d1ad0, ST... |
| puVar18 | (register, 0x4048, 8) | 0x5d1b14 | PTRADD@0x5d1b1c, PTRADD@0x5d1b24, PTRADD@0x5d1b2c, PTRADD@0x5d1b34, PTRADD@0x5d1b40, ST... |
| uVar4 | (unique, 0x3b200, 4) | 0x5d1db4 | INT_LESSEQUAL@0x5d1dbc, COPY@0x5d1dbc |
| uVar3 | (unique, 0x3b200, 4) | 0x5d1dac | INT_LESSEQUAL@0x5d1db4, COPY@0x5d1db4 |
| pCVar6 | (unique, 0x3b500, 8) | 0x5d1a58 | STORE@0x5d1a5c |
| pCVar5 | (unique, 0x3b500, 8) | 0x5d1a40 | STORE@0x5d1a44 |
| lVar21 | (register, 0x4050, 8) | 0x5d1be4 | INT_ADD@0x5d1be8 |
| lVar21 | (register, 0x4050, 8) | 0x5d1ccc | INT_ADD@0x5d1cd0 |
| lVar21 | (register, 0x4060, 8) | 0x5d1e10 | INT_ADD@0x5d1e14 |
| lVar21 | (register, 0x4060, 8) | 0x5d1e5c | INT_ADD@0x5d1e60 |
| puVar20 | (register, 0x4050, 8) | 0x5d1aa4 | PTRADD@0x5d1aa4, PTRADD@0x5d1ab0, LOAD@0x5d1ab8, PTRADD@0x5d1ac0, CAST@0x5d1ac8, PTRADD... |
| puVar20 | (register, 0x4050, 8) | 0x5d1b14 | PTRADD@0x5d1b14, PTRADD@0x5d1b20, LOAD@0x5d1b28, PTRADD@0x5d1b30, CAST@0x5d1b38, PTRADD... |
| piVar23 | (register, 0x4058, 8) | 0x5d1d9c | PTRADD@0x5d1d9c, PTRADD@0x5d1d9c, PTRADD@0x5d1da0, LOAD@0x5d1da0 |
| pRVar22 | (register, 0x4058, 8) | 0x5d1be4 | PTRADD@0x5d1bf8, STORE@0x5d1c0c, PTRADD@0x5d1c24, PTRADD@0x5d1c28 |
| pRVar22 | (register, 0x4058, 8) | 0x5d1ccc | PTRADD@0x5d1ce0, STORE@0x5d1cf4, PTRADD@0x5d1d0c, PTRADD@0x5d1d10 |
| pCVar25 | (register, 0x4070, 8) | 0x5d1e10 | PTRSUB@0x5d1e10, PTRSUB@0x5d1e10, PTRSUB@0x5d1e10, PTRSUB@0x5d1e10, PTRSUB@0x5d1e10, PT... |
| pCVar25 | (register, 0x4070, 8) | 0x5d1e5c | PTRSUB@0x5d1e5c, PTRSUB@0x5d1e5c, PTRSUB@0x5d1e5c, PTRSUB@0x5d1e5c, PTRSUB@0x5d1e5c, PT... |
| pCVar24 | (register, 0x4068, 8) | 0x5d1e10 | PTRSUB@0x5d1e3c, PTRSUB@0x5d1e3c, PTRSUB@0x5d1e3c, PTRADD@0x5d1e3c, PTRADD@0x5d1e3c, PT... |
| pCVar24 | (register, 0x4068, 8) | 0x5d1e5c | PTRSUB@0x5d1e88, PTRSUB@0x5d1e88, PTRSUB@0x5d1e88, PTRADD@0x5d1e88, PTRADD@0x5d1e88, PT... |
| uVar26 | (register, 0x4040, 8) | 0x5d1aa4 | INT_SUB@0x5d1aa8 |
| uVar26 | (register, 0x4040, 8) | 0x5d1b14 | INT_SUB@0x5d1b18 |

### SSA Def-Use Graph

Nodes: 257 | Edges: 768

## Decompiler AST

Nodes: 2086 | Edges: 2085

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d1928 | — |
| block_1 | BlockNode | B1 | 0x5d1de8 | — |
| block_2 | BlockNode | B2 | 0x5d1994 | — |
| block_3 | BlockNode | B3 | 0x5d1a40 | — |
| block_4 | BlockNode | B4 | 0x5d1a40 | — |
| block_5 | BlockNode | B5 | 0x5d1a58 | — |
| block_6 | BlockNode | B6 | 0x5d1a58 | — |
| block_7 | BlockNode | B7 | 0x5d1a70 | — |
| block_8 | BlockNode | B8 | 0x5d1a70 | — |
| block_9 | BlockNode | B9 | 0x5d1adc | — |
| block_10 | BlockNode | B10 | 0x5d1a80 | — |
| block_11 | BlockNode | B11 | 0x5d1a94 | — |
| block_12 | BlockNode | B12 | 0x5d1aa4 | — |
| block_13 | BlockNode | B13 | 0x5d1ae0 | — |
| block_14 | BlockNode | B14 | 0x5d1b4c | — |
| block_15 | BlockNode | B15 | 0x5d1af0 | — |
| block_16 | BlockNode | B16 | 0x5d1b04 | — |
| block_17 | BlockNode | B17 | 0x5d1b14 | — |
| block_18 | BlockNode | B18 | 0x5d1b50 | — |
| block_19 | BlockNode | B19 | 0x5d1c34 | — |
| block_20 | BlockNode | B20 | 0x5d1b60 | — |
| block_21 | BlockNode | B21 | 0x5d1b80 | — |
| block_22 | BlockNode | B22 | 0x5d1b90 | — |
| block_23 | BlockNode | B23 | 0x5d1b9c | — |
| block_24 | BlockNode | B24 | 0x5d1bac | — |
| block_25 | BlockNode | B25 | 0x5d1bbc | — |
| block_26 | BlockNode | B26 | 0x5d1e10 | — |
| block_27 | BlockNode | B27 | 0x5d1e44 | — |
| block_28 | BlockNode | B28 | 0x5d1bc0 | — |
| block_29 | BlockNode | B29 | 0x5d1be4 | — |
| block_30 | BlockNode | B30 | 0x5d1c38 | — |
| block_31 | BlockNode | B31 | 0x5d1d1c | — |
| block_32 | BlockNode | B32 | 0x5d1c48 | — |
| block_33 | BlockNode | B33 | 0x5d1c68 | — |
| block_34 | BlockNode | B34 | 0x5d1c78 | — |
| block_35 | BlockNode | B35 | 0x5d1c84 | — |
| block_36 | BlockNode | B36 | 0x5d1c94 | — |
| block_37 | BlockNode | B37 | 0x5d1ca4 | — |
| block_38 | BlockNode | B38 | 0x5d1e5c | — |
| block_39 | BlockNode | B39 | 0x5d1e90 | — |
| block_40 | BlockNode | B40 | 0x5d1ca8 | — |
| block_41 | BlockNode | B41 | 0x5d1ccc | — |
| block_42 | BlockNode | B42 | 0x5d1d20 | — |
| block_43 | BlockNode | B43 | 0x5d1d50 | — |
| block_44 | BlockNode | B44 | 0x5d1d50 | — |
| block_45 | BlockNode | B45 | 0x5d1d80 | — |
| block_46 | BlockNode | B46 | 0x5d1d88 | — |
| block_47 | BlockNode | B47 | 0x5d1dcc | — |
| block_48 | BlockNode | B48 | 0x5d1d90 | — |
| block_49 | BlockNode | B49 | 0x5d1d9c | — |
| block_50 | BlockNode | B50 | 0x5d1dac | — |
| block_51 | BlockNode | B51 | 0x5d1dac | — |
| block_52 | BlockNode | B52 | 0x5d1db4 | — |
| block_53 | BlockNode | B53 | 0x5d1db4 | — |
| block_54 | BlockNode | B54 | 0x5d1dbc | — |
| block_55 | BlockNode | B55 | 0x5d1dbc | — |
| block_56 | BlockNode | B56 | 0x5d1dc4 | — |
| block_57 | BlockNode | B57 | 0x5d1d78 | — |
| block_58 | BlockNode | B58 | 0x5d1dd0 | — |
| stmt_0 | StmtNode | assignment | 0x5d1944 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d1950 | 1 |
| expr_3 | ExprNode | None (ram, 0x326580, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d1950 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x27, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d1950 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d1950 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d1950 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d1950 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d1950 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d1950 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff62, 2) (stack, 0xffffffffffffff62, 2), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d1950 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d1950 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff66, 1) (stack, 0xffffffffffffff66, 1), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d1950 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d1950 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d1950 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d1950 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d1950 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d1950 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d1950 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d1950 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d1950 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d1954 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5d1960 | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d1960 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d1960 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d1960 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d1960 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d1960 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d1960 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d1960 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff62, 2) (stack, 0xffffffffffffff62, 2), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d1960 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d1960 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff66, 1) (stack, 0xffffffffffffff66, 1), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d1960 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d1960 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d1960 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d1960 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d1960 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d1960 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d1960 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d1960 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d1960 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5d1968 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d1968 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x29, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5d196c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f3e, 8), (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5d196c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d6c, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d196c | 44 |
| expr_89 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d196c | 45 |
| expr_91 | ExprNode | (unique, 0x100002db, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d196c | 46 |
| expr_93 | ExprNode | (unique, 0x10000a13, 8) (unique, 0x100002db, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d196c | 47 |
| expr_95 | ExprNode | (unique, 0x10000ccb, 8) (unique, 0x10000a13, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d196c | 48 |
| expr_97 | ExprNode | (unique, 0x10000d03, 8) (unique, 0x10000ccb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d196c | 49 |
| expr_99 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000d03, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d196c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d196c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d196c | 52 |
| expr_105 | ExprNode | (unique, 0x10000d54, 8) (unique, 0x100002c3, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d196c | 53 |
| expr_107 | ExprNode | (unique, 0x10000d5c, 8) (unique, 0x10000d54, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d196c | 54 |
| expr_109 | ExprNode | (unique, 0x10000d64, 8) (unique, 0x10000d5c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d196c | 55 |
| expr_111 | ExprNode | (unique, 0x10000d6c, 8) (unique, 0x10000d64, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d196c | 56 |
| expr_113 | ExprNode | (unique, 0x10000d74, 8) (unique, 0x100002c3, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d196c | 57 |
| expr_115 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x10000d74, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d196c | 58 |
| expr_117 | ExprNode | (unique, 0x10000d84, 8) (unique, 0x10000d7c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d196c | 59 |
| expr_119 | ExprNode | (unique, 0x10000d8c, 8) (unique, 0x10000d84, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5d196c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d8c, 8), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d196c | 61 |
| expr_123 | ExprNode | (unique, 0x10000f3e, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5d1974 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dac, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d1974 | 63 |
| expr_127 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d1974 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d1974 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d1974 | 66 |
| expr_133 | ExprNode | (unique, 0x10000d94, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d1974 | 67 |
| expr_135 | ExprNode | (unique, 0x10000d9c, 8) (unique, 0x10000d94, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d1974 | 68 |
| expr_137 | ExprNode | (unique, 0x10000da4, 8) (unique, 0x10000d9c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d1974 | 69 |
| expr_139 | ExprNode | (unique, 0x10000dac, 8) (unique, 0x10000da4, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d1974 | 70 |
| expr_141 | ExprNode | (unique, 0x10000db4, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d1974 | 71 |
| expr_143 | ExprNode | (unique, 0x10000dbc, 8) (unique, 0x10000db4, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d1974 | 72 |
| expr_145 | ExprNode | (unique, 0x10000dc4, 8) (unique, 0x10000dbc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d1974 | 73 |
| expr_147 | ExprNode | (unique, 0x10000dcc, 8) (unique, 0x10000dc4, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5d1974 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dcc, 8), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d197c | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5d1980 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f46, 8), (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_154 | StmtNode | store | 0x5d1980 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dec, 8), (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d1980 | 78 |
| expr_157 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d1980 | 79 |
| expr_159 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d1980 | 80 |
| expr_161 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d1980 | 81 |
| expr_163 | ExprNode | (unique, 0x10000cf3, 8) (unique, 0x10000a3b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d1980 | 82 |
| expr_165 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000cf3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d1980 | 83 |
| expr_167 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000d2b, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d1980 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d1980 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff38, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d1980 | 86 |
| expr_173 | ExprNode | (unique, 0x10000dd4, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d1980 | 87 |
| expr_175 | ExprNode | (unique, 0x10000ddc, 8) (unique, 0x10000dd4, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d1980 | 88 |
| expr_177 | ExprNode | (unique, 0x10000de4, 8) (unique, 0x10000ddc, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d1980 | 89 |
| expr_179 | ExprNode | (unique, 0x10000dec, 8) (unique, 0x10000de4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d1980 | 90 |
| expr_181 | ExprNode | (unique, 0x10000df4, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d1980 | 91 |
| expr_183 | ExprNode | (unique, 0x10000dfc, 8) (unique, 0x10000df4, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d1980 | 92 |
| expr_185 | ExprNode | (unique, 0x10000e04, 8) (unique, 0x10000dfc, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d1980 | 93 |
| expr_187 | ExprNode | (unique, 0x10000e0c, 8) (unique, 0x10000e04, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5d1980 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e0c, 8), (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d1980 | 95 |
| expr_191 | ExprNode | (unique, 0x10000f46, 8) (unique, 0x10000072, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d1988 | 96 |
| expr_193 | ExprNode | (unique, 0x1000027f, 1) (unique, 0x1000026a, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d1988 | 97 |
| expr_195 | ExprNode | (unique, 0x1000027e, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d1988 | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000027e, 1), (unique, 0x1000027f, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d1988 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026a, 1) (stack, 0xffffffffffffff68, 1), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | store | 0x5d198c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d198c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x29, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d1990 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5d1990 | 103 |
| expr_207 | ExprNode | None (ram, 0x5d1de8, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d1994 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d1998 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x58, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d199c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | call | 0x5d19a0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d19a0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x68, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d19a0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff62, 2) (stack, 0xffffffffffffff62, 2), (const, 0x68, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d19a0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x68, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d19a0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff66, 1) (stack, 0xffffffffffffff66, 1), (const, 0x68, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d19a0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x68, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d19a0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d19a0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d19a0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d19a0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x68, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d19a0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x68, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d19a0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x68, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d19a0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x68, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d19a0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d19a8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5d19b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d19b4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5d19bc | 124 |
| expr_249 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_250 | StmtNode | assignment | 0x5d19bc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x77, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d19bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff62, 2) (stack, 0xffffffffffffff62, 2), (const, 0x77, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d19bc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x77, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d19bc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff66, 1) (stack, 0xffffffffffffff66, 1), (const, 0x77, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d19bc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x77, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d19bc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x77, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d19bc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x77, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d19bc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d19bc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x77, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d19bc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x77, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d19bc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d19bc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d19bc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x77, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d19bc | 138 |
| expr_277 | ExprNode | (unique, 0x10000e18, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5d19c4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d19c4 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | store | 0x5d19cc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (stack, 0xffffffffffffff60, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d19cc | 142 |
| expr_285 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5d19d4 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d19d4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | store | 0x5d19d8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff62, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d19d8 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5d19e0 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d19e0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5d19e4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff66, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d19e4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5d19ec | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d19ec | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | store | 0x5d19f0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff64, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d19f0 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5d19f4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d19f4 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5d19f8 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d19f8 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d19fc | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_320 | StmtNode | store | 0x5d1a00 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d1a00 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5d1a04 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d1a04 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5d1a0c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d1a0c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d1a10 | 166 |
| expr_333 | ExprNode | (unique, 0x1000026b, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d1a14 | 167 |
| expr_335 | ExprNode | (unique, 0x10000286, 1) (unique, 0x1000026b, 1), (const, 0x2, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d1a18 | 168 |
| expr_337 | ExprNode | (unique, 0x10000285, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d1a1c | 169 |
| expr_339 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000285, 1), (unique, 0x10000286, 1) | — | — |
| stmt_340 | StmtNode | store | 0x5d1a20 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d1a20 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5d1a28 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d1a28 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_348 | StmtNode | store | 0x5d1a2c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d1a2c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5d1a34 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d1a34 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d1a38 | 178 |
| expr_357 | ExprNode | (unique, 0x10000f56, 8) (unique, 0x10000f4e, 8), (unique, 0x1000032b, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d1a38 | 179 |
| expr_359 | ExprNode | (unique, 0x1000032b, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5d1a38 | 180 |
| expr_361 | ExprNode | (unique, 0x10000f4e, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d1a38 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f56, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d1a3c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d1a40 | 183 |
| expr_367 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x5d1a40 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d1a40 | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000e6c, 8), (unique, 0x10000e74, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d1a40 | 186 |
| expr_373 | ExprNode | (unique, 0x10000e6c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d1a40 | 187 |
| expr_375 | ExprNode | (unique, 0x10000e74, 8) (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | store | 0x5d1a44 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d1a44 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5d1a4c | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d1a4c | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d1a50 | 192 |
| expr_385 | ExprNode | (unique, 0x10000f66, 8) (unique, 0x10000f5e, 8), (unique, 0x10000333, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d1a50 | 193 |
| expr_387 | ExprNode | (unique, 0x10000333, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x5d1a50 | 194 |
| expr_389 | ExprNode | (unique, 0x10000f5e, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d1a50 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f66, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d1a54 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d1a58 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x5d1a58 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d1a58 | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000e5c, 8), (unique, 0x10000e64, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d1a58 | 200 |
| expr_401 | ExprNode | (unique, 0x10000e5c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d1a58 | 201 |
| expr_403 | ExprNode | (unique, 0x10000e64, 8) (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5d1a5c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d1a5c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5d1a64 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d1a64 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d1a68 | 206 |
| expr_413 | ExprNode | (unique, 0x10000f76, 8) (unique, 0x10000f6e, 8), (unique, 0x1000033b, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d1a68 | 207 |
| expr_415 | ExprNode | (unique, 0x1000033b, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5d1a68 | 208 |
| expr_417 | ExprNode | (unique, 0x10000f6e, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d1a68 | 209 |
| expr_419 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f76, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d1a6c | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d1a70 | 211 |
| expr_423 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5d1a70 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d1a70 | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000e4c, 8), (unique, 0x10000e54, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d1a70 | 214 |
| expr_429 | ExprNode | (unique, 0x10000e4c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d1a70 | 215 |
| expr_431 | ExprNode | (unique, 0x10000e54, 8) (unique, 0x24100, 8) | — | — |
| stmt_432 | StmtNode | store | 0x5d1a74 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f7e, 8), (unique, 0x3b500, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d1a74 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d1a74 | 218 |
| expr_437 | ExprNode | (unique, 0x10000f7e, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d1a7c | 219 |
| expr_439 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d1944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 1 | 0x5d1950 | (ram, 0x326580, 8)((unique, 0x23700, 8)) |  | (ram, 0x326580, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x5d1950 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x27, 4) | inferred |
| 3 | 0x5d1950 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x27, 4) | inferred |
| 4 | 0x5d1950 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x27, 4) | inferred |
| 5 | 0x5d1950 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x27, 4) | inferred |
| 6 | 0x5d1950 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x27, 4) | inferred |
| 7 | 0x5d1950 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x27, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x27, 4) | inferred |
| 8 | 0x5d1950 | (stack, 0xffffffffffffff62, 2) = indirect((stack, 0xffffffffffffff62, 2), (const, 0x27, 4)) | (stack, 0xffffffffffffff62, 2) | (stack, 0xffffffffffffff62, 2), (const, 0x27, 4) | inferred |
| 9 | 0x5d1950 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x27, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x27, 4) | inferred |
| 10 | 0x5d1950 | (stack, 0xffffffffffffff66, 1) = indirect((stack, 0xffffffffffffff66, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffff66, 1) | (stack, 0xffffffffffffff66, 1), (const, 0x27, 4) | inferred |
| 11 | 0x5d1950 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x27, 4) | inferred |
| 12 | 0x5d1950 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x27, 4) | inferred |
| 13 | 0x5d1950 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x27, 4) | inferred |
| 14 | 0x5d1950 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x27, 4) | inferred |
| 15 | 0x5d1950 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x27, 4) | inferred |
| 16 | 0x5d1950 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27, 4) | inferred |
| 17 | 0x5d1950 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27, 4) | inferred |
| 18 | 0x5d1950 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27, 4) | inferred |
| 19 | 0x5d1950 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x27, 4) | inferred |
| 20 | 0x5d1954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 21 | 0x5d1960 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x88, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 22 | 0x5d1960 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x32, 4) | inferred |
| 23 | 0x5d1960 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x32, 4) | inferred |
| 24 | 0x5d1960 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x32, 4) | inferred |
| 25 | 0x5d1960 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x32, 4) | inferred |
| 26 | 0x5d1960 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x32, 4) | inferred |
| 27 | 0x5d1960 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | inferred |
| 28 | 0x5d1960 | (stack, 0xffffffffffffff62, 2) = indirect((stack, 0xffffffffffffff62, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff62, 2) | (stack, 0xffffffffffffff62, 2), (const, 0x32, 4) | inferred |
| 29 | 0x5d1960 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x32, 4) | inferred |
| 30 | 0x5d1960 | (stack, 0xffffffffffffff66, 1) = indirect((stack, 0xffffffffffffff66, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff66, 1) | (stack, 0xffffffffffffff66, 1), (const, 0x32, 4) | inferred |
| 31 | 0x5d1960 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x32, 4) | inferred |
| 32 | 0x5d1960 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | inferred |
| 33 | 0x5d1960 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | inferred |
| 34 | 0x5d1960 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | inferred |
| 35 | 0x5d1960 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | inferred |
| 36 | 0x5d1960 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | inferred |
| 37 | 0x5d1960 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x32, 4) | inferred |
| 38 | 0x5d1960 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x32, 4) | inferred |
| 39 | 0x5d1960 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x32, 4) | inferred |
| 40 | 0x5d1968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x5d1968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 42 | 0x5d196c | *((unique, 0x10000f3e, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f3e, 8), (stack, 0xfffffffffffff... | exact |
| 43 | 0x5d196c | *((unique, 0x10000d6c, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d6c, 8), (stack, 0xfffffffffffff... | exact |
| 44 | 0x5d196c | (unique, 0x100002c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d196c | (unique, 0x100002db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d196c | (unique, 0x10000a13, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x18, 8)) | (unique, 0x10000a13, 8) | (unique, 0x100002db, 8), (const, 0x18, 8) | inferred |
| 47 | 0x5d196c | (unique, 0x10000ccb, 8) = ptrsub((unique, 0x10000a13, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x10000a13, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5d196c | (unique, 0x10000d03, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x0, 8)) | (unique, 0x10000d03, 8) | (unique, 0x10000ccb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5d196c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000d03, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5d196c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 51 | 0x5d196c | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 52 | 0x5d196c | (unique, 0x10000d54, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x18, 8)) | (unique, 0x10000d54, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5d196c | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x10000d54, 8), (const, 0x0, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000d54, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d196c | (unique, 0x10000d64, 8) = ptrsub((unique, 0x10000d5c, 8), (const, 0x0, 8)) | (unique, 0x10000d64, 8) | (unique, 0x10000d5c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5d196c | (unique, 0x10000d6c, 8) = ptrsub((unique, 0x10000d64, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x10000d64, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5d196c | (unique, 0x10000d74, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x18, 8)) | (unique, 0x10000d74, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | inferred |
| 57 | 0x5d196c | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x10000d74, 8), (const, 0x0, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x10000d74, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d196c | (unique, 0x10000d84, 8) = ptrsub((unique, 0x10000d7c, 8), (const, 0x0, 8)) | (unique, 0x10000d84, 8) | (unique, 0x10000d7c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5d196c | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x10000d84, 8), (const, 0x4, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000d84, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5d196c | *((unique, 0x10000d8c, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d8c, 8), (stack, 0xfffffffffffff... | exact |
| 61 | 0x5d196c | (unique, 0x10000f3e, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x10000f3e, 8) | (unique, 0x1000006a, 8) | inferred |
| 62 | 0x5d1974 | *((unique, 0x10000dac, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dac, 8), (stack, 0xfffffffffffff... | exact |
| 63 | 0x5d1974 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5d1974 | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 4) | inferred |
| 65 | 0x5d1974 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 66 | 0x5d1974 | (unique, 0x10000d94, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000d94, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5d1974 | (unique, 0x10000d9c, 8) = ptrsub((unique, 0x10000d94, 8), (const, 0xc, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x10000d94, 8), (const, 0xc, 8) | inferred |
| 68 | 0x5d1974 | (unique, 0x10000da4, 8) = ptrsub((unique, 0x10000d9c, 8), (const, 0x0, 8)) | (unique, 0x10000da4, 8) | (unique, 0x10000d9c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d1974 | (unique, 0x10000dac, 8) = ptrsub((unique, 0x10000da4, 8), (const, 0x4, 8)) | (unique, 0x10000dac, 8) | (unique, 0x10000da4, 8), (const, 0x4, 8) | inferred |
| 70 | 0x5d1974 | (unique, 0x10000db4, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5d1974 | (unique, 0x10000dbc, 8) = ptrsub((unique, 0x10000db4, 8), (const, 0xc, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x10000db4, 8), (const, 0xc, 8) | inferred |
| 72 | 0x5d1974 | (unique, 0x10000dc4, 8) = ptrsub((unique, 0x10000dbc, 8), (const, 0x0, 8)) | (unique, 0x10000dc4, 8) | (unique, 0x10000dbc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5d1974 | (unique, 0x10000dcc, 8) = ptrsub((unique, 0x10000dc4, 8), (const, 0x8, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x10000dc4, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5d1974 | *((unique, 0x10000dcc, 8)) = (stack, 0xffffffffffffff4c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dcc, 8), (stack, 0xfffffffffffff... | exact |
| 75 | 0x5d197c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x88, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x88, 4) | exact |
| 76 | 0x5d1980 | *((unique, 0x10000f46, 8)) = (stack, 0xffffffffffffff40, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f46, 8), (stack, 0xfffffffffffff... | exact |
| 77 | 0x5d1980 | *((unique, 0x10000dec, 8)) = (stack, 0xffffffffffffff38, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dec, 8), (stack, 0xfffffffffffff... | exact |
| 78 | 0x5d1980 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5d1980 | (unique, 0x10000303, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d1980 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5d1980 | (unique, 0x10000cf3, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x0, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x10000a3b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5d1980 | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000cf3, 8), (const, 0x0, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000cf3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5d1980 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000d2b, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5d1980 | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 4) | inferred |
| 85 | 0x5d1980 | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 4) | inferred |
| 86 | 0x5d1980 | (unique, 0x10000dd4, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5d1980 | (unique, 0x10000ddc, 8) = ptrsub((unique, 0x10000dd4, 8), (const, 0x0, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x10000dd4, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5d1980 | (unique, 0x10000de4, 8) = ptrsub((unique, 0x10000ddc, 8), (const, 0x0, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000ddc, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5d1980 | (unique, 0x10000dec, 8) = ptrsub((unique, 0x10000de4, 8), (const, 0x0, 8)) | (unique, 0x10000dec, 8) | (unique, 0x10000de4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5d1980 | (unique, 0x10000df4, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000df4, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5d1980 | (unique, 0x10000dfc, 8) = ptrsub((unique, 0x10000df4, 8), (const, 0x0, 8)) | (unique, 0x10000dfc, 8) | (unique, 0x10000df4, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5d1980 | (unique, 0x10000e04, 8) = ptrsub((unique, 0x10000dfc, 8), (const, 0x0, 8)) | (unique, 0x10000e04, 8) | (unique, 0x10000dfc, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5d1980 | (unique, 0x10000e0c, 8) = ptrsub((unique, 0x10000e04, 8), (const, 0x4, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x10000e04, 8), (const, 0x4, 8) | inferred |
| 94 | 0x5d1980 | *((unique, 0x10000e0c, 8)) = (stack, 0xffffffffffffff3c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e0c, 8), (stack, 0xfffffffffffff... | exact |
| 95 | 0x5d1980 | (unique, 0x10000f46, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000f46, 8) | (unique, 0x10000072, 8) | inferred |
| 96 | 0x5d1988 | (unique, 0x1000027f, 1) = int_and((unique, 0x1000026a, 1), (const, 0x1, 1)) | (unique, 0x1000027f, 1) | (unique, 0x1000026a, 1), (const, 0x1, 1) | inferred |
| 97 | 0x5d1988 | (unique, 0x1000027e, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000027e, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 98 | 0x5d1988 | (unique, 0x74700, 1) = int_or((unique, 0x1000027e, 1), (unique, 0x1000027f, 1)) | (unique, 0x74700, 1) | (unique, 0x1000027e, 1), (unique, 0x1000027f, 1) | inferred |
| 99 | 0x5d1988 | (unique, 0x1000026a, 1) = int_right((stack, 0xffffffffffffff68, 1), (const, 0x1, 4)) | (unique, 0x1000026a, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1, 4) | inferred |
| 100 | 0x5d198c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 101 | 0x5d198c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 102 | 0x5d1990 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5d1990 | if ((unique, 0x31500, 1)) goto (ram, 0x5d1de8, 1) |  | (ram, 0x5d1de8, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x5d1994 | (register, 0x40b0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b0, 8) | (unique, 0x78c00, 4) | inferred |
| 105 | 0x5d1998 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | exact |
| 106 | 0x5d199c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8), (const, 0x1, 8) | inferred |
| 107 | 0x5d19a0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x5d19a0 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x68, 4) | inferred |
| 109 | 0x5d19a0 | (stack, 0xffffffffffffff62, 2) = indirect((stack, 0xffffffffffffff62, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff62, 2) | (stack, 0xffffffffffffff62, 2), (const, 0x68, 4) | inferred |
| 110 | 0x5d19a0 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x68, 4) | inferred |
| 111 | 0x5d19a0 | (stack, 0xffffffffffffff66, 1) = indirect((stack, 0xffffffffffffff66, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff66, 1) | (stack, 0xffffffffffffff66, 1), (const, 0x68, 4) | inferred |
| 112 | 0x5d19a0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x68, 4) | inferred |
| 113 | 0x5d19a0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | inferred |
| 114 | 0x5d19a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | inferred |
| 115 | 0x5d19a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | inferred |
| 116 | 0x5d19a0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x68, 4) | inferred |
| 117 | 0x5d19a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x68, 4) | inferred |
| 118 | 0x5d19a0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x68, 4) | inferred |
| 119 | 0x5d19a0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x68, 4) | inferred |
| 120 | 0x5d19a0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | inferred |
| 121 | 0x5d19a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 122 | 0x5d19b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 123 | 0x5d19b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 124 | 0x5d19bc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 125 | 0x5d19bc | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x77, 4) | inferred |
| 126 | 0x5d19bc | (stack, 0xffffffffffffff62, 2) = indirect((stack, 0xffffffffffffff62, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffff62, 2) | (stack, 0xffffffffffffff62, 2), (const, 0x77, 4) | inferred |
| 127 | 0x5d19bc | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x77, 4) | inferred |
| 128 | 0x5d19bc | (stack, 0xffffffffffffff66, 1) = indirect((stack, 0xffffffffffffff66, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffff66, 1) | (stack, 0xffffffffffffff66, 1), (const, 0x77, 4) | inferred |
| 129 | 0x5d19bc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x77, 4) | inferred |
| 130 | 0x5d19bc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x77, 4) | inferred |
| 131 | 0x5d19bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x77, 4) | inferred |
| 132 | 0x5d19bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | inferred |
| 133 | 0x5d19bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x77, 4) | inferred |
| 134 | 0x5d19bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x77, 4) | inferred |
| 135 | 0x5d19bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | inferred |
| 136 | 0x5d19bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | inferred |
| 137 | 0x5d19bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x77, 4) | inferred |
| 138 | 0x5d19bc | (unique, 0x10000e18, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x10000e18, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 139 | 0x5d19c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x5d19c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 141 | 0x5d19cc | *((unique, 0x1000036b, 8)) = (stack, 0xffffffffffffff60, 2) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (stack, 0xfffffffffffff... | exact |
| 142 | 0x5d19cc | (unique, 0x1000036b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5d19d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5d19d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 145 | 0x5d19d8 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff62, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff62, 2) | exact |
| 146 | 0x5d19d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 147 | 0x5d19e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x5d19e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 149 | 0x5d19e4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff66, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff66, 1) | exact |
| 150 | 0x5d19e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 151 | 0x5d19ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x5d19ec | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 153 | 0x5d19f0 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff64, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff64, 2) | exact |
| 154 | 0x5d19f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 155 | 0x5d19f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x5d19f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 157 | 0x5d19f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x5d19f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 159 | 0x5d19fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 160 | 0x5d1a00 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 161 | 0x5d1a00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 162 | 0x5d1a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x5d1a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 164 | 0x5d1a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x5d1a0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 166 | 0x5d1a10 | (unique, 0x1000026b, 1) = int_right((stack, 0xffffffffffffff68, 1), (const, 0x2, 4)) | (unique, 0x1000026b, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2, 4) | inferred |
| 167 | 0x5d1a14 | (unique, 0x10000286, 1) = int_and((unique, 0x1000026b, 1), (const, 0x2, 1)) | (unique, 0x10000286, 1) | (unique, 0x1000026b, 1), (const, 0x2, 1) | inferred |
| 168 | 0x5d1a18 | (unique, 0x10000285, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x10000285, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 169 | 0x5d1a1c | (unique, 0x74700, 1) = int_or((unique, 0x10000285, 1), (unique, 0x10000286, 1)) | (unique, 0x74700, 1) | (unique, 0x10000285, 1), (unique, 0x10000286, 1) | inferred |
| 170 | 0x5d1a20 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 171 | 0x5d1a20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 172 | 0x5d1a28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x5d1a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 174 | 0x5d1a2c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 175 | 0x5d1a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 176 | 0x5d1a34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5d1a34 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 178 | 0x5d1a38 | (unique, 0x10000f56, 8) = (unique, 0x10000f4e, 8) + (unique, 0x1000032b, 8) | (unique, 0x10000f56, 8) | (unique, 0x10000f4e, 8), (unique, 0x1000032b, 8) | exact |
| 179 | 0x5d1a38 | (unique, 0x1000032b, 8) = (stack, 0xffffffffffffff70, 8) + (const, 0xffffffffffffffb4, 8) | (unique, 0x1000032b, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xffffffffffffffb4, 8) | exact |
| 180 | 0x5d1a38 | (unique, 0x10000f4e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f4e, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x5d1a38 | (unique, 0x24100, 8) = cast((unique, 0x10000f56, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f56, 8) | inferred |
| 182 | 0x5d1a3c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5d1a40 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x5d1a40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x5d1a40 | (unique, 0x3b500, 8) = phi((unique, 0x10000e6c, 8), (unique, 0x10000e74, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e6c, 8), (unique, 0x10000e74, 8) | inferred |
| 186 | 0x5d1a40 | (unique, 0x10000e6c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000e6c, 8) | (unique, 0x3b500, 8) | inferred |
| 187 | 0x5d1a40 | (unique, 0x10000e74, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e74, 8) | (unique, 0x24100, 8) | inferred |
| 188 | 0x5d1a44 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 189 | 0x5d1a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5d1a4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x5d1a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 192 | 0x5d1a50 | (unique, 0x10000f66, 8) = (unique, 0x10000f5e, 8) + (unique, 0x10000333, 8) | (unique, 0x10000f66, 8) | (unique, 0x10000f5e, 8), (unique, 0x10000333, 8) | exact |
| 193 | 0x5d1a50 | (unique, 0x10000333, 8) = (stack, 0xffffffffffffff78, 8) + (const, 0xffffffffffffffb4, 8) | (unique, 0x10000333, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xffffffffffffffb4, 8) | exact |
| 194 | 0x5d1a50 | (unique, 0x10000f5e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f5e, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x5d1a50 | (unique, 0x24100, 8) = cast((unique, 0x10000f66, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f66, 8) | inferred |
| 196 | 0x5d1a54 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5d1a58 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x5d1a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x5d1a58 | (unique, 0x3b500, 8) = phi((unique, 0x10000e5c, 8), (unique, 0x10000e64, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e5c, 8), (unique, 0x10000e64, 8) | inferred |
| 200 | 0x5d1a58 | (unique, 0x10000e5c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x3b500, 8) | inferred |
| 201 | 0x5d1a58 | (unique, 0x10000e64, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e64, 8) | (unique, 0x24100, 8) | inferred |
| 202 | 0x5d1a5c | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 203 | 0x5d1a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 204 | 0x5d1a64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x5d1a64 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 206 | 0x5d1a68 | (unique, 0x10000f76, 8) = (unique, 0x10000f6e, 8) + (unique, 0x1000033b, 8) | (unique, 0x10000f76, 8) | (unique, 0x10000f6e, 8), (unique, 0x1000033b, 8) | exact |
| 207 | 0x5d1a68 | (unique, 0x1000033b, 8) = (stack, 0xffffffffffffff80, 8) + (const, 0xffffffffffffffb4, 8) | (unique, 0x1000033b, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xffffffffffffffb4, 8) | exact |
| 208 | 0x5d1a68 | (unique, 0x10000f6e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f6e, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x5d1a68 | (unique, 0x24100, 8) = cast((unique, 0x10000f76, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f76, 8) | inferred |
| 210 | 0x5d1a6c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5d1a70 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 212 | 0x5d1a70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x5d1a70 | (unique, 0x3b500, 8) = phi((unique, 0x10000e4c, 8), (unique, 0x10000e54, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e4c, 8), (unique, 0x10000e54, 8) | inferred |
| 214 | 0x5d1a70 | (unique, 0x10000e4c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x3b500, 8) | inferred |
| 215 | 0x5d1a70 | (unique, 0x10000e54, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e54, 8) | (unique, 0x24100, 8) | inferred |
| 216 | 0x5d1a74 | *((unique, 0x10000f7e, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f7e, 8), (unique, 0x3b500, 8) | exact |
| 217 | 0x5d1a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 218 | 0x5d1a74 | (unique, 0x10000f7e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000f7e, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 219 | 0x5d1a7c | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5d1a7c | if ((unique, 0x31600, 1)) goto (ram, 0x5d1adc, 1) |  | (ram, 0x5d1adc, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x5d1a80 | (register, 0x40b0, 8) = int_sext((stack, 0xffffffffffffff64, 2)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffff64, 2) | inferred |
| 222 | 0x5d1a84 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 223 | 0x5d1a88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 224 | 0x5d1a88 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11a, 4) | inferred |
| 225 | 0x5d1a88 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11a, 4) | inferred |
| 226 | 0x5d1a88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x11a, 4) | inferred |
| 227 | 0x5d1a88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4) | inferred |
| 228 | 0x5d1a88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4) | inferred |
| 229 | 0x5d1a90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000f86, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000f86, 8) | inferred |
| 230 | 0x5d1a90 | if ((unique, 0x2400, 1)) goto (ram, 0x5d1ae0, 1) |  | (ram, 0x5d1ae0, 1), (unique, 0x2400, 1) | inferred |
| 231 | 0x5d1a90 | (unique, 0x10000f86, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f86, 8) | (register, 0x40b0, 8) | inferred |
| 232 | 0x5d1a98 | (register, 0x4040, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 233 | 0x5d1a9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 234 | 0x5d1aa0 | (unique, 0x10000f96, 8) = (unique, 0x10000f8e, 8) + (unique, 0x10000413, 8) | (unique, 0x10000f96, 8) | (unique, 0x10000f8e, 8), (unique, 0x10000413, 8) | exact |
| 235 | 0x5d1aa0 | (unique, 0x10000413, 8) = (unique, 0x10000e18, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000413, 8) | (unique, 0x10000e18, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 236 | 0x5d1aa0 | (unique, 0x10000e8c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e8c, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x5d1aa0 | (unique, 0x10000f8e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f8e, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x5d1aa0 | (unique, 0x23700, 8) = cast((unique, 0x10000f96, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f96, 8) | inferred |
| 239 | 0x5d1aa4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 240 | 0x5d1aa4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 241 | 0x5d1aa4 | (register, 0x4048, 8) = phi((unique, 0x10000e8c, 8), (unique, 0x10000e94, 8)) | (register, 0x4048, 8) | (unique, 0x10000e8c, 8), (unique, 0x10000e94, 8) | inferred |
| 242 | 0x5d1aa4 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x5d1aa4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 244 | 0x5d1aa8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 245 | 0x5d1aac | (unique, 0x10000f9e, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x10000f9e, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 246 | 0x5d1aac | *((unique, 0x10000423, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (register, 0x4058, 4) | exact |
| 247 | 0x5d1aac | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 248 | 0x5d1aac | (unique, 0x10000423, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5d1aac | (unique, 0xcb00, 8) = cast((unique, 0x10000f9e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000f9e, 8) | inferred |
| 250 | 0x5d1ab0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 251 | 0x5d1ab0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 252 | 0x5d1ab4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 253 | 0x5d1ab4 | *((unique, 0x10000fa6, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fa6, 8), (register, 0x4058, 4) | exact |
| 254 | 0x5d1ab4 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 255 | 0x5d1ab4 | (unique, 0x10000fa6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000fa6, 8) | (unique, 0xcb00, 8) | inferred |
| 256 | 0x5d1ab8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 257 | 0x5d1abc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 258 | 0x5d1abc | *((unique, 0x10000fae, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fae, 8), (register, 0x4058, 4) | exact |
| 259 | 0x5d1abc | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 260 | 0x5d1abc | (unique, 0x10000fae, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000fae, 8) | (unique, 0xcb00, 8) | inferred |
| 261 | 0x5d1ac0 | (unique, 0x10000e14, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e14, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x5d1ac0 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 263 | 0x5d1ac0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000e14, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000e14, 2), (const, 0x0, 4) | inferred |
| 264 | 0x5d1ac4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 265 | 0x5d1ac4 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 266 | 0x5d1ac8 | (unique, 0x10000fbe, 8) = (unique, 0x10000fb6, 8) + (const, 0x3, 8) | (unique, 0x10000fbe, 8) | (unique, 0x10000fb6, 8), (const, 0x3, 8) | exact |
| 267 | 0x5d1ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x5d1ac8 | (unique, 0x10000fb6, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000fb6, 8) | (register, 0x4050, 8) | inferred |
| 269 | 0x5d1ac8 | (unique, 0xbc00, 8) = cast((unique, 0x10000fbe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fbe, 8) | inferred |
| 270 | 0x5d1acc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 271 | 0x5d1ad0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 272 | 0x5d1ad0 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 273 | 0x5d1ad4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5d1ad4 | if ((unique, 0x31400, 1)) goto (ram, 0x5d1aa4, 1) |  | (ram, 0x5d1aa4, 1), (unique, 0x31400, 1) | inferred |
| 275 | 0x5d1ad4 | (unique, 0x10000e94, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000e94, 8) | (register, 0x4048, 8) | inferred |
| 276 | 0x5d1adc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x5d1ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x5d1ae0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x5d1ae0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 280 | 0x5d1ae0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 281 | 0x5d1ae0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 282 | 0x5d1ae0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 283 | 0x5d1ae0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 284 | 0x5d1ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 285 | 0x5d1ae0 | (unique, 0x10000e20, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000e20, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 286 | 0x5d1ae0 | (unique, 0x10000e2c, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000e2c, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 287 | 0x5d1ae4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 288 | 0x5d1ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 289 | 0x5d1aec | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5d1aec | if ((unique, 0x31600, 1)) goto (ram, 0x5d1b4c, 1) |  | (ram, 0x5d1b4c, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x5d1af0 | (register, 0x40b0, 8) = int_sext((unique, 0x10000fc6, 4)) | (register, 0x40b0, 8) | (unique, 0x10000fc6, 4) | inferred |
| 292 | 0x5d1af0 | (unique, 0x10000fc6, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000fc6, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 293 | 0x5d1af4 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 294 | 0x5d1af8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x5d1af8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x174, 4) | inferred |
| 296 | 0x5d1af8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x174, 4) | inferred |
| 297 | 0x5d1af8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x174, 4) | inferred |
| 298 | 0x5d1af8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x174, 4) | inferred |
| 299 | 0x5d1af8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x174, 4) | inferred |
| 300 | 0x5d1b00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000fca, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000fca, 4) | inferred |
| 301 | 0x5d1b00 | if ((unique, 0x2400, 1)) goto (ram, 0x5d1b50, 1) |  | (ram, 0x5d1b50, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x5d1b00 | (unique, 0x10000fca, 4) = cast((unique, 0x10000e20, 4)) | (unique, 0x10000fca, 4) | (unique, 0x10000e20, 4) | inferred |
| 303 | 0x5d1b08 | (register, 0x4040, 8) = int_zext((unique, 0x10000e20, 4)) | (register, 0x4040, 8) | (unique, 0x10000e20, 4) | inferred |
| 304 | 0x5d1b0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 305 | 0x5d1b10 | (unique, 0x10000fd6, 8) = (unique, 0x10000fce, 8) + (unique, 0x10000443, 8) | (unique, 0x10000fd6, 8) | (unique, 0x10000fce, 8), (unique, 0x10000443, 8) | exact |
| 306 | 0x5d1b10 | (unique, 0x10000443, 8) = (unique, 0x10000e2c, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000443, 8) | (unique, 0x10000e2c, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 307 | 0x5d1b10 | (unique, 0x10000e7c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x5d1b10 | (unique, 0x10000fce, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fce, 8) | (register, 0x4000, 8) | inferred |
| 309 | 0x5d1b10 | (unique, 0x23700, 8) = cast((unique, 0x10000fd6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fd6, 8) | inferred |
| 310 | 0x5d1b14 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 311 | 0x5d1b14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 312 | 0x5d1b14 | (register, 0x4048, 8) = phi((unique, 0x10000e7c, 8), (unique, 0x10000e84, 8)) | (register, 0x4048, 8) | (unique, 0x10000e7c, 8), (unique, 0x10000e84, 8) | inferred |
| 313 | 0x5d1b14 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x5d1b14 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 315 | 0x5d1b18 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 316 | 0x5d1b1c | (unique, 0x10000fde, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x10000fde, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 317 | 0x5d1b1c | *((unique, 0x10000453, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (register, 0x4058, 4) | exact |
| 318 | 0x5d1b1c | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 319 | 0x5d1b1c | (unique, 0x10000453, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5d1b1c | (unique, 0xcb00, 8) = cast((unique, 0x10000fde, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000fde, 8) | inferred |
| 321 | 0x5d1b20 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 322 | 0x5d1b20 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 323 | 0x5d1b24 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 324 | 0x5d1b24 | *((unique, 0x10000fe6, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fe6, 8), (register, 0x4058, 4) | exact |
| 325 | 0x5d1b24 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 326 | 0x5d1b24 | (unique, 0x10000fe6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000fe6, 8) | (unique, 0xcb00, 8) | inferred |
| 327 | 0x5d1b28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 328 | 0x5d1b2c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 329 | 0x5d1b2c | *((unique, 0x10000fee, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fee, 8), (register, 0x4058, 4) | exact |
| 330 | 0x5d1b2c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 331 | 0x5d1b2c | (unique, 0x10000fee, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000fee, 8) | (unique, 0xcb00, 8) | inferred |
| 332 | 0x5d1b30 | (unique, 0x10000e16, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e16, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x5d1b30 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 334 | 0x5d1b30 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000e16, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000e16, 2), (const, 0x0, 4) | inferred |
| 335 | 0x5d1b34 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 336 | 0x5d1b34 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 337 | 0x5d1b38 | (unique, 0x10000ffe, 8) = (unique, 0x10000ff6, 8) + (const, 0x3, 8) | (unique, 0x10000ffe, 8) | (unique, 0x10000ff6, 8), (const, 0x3, 8) | exact |
| 338 | 0x5d1b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x5d1b38 | (unique, 0x10000ff6, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ff6, 8) | (register, 0x4050, 8) | inferred |
| 340 | 0x5d1b38 | (unique, 0xbc00, 8) = cast((unique, 0x10000ffe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ffe, 8) | inferred |
| 341 | 0x5d1b3c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 342 | 0x5d1b40 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 343 | 0x5d1b40 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 344 | 0x5d1b44 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5d1b44 | if ((unique, 0x31400, 1)) goto (ram, 0x5d1b14, 1) |  | (ram, 0x5d1b14, 1), (unique, 0x31400, 1) | inferred |
| 346 | 0x5d1b44 | (unique, 0x10000e84, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000e84, 8) | (register, 0x4048, 8) | inferred |
| 347 | 0x5d1b4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 348 | 0x5d1b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x5d1b50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x5d1b50 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 351 | 0x5d1b50 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 352 | 0x5d1b50 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 353 | 0x5d1b50 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 354 | 0x5d1b50 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 355 | 0x5d1b50 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 356 | 0x5d1b54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 357 | 0x5d1b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 358 | 0x5d1b5c | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5d1b5c | if ((unique, 0x31600, 1)) goto (ram, 0x5d1c34, 1) |  | (ram, 0x5d1c34, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x5d1b60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x5d1b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 362 | 0x5d1b64 | (register, 0x4000, 4) = (ram, 0x32b9b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32b9b0, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x5d1b64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4) | inferred |
| 364 | 0x5d1b64 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1cc, 4) | inferred |
| 365 | 0x5d1b64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4) | inferred |
| 366 | 0x5d1b64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4) | inferred |
| 367 | 0x5d1b70 | (unique, 0x70200, 8) = int_sext((unique, 0x10001006, 4)) | (unique, 0x70200, 8) | (unique, 0x10001006, 4) | inferred |
| 368 | 0x5d1b70 | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 369 | 0x5d1b70 | (unique, 0x10001006, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001006, 4) | (register, 0x4000, 4) | inferred |
| 370 | 0x5d1b74 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x5d1b74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d5, 4) | inferred |
| 372 | 0x5d1b74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d5, 4) | inferred |
| 373 | 0x5d1b74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1d5, 4) | inferred |
| 374 | 0x5d1b74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d5, 4) | inferred |
| 375 | 0x5d1b7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000100a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000100a, 4) | inferred |
| 376 | 0x5d1b7c | if ((unique, 0x2400, 1)) goto (ram, 0x5d1c38, 1) |  | (ram, 0x5d1c38, 1), (unique, 0x2400, 1) | inferred |
| 377 | 0x5d1b7c | (unique, 0x1000100a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000100a, 4) | (register, 0x4000, 4) | inferred |
| 378 | 0x5d1b80 | (unique, 0x10001016, 8) = (unique, 0x1000100e, 8) + (unique, 0x10000353, 8) | (unique, 0x10001016, 8) | (unique, 0x1000100e, 8), (unique, 0x10000353, 8) | exact |
| 379 | 0x5d1b80 | (unique, 0x10000353, 8) = (stack, 0xffffffffffffff88, 8) + (const, 0xffffffffffffffb4, 8) | (unique, 0x10000353, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xffffffffffffffb4, 8) | exact |
| 380 | 0x5d1b80 | (unique, 0x1000100e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000100e, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x5d1b80 | (unique, 0x24100, 8) = cast((unique, 0x10001016, 8)) | (unique, 0x24100, 8) | (unique, 0x10001016, 8) | inferred |
| 382 | 0x5d1b84 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 383 | 0x5d1b88 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 384 | 0x5d1b8c | if ((register, 0x105, 1)) goto (ram, 0x5d1bbc, 1) |  | (ram, 0x5d1bbc, 1), (register, 0x105, 1) | inferred |
| 385 | 0x5d1b90 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 386 | 0x5d1b90 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 387 | 0x5d1b94 | (register, 0x4048, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 388 | 0x5d1b98 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5d1b98 | if ((unique, 0x31600, 1)) goto (ram, 0x5d1bc0, 1) |  | (ram, 0x5d1bc0, 1), (unique, 0x31600, 1) | inferred |
| 390 | 0x5d1ba0 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 391 | 0x5d1ba0 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5d1ba0 | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5d1ba0 | (unique, 0x10001026, 8) = (unique, 0x1000101e, 8) + (unique, 0x51700, 8) | (unique, 0x10001026, 8) | (unique, 0x1000101e, 8), (unique, 0x51700, 8) | exact |
| 394 | 0x5d1ba0 | (unique, 0x1000101e, 8) = cast((unique, 0x10000a8b, 8)) | (unique, 0x1000101e, 8) | (unique, 0x10000a8b, 8) | inferred |
| 395 | 0x5d1ba0 | (register, 0x4060, 8) = cast((unique, 0x10001026, 8)) | (register, 0x4060, 8) | (unique, 0x10001026, 8) | inferred |
| 396 | 0x5d1ba4 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 397 | 0x5d1ba8 | if ((register, 0x105, 1)) goto (ram, 0x5d1e00, 1) |  | (ram, 0x5d1e00, 1), (register, 0x105, 1) | inferred |
| 398 | 0x5d1ba8 | (unique, 0x10000ecc, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000ecc, 8) | (register, 0x4048, 8) | inferred |
| 399 | 0x5d1ba8 | (unique, 0x10000efc, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000efc, 8) | (register, 0x4000, 8) | inferred |
| 400 | 0x5d1ba8 | (unique, 0x10000f2c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x24100, 8) | inferred |
| 401 | 0x5d1bb0 | (register, 0x4060, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 402 | 0x5d1bb8 | (unique, 0x2000, 1) = int_less((unique, 0x24100, 8), (register, 0x4060, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 403 | 0x5d1bb8 | if ((unique, 0x2000, 1)) goto (ram, 0x5d1e00, 1) |  | (ram, 0x5d1e00, 1), (unique, 0x2000, 1) | inferred |
| 404 | 0x5d1bbc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x5d1bc0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 406 | 0x5d1bd4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 407 | 0x5d1bd8 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 408 | 0x5d1bdc | (unique, 0x100004a3, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 409 | 0x5d1bdc | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5d1bdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 411 | 0x5d1be0 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5d1be0 | (unique, 0x10000aab, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x10000aab, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 413 | 0x5d1be0 | (unique, 0x100010c6, 8) = (unique, 0x100010be, 8) + (unique, 0x51700, 8) | (unique, 0x100010c6, 8) | (unique, 0x100010be, 8), (unique, 0x51700, 8) | exact |
| 414 | 0x5d1be0 | (unique, 0x100010be, 8) = cast((unique, 0x10000aab, 8)) | (unique, 0x100010be, 8) | (unique, 0x10000aab, 8) | inferred |
| 415 | 0x5d1be0 | (unique, 0x23700, 8) = cast((unique, 0x100010c6, 8)) | (unique, 0x23700, 8) | (unique, 0x100010c6, 8) | inferred |
| 416 | 0x5d1be4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 417 | 0x5d1be4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x5d1be4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 419 | 0x5d1be4 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 420 | 0x5d1be4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 421 | 0x5d1be8 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 422 | 0x5d1bec | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 423 | 0x5d1bf0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 424 | 0x5d1bf4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 425 | 0x5d1bf8 | *((unique, 0x100004db, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (register, 0x5020, 4) | exact |
| 426 | 0x5d1bf8 | (unique, 0x100010ce, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100010ce, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 427 | 0x5d1bf8 | (unique, 0x100004db, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5d1bf8 | (unique, 0xcb00, 8) = cast((unique, 0x100010ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100010ce, 8) | inferred |
| 429 | 0x5d1bfc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 430 | 0x5d1bfc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 431 | 0x5d1c00 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 432 | 0x5d1c04 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 433 | 0x5d1c08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 434 | 0x5d1c0c | *((register, 0x4058, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4) | exact |
| 435 | 0x5d1c10 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 436 | 0x5d1c14 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 437 | 0x5d1c18 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 438 | 0x5d1c1c | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 439 | 0x5d1c20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 440 | 0x5d1c24 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 441 | 0x5d1c24 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 442 | 0x5d1c28 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 443 | 0x5d1c2c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5d1c2c | if ((unique, 0x31400, 1)) goto (ram, 0x5d1be4, 1) |  | (ram, 0x5d1be4, 1), (unique, 0x31400, 1) | inferred |
| 445 | 0x5d1c34 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 446 | 0x5d1c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x5d1c38 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 448 | 0x5d1c38 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 449 | 0x5d1c38 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 450 | 0x5d1c38 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 451 | 0x5d1c38 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 452 | 0x5d1c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 453 | 0x5d1c38 | (unique, 0x10000e24, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000e24, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 454 | 0x5d1c3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 455 | 0x5d1c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 456 | 0x5d1c44 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5d1c44 | if ((unique, 0x31600, 1)) goto (ram, 0x5d1d1c, 1) |  | (ram, 0x5d1d1c, 1), (unique, 0x31600, 1) | inferred |
| 458 | 0x5d1c48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x5d1c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 460 | 0x5d1c4c | (register, 0x4000, 4) = (ram, 0x32a570, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a570, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x5d1c4c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2a4, 4) | inferred |
| 462 | 0x5d1c4c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a4, 4) | inferred |
| 463 | 0x5d1c4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2a4, 4) | inferred |
| 464 | 0x5d1c4c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2a4, 4) | inferred |
| 465 | 0x5d1c58 | (unique, 0x70200, 8) = int_sext((unique, 0x100010d6, 4)) | (unique, 0x70200, 8) | (unique, 0x100010d6, 4) | inferred |
| 466 | 0x5d1c58 | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 467 | 0x5d1c58 | (unique, 0x100010d6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100010d6, 4) | (register, 0x4000, 4) | inferred |
| 468 | 0x5d1c5c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x5d1c5c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2ad, 4) | inferred |
| 470 | 0x5d1c5c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2ad, 4) | inferred |
| 471 | 0x5d1c5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2ad, 4) | inferred |
| 472 | 0x5d1c5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2ad, 4) | inferred |
| 473 | 0x5d1c64 | (unique, 0x2400, 1) = int_sless((unique, 0x100010da, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100010da, 4), (const, 0x1, 4) | inferred |
| 474 | 0x5d1c64 | if ((unique, 0x2400, 1)) goto (ram, 0x5d1d20, 1) |  | (ram, 0x5d1d20, 1), (unique, 0x2400, 1) | inferred |
| 475 | 0x5d1c64 | (unique, 0x100010da, 4) = cast((register, 0x4000, 4)) | (unique, 0x100010da, 4) | (register, 0x4000, 4) | inferred |
| 476 | 0x5d1c68 | (unique, 0x100010e6, 8) = (unique, 0x100010de, 8) + (unique, 0x1000035b, 8) | (unique, 0x100010e6, 8) | (unique, 0x100010de, 8), (unique, 0x1000035b, 8) | exact |
| 477 | 0x5d1c68 | (unique, 0x1000035b, 8) = (unique, 0x10000e24, 8) + (const, 0xffffffffffffffb4, 8) | (unique, 0x1000035b, 8) | (unique, 0x10000e24, 8), (const, 0xffffffffffffffb4, 8) | exact |
| 478 | 0x5d1c68 | (unique, 0x100010de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100010de, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x5d1c68 | (unique, 0x24100, 8) = cast((unique, 0x100010e6, 8)) | (unique, 0x24100, 8) | (unique, 0x100010e6, 8) | inferred |
| 480 | 0x5d1c6c | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 481 | 0x5d1c70 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 482 | 0x5d1c74 | if ((register, 0x105, 1)) goto (ram, 0x5d1ca4, 1) |  | (ram, 0x5d1ca4, 1), (register, 0x105, 1) | inferred |
| 483 | 0x5d1c78 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 484 | 0x5d1c78 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 485 | 0x5d1c7c | (register, 0x4048, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 486 | 0x5d1c80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 487 | 0x5d1c80 | if ((unique, 0x31600, 1)) goto (ram, 0x5d1ca8, 1) |  | (ram, 0x5d1ca8, 1), (unique, 0x31600, 1) | inferred |
| 488 | 0x5d1c88 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 489 | 0x5d1c88 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5d1c88 | (unique, 0x10000abb, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x10000abb, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5d1c88 | (unique, 0x100010f6, 8) = (unique, 0x100010ee, 8) + (unique, 0x51700, 8) | (unique, 0x100010f6, 8) | (unique, 0x100010ee, 8), (unique, 0x51700, 8) | exact |
| 492 | 0x5d1c88 | (unique, 0x100010ee, 8) = cast((unique, 0x10000abb, 8)) | (unique, 0x100010ee, 8) | (unique, 0x10000abb, 8) | inferred |
| 493 | 0x5d1c88 | (register, 0x4060, 8) = cast((unique, 0x100010f6, 8)) | (register, 0x4060, 8) | (unique, 0x100010f6, 8) | inferred |
| 494 | 0x5d1c8c | (register, 0x105, 1) = int_less((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 495 | 0x5d1c90 | if ((register, 0x105, 1)) goto (ram, 0x5d1e4c, 1) |  | (ram, 0x5d1e4c, 1), (register, 0x105, 1) | inferred |
| 496 | 0x5d1c90 | (unique, 0x10000eb4, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000eb4, 8) | (register, 0x4048, 8) | inferred |
| 497 | 0x5d1c90 | (unique, 0x10000ee4, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ee4, 8) | (register, 0x4000, 8) | inferred |
| 498 | 0x5d1c90 | (unique, 0x10000f14, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f14, 8) | (unique, 0x24100, 8) | inferred |
| 499 | 0x5d1c98 | (register, 0x4060, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined1[16] | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -158 | local_9e | undefined2 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined2 | local | 0 | 0 | 0 |
| -154 | local_9a | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1928\n0x5d1990"]
    BB1["Block 1\n0x5d1de8\n0x5d1dfc"]
    BB2["Block 2\n0x5d1994\n0x5d1a40"]
    BB3["Block 3\n0x5d1a40\n0x5d1a40"]
    BB4["Block 4\n0x5d1a40\n0x5d1a58"]
    BB5["Block 5\n0x5d1a58\n0x5d1a58"]
    BB6["Block 6\n0x5d1a58\n0x5d1a70"]
    BB7["Block 7\n0x5d1a70\n0x5d1a70"]
    BB8["Block 8\n0x5d1a70\n0x5d1a7c"]
    BB9["Block 9\n0x5d1adc\n0x5d1adc"]
    BB10["Block 10\n0x5d1a80\n0x5d1a90"]
    BB11["Block 11\n0x5d1a94\n0x5d1aa0"]
    BB12["Block 12\n0x5d1aa4\n0x5d1ad4"]
    BB13["Block 13\n0x5d1ae0\n0x5d1aec"]
    BB14["Block 14\n0x5d1b4c\n0x5d1b4c"]
    BB15["Block 15\n0x5d1af0\n0x5d1b00"]
    BB16["Block 16\n0x5d1b04\n0x5d1b10"]
    BB17["Block 17\n0x5d1b14\n0x5d1b44"]
    BB18["Block 18\n0x5d1b50\n0x5d1b5c"]
    BB19["Block 19\n0x5d1c34\n0x5d1c34"]
    BB20["Block 20\n0x5d1b60\n0x5d1b7c"]
    BB21["Block 21\n0x5d1b80\n0x5d1b8c"]
    BB22["Block 22\n0x5d1b90\n0x5d1b98"]
    BB23["Block 23\n0x5d1b9c\n0x5d1ba8"]
    BB24["Block 24\n0x5d1bac\n0x5d1bb8"]
    BB25["Block 25\n0x5d1bbc\n0x5d1bbc"]
    BB26["Block 26\n0x5d1e10\n0x5d1e40"]
    BB27["Block 27\n0x5d1e44\n0x5d1e44"]
    BB28["Block 28\n0x5d1bc0\n0x5d1be0"]
    BB29["Block 29\n0x5d1be4\n0x5d1c2c"]
    BB30["Block 30\n0x5d1c38\n0x5d1c44"]
    BB31["Block 31\n0x5d1d1c\n0x5d1d1c"]
    BB32["Block 32\n0x5d1c48\n0x5d1c64"]
    BB33["Block 33\n0x5d1c68\n0x5d1c74"]
    BB34["Block 34\n0x5d1c78\n0x5d1c80"]
    BB35["Block 35\n0x5d1c84\n0x5d1c90"]
    BB36["Block 36\n0x5d1c94\n0x5d1ca0"]
    BB37["Block 37\n0x5d1ca4\n0x5d1ca4"]
    BB38["Block 38\n0x5d1e5c\n0x5d1e8c"]
    BB39["Block 39\n0x5d1e90\n0x5d1e90"]
    BB40["Block 40\n0x5d1ca8\n0x5d1cc8"]
    BB41["Block 41\n0x5d1ccc\n0x5d1d14"]
    BB42["Block 42\n0x5d1d20\n0x5d1d50"]
    BB43["Block 43\n0x5d1d50\n0x5d1d50"]
    BB44["Block 44\n0x5d1d50\n0x5d1d74"]
    BB45["Block 45\n0x5d1d80\n0x5d1d84"]
    BB46["Block 46\n0x5d1d88\n0x5d1d8c"]
    BB47["Block 47\n0x5d1dcc\n0x5d1dcc"]
    BB48["Block 48\n0x5d1d90\n0x5d1d98"]
    BB49["Block 49\n0x5d1d9c\n0x5d1dac"]
    BB50["Block 50\n0x5d1dac\n0x5d1dac"]
    BB51["Block 51\n0x5d1dac\n0x5d1db4"]
    BB52["Block 52\n0x5d1db4\n0x5d1db4"]
    BB53["Block 53\n0x5d1db4\n0x5d1dbc"]
    BB54["Block 54\n0x5d1dbc\n0x5d1dbc"]
    BB55["Block 55\n0x5d1dbc\n0x5d1dc0"]
    BB56["Block 56\n0x5d1dc4\n0x5d1dc8"]
    BB57["Block 57\n0x5d1d78\n0x5d1d7c"]
    BB58["Block 58\n0x5d1dd0\n0x5d1dfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB42
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB57
    BB45 -->|"branch false"| BB58
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB58
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB49
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1928 | 0x5d1990 | 0 | 2 |
| 1 | 0x5d1de8 | 0x5d1dfc | 1 | 0 |
| 2 | 0x5d1994 | 0x5d1a40 | 1 | 2 |
| 3 | 0x5d1a40 | 0x5d1a40 | 1 | 1 |
| 4 | 0x5d1a40 | 0x5d1a58 | 2 | 2 |
| 5 | 0x5d1a58 | 0x5d1a58 | 1 | 1 |
| 6 | 0x5d1a58 | 0x5d1a70 | 2 | 2 |
| 7 | 0x5d1a70 | 0x5d1a70 | 1 | 1 |
| 8 | 0x5d1a70 | 0x5d1a7c | 2 | 2 |
| 9 | 0x5d1adc | 0x5d1adc | 1 | 1 |
| 10 | 0x5d1a80 | 0x5d1a90 | 1 | 2 |
| 11 | 0x5d1a94 | 0x5d1aa0 | 1 | 1 |
| 12 | 0x5d1aa4 | 0x5d1ad4 | 2 | 2 |
| 13 | 0x5d1ae0 | 0x5d1aec | 3 | 2 |
| 14 | 0x5d1b4c | 0x5d1b4c | 1 | 1 |
| 15 | 0x5d1af0 | 0x5d1b00 | 1 | 2 |
| 16 | 0x5d1b04 | 0x5d1b10 | 1 | 1 |
| 17 | 0x5d1b14 | 0x5d1b44 | 2 | 2 |
| 18 | 0x5d1b50 | 0x5d1b5c | 3 | 2 |
| 19 | 0x5d1c34 | 0x5d1c34 | 1 | 1 |
| 20 | 0x5d1b60 | 0x5d1b7c | 1 | 2 |
| 21 | 0x5d1b80 | 0x5d1b8c | 1 | 2 |
| 22 | 0x5d1b90 | 0x5d1b98 | 1 | 2 |
| 23 | 0x5d1b9c | 0x5d1ba8 | 1 | 2 |
| 24 | 0x5d1bac | 0x5d1bb8 | 1 | 2 |
| 25 | 0x5d1bbc | 0x5d1bbc | 2 | 1 |
| 26 | 0x5d1e10 | 0x5d1e40 | 3 | 2 |
| 27 | 0x5d1e44 | 0x5d1e44 | 1 | 2 |
| 28 | 0x5d1bc0 | 0x5d1be0 | 3 | 1 |
| 29 | 0x5d1be4 | 0x5d1c2c | 2 | 2 |
| 30 | 0x5d1c38 | 0x5d1c44 | 4 | 2 |
| 31 | 0x5d1d1c | 0x5d1d1c | 1 | 1 |
| 32 | 0x5d1c48 | 0x5d1c64 | 1 | 2 |
| 33 | 0x5d1c68 | 0x5d1c74 | 1 | 2 |
| 34 | 0x5d1c78 | 0x5d1c80 | 1 | 2 |
| 35 | 0x5d1c84 | 0x5d1c90 | 1 | 2 |
| 36 | 0x5d1c94 | 0x5d1ca0 | 1 | 2 |
| 37 | 0x5d1ca4 | 0x5d1ca4 | 2 | 1 |
| 38 | 0x5d1e5c | 0x5d1e8c | 3 | 2 |
| 39 | 0x5d1e90 | 0x5d1e90 | 1 | 2 |
| 40 | 0x5d1ca8 | 0x5d1cc8 | 3 | 1 |
| 41 | 0x5d1ccc | 0x5d1d14 | 2 | 2 |
| 42 | 0x5d1d20 | 0x5d1d50 | 4 | 2 |
| 43 | 0x5d1d50 | 0x5d1d50 | 1 | 1 |
| 44 | 0x5d1d50 | 0x5d1d74 | 2 | 2 |
| 45 | 0x5d1d80 | 0x5d1d84 | 1 | 2 |
| 46 | 0x5d1d88 | 0x5d1d8c | 1 | 2 |
| 47 | 0x5d1dcc | 0x5d1dcc | 1 | 1 |
| 48 | 0x5d1d90 | 0x5d1d98 | 1 | 1 |
| 49 | 0x5d1d9c | 0x5d1dac | 2 | 2 |
| 50 | 0x5d1dac | 0x5d1dac | 1 | 1 |
| 51 | 0x5d1dac | 0x5d1db4 | 2 | 2 |
| 52 | 0x5d1db4 | 0x5d1db4 | 1 | 1 |
| 53 | 0x5d1db4 | 0x5d1dbc | 2 | 2 |
| 54 | 0x5d1dbc | 0x5d1dbc | 1 | 1 |
| 55 | 0x5d1dbc | 0x5d1dc0 | 2 | 2 |
| 56 | 0x5d1dc4 | 0x5d1dc8 | 1 | 1 |
| 57 | 0x5d1d78 | 0x5d1d7c | 1 | 1 |
| 58 | 0x5d1dd0 | 0x5d1dfc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1928\n0x5d1993"]
    BB1["Block 1\n0x5d1994\n0x5d1a7f"]
    BB2["Block 2\n0x5d1a80\n0x5d1a93"]
    BB3["Block 3\n0x5d1a94\n0x5d1aa3"]
    BB4["Block 4\n0x5d1aa4\n0x5d1ad7"]
    BB5["Block 5\n0x5d1ad8\n0x5d1adb"]
    BB6["Block 6\n0x5d1adc\n0x5d1adf"]
    BB7["Block 7\n0x5d1ae0\n0x5d1aef"]
    BB8["Block 8\n0x5d1af0\n0x5d1b03"]
    BB9["Block 9\n0x5d1b04\n0x5d1b13"]
    BB10["Block 10\n0x5d1b14\n0x5d1b47"]
    BB11["Block 11\n0x5d1b48\n0x5d1b4b"]
    BB12["Block 12\n0x5d1b4c\n0x5d1b4f"]
    BB13["Block 13\n0x5d1b50\n0x5d1b5f"]
    BB14["Block 14\n0x5d1b60\n0x5d1b7f"]
    BB15["Block 15\n0x5d1b80\n0x5d1b8f"]
    BB16["Block 16\n0x5d1b90\n0x5d1b9b"]
    BB17["Block 17\n0x5d1b9c\n0x5d1bab"]
    BB18["Block 18\n0x5d1bac\n0x5d1bbb"]
    BB19["Block 19\n0x5d1bbc\n0x5d1bbf"]
    BB20["Block 20\n0x5d1bc0\n0x5d1be3"]
    BB21["Block 21\n0x5d1be4\n0x5d1c2f"]
    BB22["Block 22\n0x5d1c30\n0x5d1c33"]
    BB23["Block 23\n0x5d1c34\n0x5d1c37"]
    BB24["Block 24\n0x5d1c38\n0x5d1c47"]
    BB25["Block 25\n0x5d1c48\n0x5d1c67"]
    BB26["Block 26\n0x5d1c68\n0x5d1c77"]
    BB27["Block 27\n0x5d1c78\n0x5d1c83"]
    BB28["Block 28\n0x5d1c84\n0x5d1c93"]
    BB29["Block 29\n0x5d1c94\n0x5d1ca3"]
    BB30["Block 30\n0x5d1ca4\n0x5d1ca7"]
    BB31["Block 31\n0x5d1ca8\n0x5d1ccb"]
    BB32["Block 32\n0x5d1ccc\n0x5d1d17"]
    BB33["Block 33\n0x5d1d18\n0x5d1d1b"]
    BB34["Block 34\n0x5d1d1c\n0x5d1d1f"]
    BB35["Block 35\n0x5d1d20\n0x5d1d77"]
    BB36["Block 36\n0x5d1d78\n0x5d1d7f"]
    BB37["Block 37\n0x5d1d80\n0x5d1d87"]
    BB38["Block 38\n0x5d1d88\n0x5d1d8f"]
    BB39["Block 39\n0x5d1d90\n0x5d1d9b"]
    BB40["Block 40\n0x5d1d9c\n0x5d1dc3"]
    BB41["Block 41\n0x5d1dc4\n0x5d1dcb"]
    BB42["Block 42\n0x5d1dcc\n0x5d1dcf"]
    BB43["Block 43\n0x5d1dd0\n0x5d1de7"]
    BB44["Block 44\n0x5d1de8\n0x5d1dff"]
    BB45["Block 45\n0x5d1e00\n0x5d1e0f"]
    BB46["Block 46\n0x5d1e10\n0x5d1e43"]
    BB47["Block 47\n0x5d1e44\n0x5d1e47"]
    BB48["Block 48\n0x5d1e48\n0x5d1e4b"]
    BB49["Block 49\n0x5d1e4c\n0x5d1e5b"]
    BB50["Block 50\n0x5d1e5c\n0x5d1e8f"]
    BB51["Block 51\n0x5d1e90\n0x5d1e93"]
    BB52["Block 52\n0x5d1e94\n0x5d1e97"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB45
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB49
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB43
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB20
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB24
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB31
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d1928 | 0x5d1993 | 27 |
| 1 | 0x5d1994 | 0x5d1a7f | 59 |
| 2 | 0x5d1a80 | 0x5d1a93 | 5 |
| 3 | 0x5d1a94 | 0x5d1aa3 | 4 |
| 4 | 0x5d1aa4 | 0x5d1ad7 | 13 |
| 5 | 0x5d1ad8 | 0x5d1adb | 1 |
| 6 | 0x5d1adc | 0x5d1adf | 1 |
| 7 | 0x5d1ae0 | 0x5d1aef | 4 |
| 8 | 0x5d1af0 | 0x5d1b03 | 5 |
| 9 | 0x5d1b04 | 0x5d1b13 | 4 |
| 10 | 0x5d1b14 | 0x5d1b47 | 13 |
| 11 | 0x5d1b48 | 0x5d1b4b | 1 |
| 12 | 0x5d1b4c | 0x5d1b4f | 1 |
| 13 | 0x5d1b50 | 0x5d1b5f | 4 |
| 14 | 0x5d1b60 | 0x5d1b7f | 8 |
| 15 | 0x5d1b80 | 0x5d1b8f | 4 |
| 16 | 0x5d1b90 | 0x5d1b9b | 3 |
| 17 | 0x5d1b9c | 0x5d1bab | 4 |
| 18 | 0x5d1bac | 0x5d1bbb | 4 |
| 19 | 0x5d1bbc | 0x5d1bbf | 1 |
| 20 | 0x5d1bc0 | 0x5d1be3 | 9 |
| 21 | 0x5d1be4 | 0x5d1c2f | 19 |
| 22 | 0x5d1c30 | 0x5d1c33 | 1 |
| 23 | 0x5d1c34 | 0x5d1c37 | 1 |
| 24 | 0x5d1c38 | 0x5d1c47 | 4 |
| 25 | 0x5d1c48 | 0x5d1c67 | 8 |
| 26 | 0x5d1c68 | 0x5d1c77 | 4 |
| 27 | 0x5d1c78 | 0x5d1c83 | 3 |
| 28 | 0x5d1c84 | 0x5d1c93 | 4 |
| 29 | 0x5d1c94 | 0x5d1ca3 | 4 |
| 30 | 0x5d1ca4 | 0x5d1ca7 | 1 |
| 31 | 0x5d1ca8 | 0x5d1ccb | 9 |
| 32 | 0x5d1ccc | 0x5d1d17 | 19 |
| 33 | 0x5d1d18 | 0x5d1d1b | 1 |
| 34 | 0x5d1d1c | 0x5d1d1f | 1 |
| 35 | 0x5d1d20 | 0x5d1d77 | 22 |
| 36 | 0x5d1d78 | 0x5d1d7f | 2 |
| 37 | 0x5d1d80 | 0x5d1d87 | 2 |
| 38 | 0x5d1d88 | 0x5d1d8f | 2 |
| 39 | 0x5d1d90 | 0x5d1d9b | 3 |
| 40 | 0x5d1d9c | 0x5d1dc3 | 10 |
| 41 | 0x5d1dc4 | 0x5d1dcb | 2 |
| 42 | 0x5d1dcc | 0x5d1dcf | 1 |
| 43 | 0x5d1dd0 | 0x5d1de7 | 6 |
| 44 | 0x5d1de8 | 0x5d1dff | 6 |
| 45 | 0x5d1e00 | 0x5d1e0f | 4 |
| 46 | 0x5d1e10 | 0x5d1e43 | 13 |
| 47 | 0x5d1e44 | 0x5d1e47 | 1 |
| 48 | 0x5d1e48 | 0x5d1e4b | 1 |
| 49 | 0x5d1e4c | 0x5d1e5b | 4 |
| 50 | 0x5d1e5c | 0x5d1e8f | 13 |
| 51 | 0x5d1e90 | 0x5d1e93 | 1 |
| 52 | 0x5d1e94 | 0x5d1e97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 23 | 26 |
| 26 | 27 |
| 21 | 28 |
| 28 | 29 |
| 18 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 35 | 38 |
| 38 | 39 |
| 33 | 40 |
| 40 | 41 |
| 30 | 42 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 55 | 56 |
| 44 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef uint32 dword |
| parameter | pData | uint8 * |
| parameter | pColModelName | char * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326580, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000f3e, 8) |
| global_write | addr: (unique, 0x10000d6c, 8) |
| global_write | addr: (unique, 0x10000d8c, 8) |
| global_write | addr: (unique, 0x10000dac, 8) |
| global_write | addr: (unique, 0x10000dcc, 8) |
| global_write | addr: (unique, 0x10000f46, 8) |
| global_write | addr: (unique, 0x10000dec, 8) |
| global_write | addr: (unique, 0x10000e0c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000f7e, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0x10000fa6, 8) |
| global_write | addr: (unique, 0x10000fae, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModelVer4["LoadCollisionModelVer4"]
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModelVer4
    CBoundingBox_callee["CBoundingBox"]
    LoadCollisionModelVer4 -->|"call"| CBoundingBox_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer4 -->|"call"| memcpy_callee
    Malloc_callee["Malloc"]
    LoadCollisionModelVer4 -->|"call"| Malloc_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer4 -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer4 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer4 -->|"call"| malloc_callee
    GetNoVectors_callee["GetNoVectors"]
    LoadCollisionModelVer4 -->|"call"| GetNoVectors_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer4 -->|"call"| malloc_callee
    GetNoShadVectors_callee["GetNoShadVectors"]
    LoadCollisionModelVer4 -->|"call"| GetNoShadVectors_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer4 -->|"call"| malloc_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer4 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBoundingBox` | `CBoundingBox` | `0x326580` | `0x5d1950` | No | Yes | CBoundingBox |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d1960` | No | Yes | memcpy |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d19a0` | No | Yes | Malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d19bc` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1a88` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1af8` | No | Yes | malloc |
| `GetNoVectors` | `CCollisionData` | `0x32b9b0` | `0x5d1b64` | No | Yes | GetNoVectors |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1b74` | No | Yes | malloc |
| `GetNoShadVectors` | `CCollisionData` | `0x32a570` | `0x5d1c4c` | No | Yes | GetNoShadVectors |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1c5c` | No | Yes | malloc |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e24` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e28` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e30` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e70` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e74` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1e7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878460` | — | — | INDIRECTION | No | Yes |
| `0x8cf2e0` | — | — | DATA | No | Yes |
| `0x5d09e4` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

