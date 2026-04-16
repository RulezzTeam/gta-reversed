# Function: `LoadCollisionModelVer3`

> **Qualified Name:** `CFileLoader::LoadCollisionModelVer3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1294` |
| **Signature** | `void LoadCollisionModelVer3(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 421 |
| **Body Range** | `0x5d1294` .. `0x5d1927` |

## Function Metadata

**Comment:**

FileLoader.cpp:1075
DWARF DIE: 9c31d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d1294
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModelVer3(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBoundingBox @ 0x326580 | CBoundingBox
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: BitfieldError @ 0x325db0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: GetNoVectors @ 0x32b9b0 | CCollisionData
 * CALLEE: GetNoShadVectors @ 0x32a570 | CCollisionData
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColBox * | CColBox
 * TYPE: CColLine * | CColLine
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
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
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_unio | /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_union_1_2_84da6c6a_for_CCollisionData_3 {
   0   int8   1   m_nNoOfLines   ""
   0   int8   1   m_nNoOfDisks   ""
}
Length: 1 Alignment: 1
 * TYPE: RwReal * | RwReal
 * TYPE: int32 * | int32
 */

/* WARNING: Removing unreachable block (ram,0x005d12e4) */
/* FileLoader.cpp:1075
   DWARF DIE: 9c31d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCollisionModelVer3
               (uint8 *pData,uint32 size,CColModel *colModel,char *pColModelName)

{
  uint8 *puVar1;
  CollisionVector *pCVar2;
  CColSphere *pCVar3;
  CColBox *pCVar4;
  CColLine *pCVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1[16] auVar11 [16];
  CCollisionData *pCVar12;
  CColTriangle *pCVar13;
  CollisionVector *pCVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  uint8 *puVar19;
  long lVar20;
  ushort *puVar21;
  long lVar22;
  RwReal *pRVar23;
  int32 *piVar24;
  CollisionVector *pCVar25;
  CollisionVector *pCVar26;
  ulong uVar27;
  ulong uVar28;
  short sVar29;
  undefined1[16] auVar30 [16];
  undefined1[16] auVar31 [16];
  undefined1[16] auVar32 [16];
  undefined1[16] auVar33 [16];
  undefined1[16] auVar34 [16];
  CBoundingBox local_98;
  int16 local_70;
  int16 local_6e;
  short local_6c;
  anon_union_1_2_84da6c6a_for_CCollisionData_3 local_6a;
  byte local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  
                    /* Unresolved local var: CColModelFile colModelFile@[???]
                       Unresolved local var: uint8 * pAllocedData@[???]
                       Unresolved local var: u_native ptrOffset@[???]
                       Unresolved local var: uint8 val@[???] */
                    /* Begin: inline void CColModelFile(CColModelFile * this) */
  CBoundingBox::CBoundingBox(&local_98);
  memcpy(&local_98,pData,0x58);
  bVar6 = local_68;
  uVar15 = local_68 >> 1 & 1;
  if (uVar15 != (local_68 >> 1 & 1)) {
    BitfieldError("Bitfield Error:(%s %d) GetEndianBitfield(val,0x1,1)","../Core/FileLoader.cpp",
                  0x463);
  }
  bVar7 = local_68 >> 2;
  uVar16 = bVar6 >> 2 & 1;
  uVar15 = local_68 & 0xfc | local_68 & 1 | uVar15 << 1;
  local_68 = (byte)uVar15;
  if (uVar16 != (bVar7 & 1)) {
    BitfieldError("Bitfield Error:(%s %d) GetEndianBitfield(val,0x1,2)","../Core/FileLoader.cpp",
                  0x464);
    uVar15 = (uint)local_68;
  }
  uVar9 = bVar6 >> 3 & 1;
  uVar16 = uVar15 & 0xf8 | uVar15 & 3 | uVar16 << 2;
  local_68 = (byte)uVar16;
  if (uVar9 != (uVar15 >> 3 & 1)) {
    BitfieldError("Bitfield Error:(%s %d) GetEndianBitfield(val,0x1,3)","../Core/FileLoader.cpp",
                  0x465);
    uVar16 = (uint)local_68;
  }
  uVar10 = bVar6 >> 4 & 1;
  uVar15 = uVar16 & 0xf0 | uVar16 & 7 | uVar9 << 3;
  local_68 = (byte)uVar15;
  if (uVar10 != (uVar16 >> 4 & 1)) {
    BitfieldError("Bitfield Error:(%s %d) GetEndianBitfield(val,0x1,4)","../Core/FileLoader.cpp",
                  0x466);
    uVar15 = (uint)local_68;
  }
  local_68 = (byte)uVar15 & 0xe0 | (byte)uVar15 & 0xf | (byte)(uVar10 << 4);
  *(undefined8 *)&(colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
       local_98.m_sphereBound._8_8_;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x =
       local_98.m_sphereBound.m_vecCentre.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y =
       local_98.m_sphereBound.m_vecCentre.super_RwV3d.y;
  bVar6 = colModel->field_0x29;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       local_98.m_boxBound.m_vecMax.super_RwV3d.y;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z =
       local_98.m_boxBound.m_vecMax.super_RwV3d.z;
  uVar16 = size - 0x58;
  colModel->field_0x29 = bVar6 & 0xfe | (byte)(uVar15 >> 1) & 1;
  *(undefined8 *)&(colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
       local_98.m_boxBound._8_8_;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x =
       local_98.m_boxBound.m_vecMin.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y =
       local_98.m_boxBound.m_vecMin.super_RwV3d.y;
  if (uVar16 == 0) {
    return;
  }
  pCVar12 = CMemoryMgr::Malloc((ulong)uVar16 + 0x58);
  colModel->m_pColData = pCVar12;
  memcpy(pCVar12 + 1,pData + 0x58,(ulong)uVar16);
  colModel->m_pColData->m_nNoOfSpheres = local_70;
  colModel->m_pColData->m_nNoOfBoxes = local_6e;
  colModel->m_pColData->field_3 = local_6a;
  colModel->m_pColData->m_nNoOfTriangles = local_6c;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfe;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfd | local_68 >> 2 & 2;
  colModel->m_pColData->m_nNoOfShadTriangles = local_4c;
  pCVar3 = (CColSphere *)0x0;
  if (local_64 != 0) {
    pCVar3 = (CColSphere *)((long)pCVar12 + ((ulong)local_64 - 0x1c));
  }
  colModel->m_pColData->m_pSphereArray = pCVar3;
  pCVar4 = (CColBox *)0x0;
  if (local_60 != 0) {
    pCVar4 = (CColBox *)((long)pCVar12 + ((ulong)local_60 - 0x1c));
  }
  colModel->m_pColData->m_pBoxArray = pCVar4;
  pCVar5 = (CColLine *)0x0;
  if (local_5c != 0) {
    pCVar5 = (CColLine *)((long)pCVar12 + ((ulong)local_5c - 0x1c));
  }
  (colModel->m_pColData->field_9).m_pLineArray = pCVar5;
  uVar27 = (ulong)local_54;
  if (local_54 == 0) {
    pCVar13 = (CColTriangle *)0x0;
  }
  else {
                    /* Begin: inline CColTriangle * Fixup(CSerializedColTriangle * fromArray, int
                       num)
                       Unresolved local var: CColTriangle * ret@[???] */
    uVar28 = (ulong)local_6c;
    pCVar13 = malloc(uVar28 << 4);
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (long)uVar28) {
      uVar28 = uVar28 & 0xffffffff;
      puVar21 = (ushort *)((long)pCVar12 + (uVar27 - 0x18));
      puVar19 = &pCVar13->m_nLighting;
      do {
        uVar28 = uVar28 - 1;
        ((CColTriangle *)(puVar19 + -0xd))->m_nIndex1 = (uint)puVar21[-2];
        *(uint *)(puVar19 + -9) = (uint)puVar21[-1];
        *(uint *)(puVar19 + -5) = (uint)*puVar21;
        puVar19[-1] = (uint8)puVar21[1];
        puVar1 = (uint8 *)((long)puVar21 + 3);
        puVar21 = puVar21 + 4;
        *puVar19 = *puVar1;
        puVar19 = puVar19 + 0x10;
      } while (uVar28 != 0);
    }
  }
  uVar15 = local_4c;
  colModel->m_pColData->m_pTriangleArray = pCVar13;
  uVar27 = (ulong)local_44;
  if (local_44 == 0) {
    pCVar13 = (CColTriangle *)0x0;
  }
  else {
                    /* Begin: inline CColTriangle * Fixup(CSerializedColTriangle * fromArray, int
                       num)
                       Unresolved local var: CColTriangle * ret@[???] */
    pCVar13 = malloc((long)(int)local_4c << 4);
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar15) {
      uVar28 = (ulong)uVar15;
      puVar21 = (ushort *)((long)pCVar12 + (uVar27 - 0x18));
      puVar19 = &pCVar13->m_nLighting;
      do {
        uVar28 = uVar28 - 1;
        ((CColTriangle *)(puVar19 + -0xd))->m_nIndex1 = (uint)puVar21[-2];
        *(uint *)(puVar19 + -9) = (uint)puVar21[-1];
        *(uint *)(puVar19 + -5) = (uint)*puVar21;
        puVar19[-1] = (uint8)puVar21[1];
        puVar1 = (uint8 *)((long)puVar21 + 3);
        puVar21 = puVar21 + 4;
        *puVar19 = *puVar1;
        puVar19 = puVar19 + 0x10;
      } while (uVar28 != 0);
    }
  }
  colModel->m_pColData->m_pShadTriangleArray = pCVar13;
  if (local_58 == 0) {
    pCVar14 = (CollisionVector *)0x0;
  }
  else {
    uVar15 = CCollisionData::GetNoVectors(colModel->m_pColData);
                    /* Begin: inline CollisionVector *
                       TranslationCollisionVectorFixup(CompressedVector * v, int num)
                       Unresolved local var: CollisionVector * ret@[???] */
    pCVar14 = malloc((long)(int)uVar15 * 0xc);
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (int)uVar15) {
      pCVar2 = (CollisionVector *)((long)pCVar12 + ((ulong)local_58 - 0x1c));
      uVar27 = (ulong)uVar15;
      if (uVar15 < 4) {
LAB_005d164c:
        lVar20 = 0;
      }
      else {
        lVar20 = uVar27 - (uVar15 & 3);
        if (lVar20 != 0) {
          lVar22 = lVar20;
          pCVar25 = pCVar14;
          pCVar26 = pCVar2;
          if ((pCVar14 < (CollisionVector *)((long)&(pCVar2->super_RwV3d).x + uVar27 * 6)) &&
             (pCVar2 < pCVar14 + uVar27)) goto LAB_005d164c;
          do {
            lVar22 = lVar22 + -4;
            auVar34._0_4_ = (int)*(short *)&(pCVar26->super_RwV3d).y;
            auVar34._4_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).z + 2);
            auVar34._8_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.y;
            auVar34._12_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.z + 2);
            auVar31._4_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).y + 2);
            auVar31._0_4_ = (int)*(short *)&(pCVar26->super_RwV3d).x;
            auVar31._8_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.x;
            auVar31._12_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.y + 2);
            auVar32 = NEON_scvtf(auVar31,4);
            auVar33._4_4_ = (int)*(short *)&(pCVar26->super_RwV3d).z;
            auVar33._0_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).x + 2);
            auVar33._8_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.x + 2);
            auVar33._12_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.z;
            auVar33 = NEON_scvtf(auVar33,4);
            auVar31 = NEON_scvtf(auVar34,4);
            (pCVar25->super_RwV3d).x = auVar32._0_4_ * 0.0078125;
            (pCVar25->super_RwV3d).y = auVar33._0_4_ * 0.0078125;
            (pCVar25->super_RwV3d).z = auVar31._0_4_ * 0.0078125;
            pCVar25[1].super_RwV3d.x = auVar32._4_4_ * 0.0078125;
            pCVar25[1].super_RwV3d.y = auVar33._4_4_ * 0.0078125;
            pCVar25[1].super_RwV3d.z = auVar31._4_4_ * 0.0078125;
            pCVar25[2].super_RwV3d.x = auVar32._8_4_ * 0.0078125;
            pCVar25[2].super_RwV3d.y = auVar33._8_4_ * 0.0078125;
            pCVar25[2].super_RwV3d.z = auVar31._8_4_ * 0.0078125;
            pCVar25[3].super_RwV3d.x = auVar32._12_4_ * 0.0078125;
            pCVar25[3].super_RwV3d.y = auVar33._12_4_ * 0.0078125;
            pCVar25[3].super_RwV3d.z = auVar31._12_4_ * 0.0078125;
            pCVar25 = pCVar25 + 4;
            pCVar26 = pCVar26 + 2;
          } while (lVar22 != 0);
          if ((uVar15 & 3) == 0) goto LAB_005d16c8;
        }
      }
      lVar22 = uVar27 - lVar20;
      pRVar23 = &pCVar14[lVar20].super_RwV3d.y;
      psVar17 = (short *)((long)&(pCVar2->super_RwV3d).y + lVar20 * 6);
      do {
        lVar22 = lVar22 + -1;
        ((RwV3d *)(pRVar23 + -1))->x = (float)(int)psVar17[-2] * 0.0078125;
        *pRVar23 = (float)(int)psVar17[-1] * 0.0078125;
        sVar29 = *psVar17;
        psVar17 = psVar17 + 3;
        pRVar23[1] = (float)(int)sVar29 * 0.0078125;
        pRVar23 = pRVar23 + 3;
      } while (lVar22 != 0);
    }
  }
LAB_005d16c8:
  colModel->m_pColData->m_pTriCompressedVectorArray = pCVar14;
  uVar27 = (ulong)local_48;
  if (local_48 == 0) {
    pCVar14 = (CollisionVector *)0x0;
    goto LAB_005d17b0;
  }
  uVar15 = CCollisionData::GetNoShadVectors(colModel->m_pColData);
                    /* Begin: inline CollisionVector *
                       TranslationCollisionVectorFixup(CompressedVector * v, int num)
                       Unresolved local var: CollisionVector * ret@[???] */
  pCVar14 = malloc((long)(int)uVar15 * 0xc);
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((int)uVar15 < 1) goto LAB_005d17b0;
  pCVar2 = (CollisionVector *)((long)pCVar12 + (uVar27 - 0x1c));
  uVar27 = (ulong)uVar15;
  if (uVar15 < 4) {
LAB_005d1734:
    lVar20 = 0;
  }
  else {
    lVar20 = uVar27 - (uVar15 & 3);
    if (lVar20 != 0) {
      lVar22 = lVar20;
      pCVar25 = pCVar14;
      pCVar26 = pCVar2;
      if ((pCVar14 < (CollisionVector *)((long)&(pCVar2->super_RwV3d).x + uVar27 * 6)) &&
         (pCVar2 < pCVar14 + uVar27)) goto LAB_005d1734;
      do {
        lVar22 = lVar22 + -4;
        auVar30._0_4_ = (int)*(short *)&(pCVar26->super_RwV3d).y;
        auVar30._4_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).z + 2);
        auVar30._8_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.y;
        auVar30._12_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.z + 2);
        auVar32._4_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).y + 2);
        auVar32._0_4_ = (int)*(short *)&(pCVar26->super_RwV3d).x;
        auVar32._8_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.x;
        auVar32._12_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.y + 2);
        auVar33 = NEON_scvtf(auVar32,4);
        auVar11._4_4_ = (int)*(short *)&(pCVar26->super_RwV3d).z;
        auVar11._0_4_ = (int)*(short *)((long)&(pCVar26->super_RwV3d).x + 2);
        auVar11._8_4_ = (int)*(short *)((long)&pCVar26[1].super_RwV3d.x + 2);
        auVar11._12_4_ = (int)*(short *)&pCVar26[1].super_RwV3d.z;
        auVar34 = NEON_scvtf(auVar11,4);
        auVar31 = NEON_scvtf(auVar30,4);
        (pCVar25->super_RwV3d).x = auVar33._0_4_ * 0.0078125;
        (pCVar25->super_RwV3d).y = auVar34._0_4_ * 0.0078125;
        (pCVar25->super_RwV3d).z = auVar31._0_4_ * 0.0078125;
        pCVar25[1].super_RwV3d.x = auVar33._4_4_ * 0.0078125;
        pCVar25[1].super_RwV3d.y = auVar34._4_4_ * 0.0078125;
        pCVar25[1].super_RwV3d.z = auVar31._4_4_ * 0.0078125;
        pCVar25[2].super_RwV3d.x = auVar33._8_4_ * 0.0078125;
        pCVar25[2].super_RwV3d.y = auVar34._8_4_ * 0.0078125;
        pCVar25[2].super_RwV3d.z = auVar31._8_4_ * 0.0078125;
        pCVar25[3].super_RwV3d.x = auVar33._12_4_ * 0.0078125;
        pCVar25[3].super_RwV3d.y = auVar34._12_4_ * 0.0078125;
        pCVar25[3].super_RwV3d.z = auVar31._12_4_ * 0.0078125;
        pCVar25 = pCVar25 + 4;
        pCVar26 = pCVar26 + 2;
      } while (lVar22 != 0);
      if ((uVar15 & 3) == 0) goto LAB_005d17b0;
    }
  }
  lVar22 = uVar27 - lVar20;
  pRVar23 = &pCVar14[lVar20].super_RwV3d.y;
  psVar17 = (short *)((long)&(pCVar2->super_RwV3d).y + lVar20 * 6);
  do {
    lVar22 = lVar22 + -1;
    ((RwV3d *)(pRVar23 + -1))->x = (float)(int)psVar17[-2] * 0.0078125;
    *pRVar23 = (float)(int)psVar17[-1] * 0.0078125;
    sVar29 = *psVar17;
    psVar17 = psVar17 + 3;
    pRVar23[1] = (float)(int)sVar29 * 0.0078125;
    pRVar23 = pRVar23 + 3;
  } while (lVar22 != 0);
LAB_005d17b0:
  colModel->m_pColData->m_pTriCompressedShadVectorArray = pCVar14;
  colModel->m_pColData->m_modelSec = (int32 *)((long)pCVar12 + ((ulong)local_54 - 0x20));
  bVar7 = colModel->m_pColData->field_0x7;
  bVar6 = bVar7 | 4;
  if (((int)local_4c < 1 || local_48 == 0) || local_44 == 0) {
    bVar6 = bVar7 & 0xfb;
  }
  colModel->m_pColData->field_0x7 = bVar6;
  pCVar12 = colModel->m_pColData;
  if (((byte)pCVar12->field_0x7 >> 2 & 1) == 0) {
    iVar18 = 0;
  }
  else {
                    /* Begin: inline uint32 GetNumOfShadTriangleVerts(CCollisionData * cCol)
                       Unresolved local var: uint32 nCompressedEntries@[???] */
    iVar8 = pCVar12->m_nNoOfShadTriangles;
    lVar20 = (long)iVar8;
    iVar18 = 0;
    if (iVar8 != 0) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: int32 i@[???] */
      if (iVar8 < 1) {
        iVar18 = 1;
      }
      else {
        uVar15 = 0;
        piVar24 = &pCVar12->m_pShadTriangleArray->m_nIndex3;
        do {
          lVar20 = lVar20 + -1;
          uVar16 = ((CColTriangle *)(piVar24 + -2))->m_nIndex1;
          if ((uint)((CColTriangle *)(piVar24 + -2))->m_nIndex1 <= uVar15) {
            uVar16 = uVar15;
          }
          uVar9 = piVar24[-1];
          if ((uint)piVar24[-1] <= uVar16) {
            uVar9 = uVar16;
          }
          uVar15 = *piVar24;
          if ((uint)*piVar24 <= uVar9) {
            uVar15 = uVar9;
          }
          piVar24 = piVar24 + 4;
        } while (lVar20 != 0);
        iVar18 = uVar15 + 1;
      }
    }
  }
  pCVar12->m_nNoOfShadTriangleVerts = iVar18;
  colModel->m_pColData->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  colModel->field_0x29 = colModel->field_0x29 | 6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d12b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d12bc` | **CALL** | `` | `(ram, 0x326580, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d12bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d12c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d12cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 22 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d12cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d12cc` | **COPY** | `(unique, 0x10000ef7, 1)` | `(stack, 0xffffffffffffff98, 1)` | Direct copy/assignment of a value |
| 41 | `0x5d12d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000354, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5d1304` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000333, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5d1304` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x5d1304` | **INT_RIGHT** | `(unique, 0x10000333, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x5d1308` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100002ca, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x5d1308` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x5d1308` | **INT_RIGHT** | `(unique, 0x100002ca, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x5d1310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 49 | `0x5d1318` | **CBRANCH** | `` | `(ram, 0x5d1338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5d1330` | **CALL** | `` | `(ram, 0x325db0, 8), (unique, 0x1000037a, 8), (unique, 0x1000035a, 8),...` | Direct function call |
| 51 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d1330` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d1330` | **COPY** | `(unique, 0x1000035a, 8)` | `(const, 0x850078, 8)` | Direct copy/assignment of a value |
| 70 | `0x5d1330` | **COPY** | `(unique, 0x1000037a, 8)` | `(const, 0x85008f, 8)` | Direct copy/assignment of a value |
| 71 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5d1338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5d1338` | **MULTIEQUAL** | `(unique, 0x10000354, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5d133c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000355, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x5d133c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x5d133c` | **INT_RIGHT** | `(unique, 0x10000355, 1)` | `(unique, 0x10000354, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x5d1340` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000153, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x5d1340` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x5d1340` | **INT_RIGHT** | `(unique, 0x10000153, 1)` | `(unique, 0x10000ef7, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x5d1348` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Left bit shift |
| 96 | `0x5d1348` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xfc, 4)` | Bitwise AND |
| 97 | `0x5d1348` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100002cb, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 98 | `0x5d1348` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 99 | `0x5d1348` | **INT_AND** | `(unique, 0x100002cb, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 100 | `0x5d134c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 101 | `0x5d1350` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x5d1354` | **CBRANCH** | `` | `(ram, 0x5d1374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5d136c` | **CALL** | `` | `(ram, 0x325db0, 8), (unique, 0x10000382, 8), (unique, 0x10000362, 8),...` | Direct function call |
| 104 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x74700, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d136c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d136c` | **COPY** | `(unique, 0x10000362, 8)` | `(const, 0x850078, 8)` | Direct copy/assignment of a value |
| 123 | `0x5d136c` | **COPY** | `(unique, 0x10000382, 8)` | `(const, 0x8500c3, 8)` | Direct copy/assignment of a value |
| 124 | `0x5d1370` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x5d1374` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x28800, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5d1374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5d1378` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x5d1378` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 145 | `0x5d137c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000164, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5d137c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 147 | `0x5d137c` | **INT_RIGHT** | `(unique, 0x10000164, 1)` | `(unique, 0x10000ef7, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x5d1384` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Left bit shift |
| 149 | `0x5d1384` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xf8, 4)` | Bitwise AND |
| 150 | `0x5d1384` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100002d3, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 151 | `0x5d1384` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 152 | `0x5d1384` | **INT_AND** | `(unique, 0x100002d3, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 153 | `0x5d1388` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 154 | `0x5d138c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x5d1390` | **CBRANCH** | `` | `(ram, 0x5d13b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5d13a8` | **CALL** | `` | `(ram, 0x325db0, 8), (unique, 0x1000038a, 8), (unique, 0x1000036a, 8),...` | Direct function call |
| 157 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x74700, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d13a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d13a8` | **COPY** | `(unique, 0x1000036a, 8)` | `(const, 0x850078, 8)` | Direct copy/assignment of a value |
| 176 | `0x5d13a8` | **COPY** | `(unique, 0x1000038a, 8)` | `(const, 0x8500f7, 8)` | Direct copy/assignment of a value |
| 177 | `0x5d13ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x5d13b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x28800, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d13b4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x5d13b4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 198 | `0x5d13b8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000175, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x5d13b8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 200 | `0x5d13b8` | **INT_RIGHT** | `(unique, 0x10000175, 1)` | `(unique, 0x10000ef7, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x5d13c0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Left bit shift |
| 202 | `0x5d13c0` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 203 | `0x5d13c0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100002db, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 204 | `0x5d13c0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 205 | `0x5d13c0` | **INT_AND** | `(unique, 0x100002db, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 206 | `0x5d13c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 207 | `0x5d13c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5d13cc` | **CBRANCH** | `` | `(ram, 0x5d13ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5d13e4` | **CALL** | `` | `(ram, 0x325db0, 8), (unique, 0x10000392, 8), (unique, 0x10000372, 8),...` | Direct function call |
| 210 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x74700, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d13e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d13e4` | **COPY** | `(unique, 0x10000372, 8)` | `(const, 0x850078, 8)` | Direct copy/assignment of a value |
| 229 | `0x5d13e4` | **COPY** | `(unique, 0x10000392, 8)` | `(const, 0x85012b, 8)` | Direct copy/assignment of a value |
| 230 | `0x5d13e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 231 | `0x5d13ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x28800, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5d13ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5d13f4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Left bit shift |
| 250 | `0x5d13f4` | **INT_AND** | `(unique, 0x1000031e, 1)` | `(unique, 0x10000320, 1), (const, 0xe0, 1)` | Bitwise AND |
| 251 | `0x5d13f4` | **INT_OR** | `(unique, 0x1000031f, 1)` | `(unique, 0x10000322, 1), (unique, 0x10000323, 1)` | Bitwise OR |
| 252 | `0x5d13f4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000031e, 1), (unique, 0x1000031f, 1)` | Bitwise OR |
| 253 | `0x5d13f4` | **INT_AND** | `(unique, 0x10000322, 1)` | `(unique, 0x10000320, 1), (const, 0xf, 1)` | Bitwise AND |
| 254 | `0x5d13f8` | **SUBPIECE** | `(unique, 0x10000320, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x5d13f8` | **SUBPIECE** | `(unique, 0x10000323, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x5d13fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001006, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 257 | `0x5d13fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4b, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 258 | `0x5d13fc` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5d13fc` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x100003c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(unique, 0x10000b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000de2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5d13fc` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x5d13fc` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10000e3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000e53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5d13fc` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5d13fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 275 | `0x5d13fc` | **CAST** | `(unique, 0x10001006, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 276 | `0x5d1404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x5d1404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5d1408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8b, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 279 | `0x5d1408` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5d1408` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x5d1408` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000e7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(unique, 0x10000e83, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e93, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d1408` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000ea3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5d1408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eab, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 291 | `0x5d1410` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x58, 4)` | Integer subtraction |
| 292 | `0x5d1414` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x5d1414` | **INT_AND** | `(unique, 0x10000327, 1)` | `(unique, 0x1000032a, 1), (const, 0x1, 1)` | Bitwise AND |
| 294 | `0x5d1414` | **INT_AND** | `(unique, 0x10000326, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 295 | `0x5d1414` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000326, 1), (unique, 0x10000327, 1)` | Bitwise OR |
| 296 | `0x5d1418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 297 | `0x5d1418` | **SUBPIECE** | `(unique, 0x1000032a, 1)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x5d1418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5d141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100e, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 300 | `0x5d141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecb, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 301 | `0x5d141c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5d141c` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000dd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5d141c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000e0a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5d141c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x5d141c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000eb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000ec3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ed3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5d141c` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0x10000ee3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5d141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eeb, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 318 | `0x5d141c` | **CAST** | `(unique, 0x1000100e, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 319 | `0x5d1420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x5d1420` | **CBRANCH** | `` | `(ram, 0x5d1878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5d1424` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x5d1428` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Integer addition |
| 323 | `0x5d142c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5d1430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 325 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x74700, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d1430` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d1438` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x5d1444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 340 | `0x5d1444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5d144c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 342 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d144c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d1454` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x5d1454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5d145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 358 | `0x5d145c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5d1464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x5d1464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5d1468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff92, 2)` | Store value to memory address |
| 362 | `0x5d1468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5d1470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x5d1470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5d1474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1)` | Store value to memory address |
| 366 | `0x5d1474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5d147c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x5d147c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5d1480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 370 | `0x5d1480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5d1484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x5d1484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5d1488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x5d1488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5d148c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 376 | `0x5d1490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 377 | `0x5d1490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5d1494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x5d1494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5d149c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x5d149c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5d14a0` | **INT_RIGHT** | `(unique, 0x100002eb, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x5d14a4` | **INT_AND** | `(unique, 0x1000032e, 1)` | `(unique, 0x100002eb, 1), (const, 0x2, 1)` | Bitwise AND |
| 384 | `0x5d14a8` | **INT_AND** | `(unique, 0x1000032d, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 385 | `0x5d14ac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000032d, 1), (unique, 0x1000032e, 1)` | Bitwise OR |
| 386 | `0x5d14b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 387 | `0x5d14b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5d14b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x5d14b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5d14bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 391 | `0x5d14bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d14c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff9c, 4)` | Zero-extend integer to a larger bit-width |
| 393 | `0x5d14c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5d14c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5d14c8` | **INT_ADD** | `(unique, 0x1000101e, 8)` | `(unique, 0x10001016, 8), (unique, 0x1000041a, 8)` | Integer addition |
| 396 | `0x5d14c8` | **INT_SUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 397 | `0x5d14c8` | **CAST** | `(unique, 0x10001016, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 398 | `0x5d14c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000101e, 8)` | Type cast without changing bit representation |
| 399 | `0x5d14cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 400 | `0x5d14d0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 401 | `0x5d14d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5d14d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f34, 8), (unique, 0x10000f3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5d14d0` | **COPY** | `(unique, 0x10000f34, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 404 | `0x5d14d0` | **COPY** | `(unique, 0x10000f3c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 405 | `0x5d14d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 406 | `0x5d14d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5d14d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa0, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x5d14dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x5d14dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5d14e0` | **INT_ADD** | `(unique, 0x1000102e, 8)` | `(unique, 0x10001026, 8), (unique, 0x10000422, 8)` | Integer addition |
| 411 | `0x5d14e0` | **INT_SUB** | `(unique, 0x10000422, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 412 | `0x5d14e0` | **CAST** | `(unique, 0x10001026, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 413 | `0x5d14e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000102e, 8)` | Type cast without changing bit representation |
| 414 | `0x5d14e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 415 | `0x5d14e8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 416 | `0x5d14e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5d14e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f24, 8), (unique, 0x10000f2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5d14e8` | **COPY** | `(unique, 0x10000f24, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 419 | `0x5d14e8` | **COPY** | `(unique, 0x10000f2c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 420 | `0x5d14ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 421 | `0x5d14ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5d14f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Zero-extend integer to a larger bit-width |
| 423 | `0x5d14f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x5d14f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5d14f8` | **INT_ADD** | `(unique, 0x1000103e, 8)` | `(unique, 0x10001036, 8), (unique, 0x1000042a, 8)` | Integer addition |
| 426 | `0x5d14f8` | **INT_SUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 427 | `0x5d14f8` | **CAST** | `(unique, 0x10001036, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 428 | `0x5d14f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000103e, 8)` | Type cast without changing bit representation |
| 429 | `0x5d14fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 430 | `0x5d1500` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 431 | `0x5d1500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x5d1500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f14, 8), (unique, 0x10000f1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5d1500` | **COPY** | `(unique, 0x10000f14, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 434 | `0x5d1500` | **COPY** | `(unique, 0x10000f1c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 435 | `0x5d1504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001046, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 436 | `0x5d1504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5d1504` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x5d1508` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x5d150c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 440 | `0x5d150c` | **CBRANCH** | `` | `(ram, 0x5d156c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5d1510` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffff94, 2)` | Sign-extend integer to a larger bit-width |
| 442 | `0x5d1514` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Left bit shift |
| 443 | `0x5d1518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d1518` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d1520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x1000104e, 8)` | Signed integer less-than (<) |
| 451 | `0x5d1520` | **CBRANCH** | `` | `(ram, 0x5d1570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x5d1520` | **CAST** | `(unique, 0x1000104e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 453 | `0x5d1528` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 454 | `0x5d152c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5d1530` | **INT_ADD** | `(unique, 0x1000105e, 8)` | `(unique, 0x10001056, 8), (unique, 0x10000502, 8)` | Integer addition |
| 456 | `0x5d1530` | **INT_SUB** | `(unique, 0x10000502, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer subtraction |
| 457 | `0x5d1530` | **COPY** | `(unique, 0x10000f54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 458 | `0x5d1530` | **CAST** | `(unique, 0x10001056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 459 | `0x5d1530` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000105e, 8)` | Type cast without changing bit representation |
| 460 | `0x5d1534` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 461 | `0x5d1534` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5d1534` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f54, 8), (unique, 0x10000f5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5d1534` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5d1534` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x5d1538` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 466 | `0x5d153c` | **PTRADD** | `(unique, 0x10001066, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x5d153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (register, 0x4058, 4)` | Store value to memory address |
| 468 | `0x5d153c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 469 | `0x5d153c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5d153c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001066, 8)` | Type cast without changing bit representation |
| 471 | `0x5d1540` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 472 | `0x5d1540` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x5d1544` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x5d1544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106e, 8), (register, 0x4058, 4)` | Store value to memory address |
| 475 | `0x5d1544` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 476 | `0x5d1544` | **CAST** | `(unique, 0x1000106e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 477 | `0x5d1548` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 478 | `0x5d154c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x5d154c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001076, 8), (register, 0x4058, 4)` | Store value to memory address |
| 480 | `0x5d154c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 481 | `0x5d154c` | **CAST** | `(unique, 0x10001076, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 482 | `0x5d1550` | **LOAD** | `(unique, 0x10000ef3, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 483 | `0x5d1550` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5d1550` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000ef3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 485 | `0x5d1554` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x5d1554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 487 | `0x5d1558` | **INT_ADD** | `(unique, 0x10001086, 8)` | `(unique, 0x1000107e, 8), (const, 0x3, 8)` | Integer addition |
| 488 | `0x5d1558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x5d1558` | **CAST** | `(unique, 0x1000107e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 490 | `0x5d1558` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001086, 8)` | Type cast without changing bit representation |
| 491 | `0x5d155c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x5d1560` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x5d1560` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 494 | `0x5d1564` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 495 | `0x5d1564` | **CBRANCH** | `` | `(ram, 0x5d1534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5d1564` | **COPY** | `(unique, 0x10000f5c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 497 | `0x5d156c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 498 | `0x5d1570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x5d1570` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5d1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5d1570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5d1570` | **COPY** | `(unique, 0x10000ef8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 508 | `0x5d1574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 509 | `0x5d1574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5d1578` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffbc, 4)` | Zero-extend integer to a larger bit-width |
| 511 | `0x5d157c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x5d157c` | **CBRANCH** | `` | `(ram, 0x5d15dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x5d1580` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000108e, 4)` | Sign-extend integer to a larger bit-width |
| 514 | `0x5d1580` | **CAST** | `(unique, 0x1000108e, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 515 | `0x5d1584` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Left bit shift |
| 516 | `0x5d1588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 517 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d1588` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d1590` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001092, 4)` | Signed integer less-than (<) |
| 524 | `0x5d1590` | **CBRANCH** | `` | `(ram, 0x5d15e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x5d1590` | **CAST** | `(unique, 0x10001092, 4)` | `(unique, 0x10000ef8, 4)` | Type cast without changing bit representation |
| 526 | `0x5d1598` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000ef8, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x5d159c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5d15a0` | **INT_ADD** | `(unique, 0x1000109e, 8)` | `(unique, 0x10001096, 8), (unique, 0x1000054a, 8)` | Integer addition |
| 529 | `0x5d15a0` | **INT_SUB** | `(unique, 0x1000054a, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer subtraction |
| 530 | `0x5d15a0` | **COPY** | `(unique, 0x10000f44, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 531 | `0x5d15a0` | **CAST** | `(unique, 0x10001096, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 532 | `0x5d15a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000109e, 8)` | Type cast without changing bit representation |
| 533 | `0x5d15a4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 534 | `0x5d15a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5d15a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f44, 8), (unique, 0x10000f4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5d15a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5d15a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x5d15a8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 539 | `0x5d15ac` | **PTRADD** | `(unique, 0x100010a6, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x5d15ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (register, 0x4058, 4)` | Store value to memory address |
| 541 | `0x5d15ac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 542 | `0x5d15ac` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5d15ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100010a6, 8)` | Type cast without changing bit representation |
| 544 | `0x5d15b0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 545 | `0x5d15b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x5d15b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5d15b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ae, 8), (register, 0x4058, 4)` | Store value to memory address |
| 548 | `0x5d15b4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 549 | `0x5d15b4` | **CAST** | `(unique, 0x100010ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 550 | `0x5d15b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 551 | `0x5d15bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x5d15bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b6, 8), (register, 0x4058, 4)` | Store value to memory address |
| 553 | `0x5d15bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 554 | `0x5d15bc` | **CAST** | `(unique, 0x100010b6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 555 | `0x5d15c0` | **LOAD** | `(unique, 0x10000ef5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 556 | `0x5d15c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x5d15c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000ef5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x5d15c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x5d15c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 560 | `0x5d15c8` | **INT_ADD** | `(unique, 0x100010c6, 8)` | `(unique, 0x100010be, 8), (const, 0x3, 8)` | Integer addition |
| 561 | `0x5d15c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x5d15c8` | **CAST** | `(unique, 0x100010be, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 563 | `0x5d15c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c6, 8)` | Type cast without changing bit representation |
| 564 | `0x5d15cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x5d15d0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x5d15d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 567 | `0x5d15d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 568 | `0x5d15d4` | **CBRANCH** | `` | `(ram, 0x5d15a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 569 | `0x5d15d4` | **COPY** | `(unique, 0x10000f4c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 570 | `0x5d15dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 571 | `0x5d15e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x5d15e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5d15e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5d15e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5d15e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 581 | `0x5d15e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5d15e8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Zero-extend integer to a larger bit-width |
| 583 | `0x5d15ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 584 | `0x5d15ec` | **CBRANCH** | `` | `(ram, 0x5d16c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 585 | `0x5d15f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x5d15f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5d15f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b9b0, 8), (register, 0x4000, 8)` | Direct function call |
| 588 | `0x5d15f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5d15f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5d15f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5d15f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5d15f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d1600` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100010ce, 4)` | Sign-extend integer to a larger bit-width |
| 594 | `0x5d1600` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 595 | `0x5d1600` | **CAST** | `(unique, 0x100010ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 596 | `0x5d1604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 597 | `0x5d1604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5d1604` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5d1604` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5d1604` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d1604` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5d160c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100010d2, 4)` | Signed integer less-than (<) |
| 603 | `0x5d160c` | **CBRANCH** | `` | `(ram, 0x5d16c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 604 | `0x5d160c` | **CAST** | `(unique, 0x100010d2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 605 | `0x5d1610` | **INT_ADD** | `(unique, 0x100010de, 8)` | `(unique, 0x100010d6, 8), (unique, 0x10000442, 8)` | Integer addition |
| 606 | `0x5d1610` | **INT_SUB** | `(unique, 0x10000442, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Integer subtraction |
| 607 | `0x5d1610` | **CAST** | `(unique, 0x100010d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 608 | `0x5d1610` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010de, 8)` | Type cast without changing bit representation |
| 609 | `0x5d1614` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 610 | `0x5d1618` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x5d161c` | **CBRANCH** | `` | `(ram, 0x5d164c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 612 | `0x5d1620` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 613 | `0x5d1620` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x5d1624` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 615 | `0x5d1628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 616 | `0x5d1628` | **CBRANCH** | `` | `(ram, 0x5d1650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 617 | `0x5d1630` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 618 | `0x5d1630` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5d1630` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5d1630` | **INT_ADD** | `(unique, 0x100010ee, 8)` | `(unique, 0x100010e6, 8), (unique, 0x51700, 8)` | Integer addition |
| 621 | `0x5d1630` | **CAST** | `(unique, 0x100010e6, 8)` | `(unique, 0x10000b6a, 8)` | Type cast without changing bit representation |
| 622 | `0x5d1630` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100010ee, 8)` | Type cast without changing bit representation |
| 623 | `0x5d1634` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 624 | `0x5d1638` | **CBRANCH** | `` | `(ram, 0x5d1890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 625 | `0x5d1638` | **COPY** | `(unique, 0x10000f94, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 626 | `0x5d1638` | **COPY** | `(unique, 0x10000fc4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 627 | `0x5d1638` | **COPY** | `(unique, 0x10000ff4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 628 | `0x5d1640` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x5d1648` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 630 | `0x5d1648` | **CBRANCH** | `` | `(ram, 0x5d1890, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 631 | `0x5d164c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 632 | `0x5d1650` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5d1664` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 634 | `0x5d1668` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 635 | `0x5d166c` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x5d166c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5d166c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5d1670` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5d1670` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0x100005da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5d1670` | **INT_ADD** | `(unique, 0x1000118e, 8)` | `(unique, 0x10001186, 8), (unique, 0x51700, 8)` | Integer addition |
| 641 | `0x5d1670` | **CAST** | `(unique, 0x10001186, 8)` | `(unique, 0x10000b8a, 8)` | Type cast without changing bit representation |
| 642 | `0x5d1670` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000118e, 8)` | Type cast without changing bit representation |
| 643 | `0x5d1674` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 644 | `0x5d1674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5d1674` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5d1674` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5d1674` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x5d1678` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 649 | `0x5d167c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 650 | `0x5d1680` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 651 | `0x5d1684` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 652 | `0x5d1688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (register, 0x5020, 4)` | Store value to memory address |
| 653 | `0x5d1688` | **PTRADD** | `(unique, 0x10001196, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x5d1688` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5d1688` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001196, 8)` | Type cast without changing bit representation |
| 656 | `0x5d168c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 657 | `0x5d168c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x5d1690` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 659 | `0x5d1694` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 660 | `0x5d1698` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 661 | `0x5d169c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 662 | `0x5d16a0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 663 | `0x5d16a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x5d16a8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 665 | `0x5d16ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 666 | `0x5d16b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 667 | `0x5d16b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 668 | `0x5d16b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x5d16b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x5d16bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x5d16bc` | **CBRANCH** | `` | `(ram, 0x5d1674, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 672 | `0x5d16c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 673 | `0x5d16c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x5d16c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5d16c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5d16c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5d16c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5d16c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5d16c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5d16c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5d16cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 682 | `0x5d16cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5d16d0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffffb8, 4)` | Zero-extend integer to a larger bit-width |
| 684 | `0x5d16d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 685 | `0x5d16d4` | **CBRANCH** | `` | `(ram, 0x5d17ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5d16d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x5d16d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5d16dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a570, 8), (register, 0x4000, 8)` | Direct function call |
| 689 | `0x5d16dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5d16dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5d16dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5d16dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5d16dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5d16e8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x1000119e, 4)` | Sign-extend integer to a larger bit-width |
| 695 | `0x5d16e8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 696 | `0x5d16e8` | **CAST** | `(unique, 0x1000119e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 697 | `0x5d16ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 698 | `0x5d16ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5d16ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5d16ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5d16ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5d16ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5d16f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100011a2, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 704 | `0x5d16f4` | **CBRANCH** | `` | `(ram, 0x5d17b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 705 | `0x5d16f4` | **CAST** | `(unique, 0x100011a2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 706 | `0x5d16f8` | **INT_ADD** | `(unique, 0x100011ae, 8)` | `(unique, 0x100011a6, 8), (unique, 0x1000044a, 8)` | Integer addition |
| 707 | `0x5d16f8` | **INT_SUB** | `(unique, 0x1000044a, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Integer subtraction |
| 708 | `0x5d16f8` | **CAST** | `(unique, 0x100011a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 709 | `0x5d16f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100011ae, 8)` | Type cast without changing bit representation |
| 710 | `0x5d16fc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 711 | `0x5d1700` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 712 | `0x5d1704` | **CBRANCH** | `` | `(ram, 0x5d1734, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5d1708` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 714 | `0x5d1708` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 715 | `0x5d170c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 716 | `0x5d1710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x5d1710` | **CBRANCH** | `` | `(ram, 0x5d1738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x5d1718` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 719 | `0x5d1718` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5d1718` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5d1718` | **INT_ADD** | `(unique, 0x100011be, 8)` | `(unique, 0x100011b6, 8), (unique, 0x51700, 8)` | Integer addition |
| 722 | `0x5d1718` | **CAST** | `(unique, 0x100011b6, 8)` | `(unique, 0x10000b9a, 8)` | Type cast without changing bit representation |
| 723 | `0x5d1718` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100011be, 8)` | Type cast without changing bit representation |
| 724 | `0x5d171c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 725 | `0x5d1720` | **CBRANCH** | `` | `(ram, 0x5d18dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 726 | `0x5d1720` | **COPY** | `(unique, 0x10000f7c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 727 | `0x5d1720` | **COPY** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 728 | `0x5d1720` | **COPY** | `(unique, 0x10000fdc, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 729 | `0x5d1728` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x5d1730` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 731 | `0x5d1730` | **CBRANCH** | `` | `(ram, 0x5d18dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 732 | `0x5d1734` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 733 | `0x5d1738` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5d174c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 735 | `0x5d1750` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 736 | `0x5d1754` | **PTRADD** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x5d1754` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5d1754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5d1758` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5d1758` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x1000067a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5d1758` | **INT_ADD** | `(unique, 0x1000125e, 8)` | `(unique, 0x10001256, 8), (unique, 0x51700, 8)` | Integer addition |
| 742 | `0x5d1758` | **CAST** | `(unique, 0x10001256, 8)` | `(unique, 0x10000bba, 8)` | Type cast without changing bit representation |
| 743 | `0x5d1758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000125e, 8)` | Type cast without changing bit representation |
| 744 | `0x5d175c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 745 | `0x5d175c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5d175c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5d175c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5d175c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x5d1760` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 750 | `0x5d1764` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 751 | `0x5d1768` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 752 | `0x5d176c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 753 | `0x5d1770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 754 | `0x5d1770` | **PTRADD** | `(unique, 0x10001266, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x5d1770` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5d1770` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001266, 8)` | Type cast without changing bit representation |
| 757 | `0x5d1774` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 758 | `0x5d1774` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x5d1778` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 760 | `0x5d177c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 761 | `0x5d1780` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 762 | `0x5d1784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 763 | `0x5d1788` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 764 | `0x5d178c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x5d1790` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 766 | `0x5d1794` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 767 | `0x5d1798` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 768 | `0x5d179c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 769 | `0x5d179c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x5d17a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x5d17a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 772 | `0x5d17a4` | **CBRANCH** | `` | `(ram, 0x5d175c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 773 | `0x5d17ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 774 | `0x5d17b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 775 | `0x5d17b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5d17b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5d17b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5d17b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5d17b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5d17b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5d17b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 782 | `0x5d17b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5d17b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 784 | `0x5d17bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x5d17bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5d17c4` | **INT_ADD** | `(unique, 0x10001276, 8)` | `(unique, 0x1000126e, 8), (unique, 0x100006da, 8)` | Integer addition |
| 787 | `0x5d17c4` | **INT_SUB** | `(unique, 0x100006da, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 788 | `0x5d17c4` | **CAST** | `(unique, 0x1000126e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 789 | `0x5d17c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001276, 8)` | Type cast without changing bit representation |
| 790 | `0x5d17c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 791 | `0x5d17c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5d17d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x5d17d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5d17dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 795 | `0x5d17dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5d17e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 797 | `0x5d17e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 798 | `0x5d17ec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 799 | `0x5d17f0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 800 | `0x5d17f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000349, 1)` | Conditional branch based on boolean condition |
| 801 | `0x5d17f4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10001004, 1), (unique, 0x10001005, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5d17f4` | **INT_SLESS** | `(unique, 0x100002f8, 1)` | `(unique, 0x1000127e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 803 | `0x5d17f4` | **BOOL_OR** | `(unique, 0x10000349, 1)` | `(unique, 0x1000034a, 1), (register, 0x108, 1)` | Boolean OR |
| 804 | `0x5d17f4` | **BOOL_OR** | `(unique, 0x1000034a, 1)` | `(unique, 0x100002f8, 1), (register, 0x108, 1)` | Boolean OR |
| 805 | `0x5d17f4` | **COPY** | `(unique, 0x10001004, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 806 | `0x5d17f4` | **COPY** | `(unique, 0x10001005, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 807 | `0x5d17f4` | **CAST** | `(unique, 0x1000127e, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 808 | `0x5d17f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 809 | `0x5d17f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5d17fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 811 | `0x5d17fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5d1800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 813 | `0x5d1800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5d1804` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 815 | `0x5d1804` | **CBRANCH** | `` | `(ram, 0x5d1810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x5d1804` | **INT_RIGHT** | `(unique, 0x100002fc, 1)` | `(unique, 0x10001282, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 817 | `0x5d1804` | **INT_AND** | `(unique, 0x100002fd, 1)` | `(unique, 0x100002fc, 1), (const, 0x1, 1)` | Bitwise AND |
| 818 | `0x5d1804` | **CAST** | `(unique, 0x10001282, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 819 | `0x5d1808` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x5d180c` | **BRANCH** | `` | `(ram, 0x5d1860, 1)` | Unconditional jump to target address |
| 821 | `0x5d1810` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x5d1810` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 823 | `0x5d1810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5d1814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 825 | `0x5d1814` | **CBRANCH** | `` | `(ram, 0x5d1860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 826 | `0x5d1814` | **COPY** | `(unique, 0x10000356, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 827 | `0x5d181c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 828 | `0x5d181c` | **CBRANCH** | `` | `(ram, 0x5d185c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 829 | `0x5d1820` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 830 | `0x5d1820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5d1824` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 832 | `0x5d1828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5d1828` | **COPY** | `(unique, 0x10000f64, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 834 | `0x5d182c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 835 | `0x5d182c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 836 | `0x5d182c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x5d182c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000f64, 8), (unique, 0x10000f6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x5d182c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5d182c` | **PTRADD** | `(unique, 0x10001283, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x5d182c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5d182c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x5d182c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001283, 8)` | Type cast without changing bit representation |
| 843 | `0x5d1830` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 844 | `0x5d1830` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x5d1834` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 846 | `0x5d183c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x1000128b, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 847 | `0x5d183c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 848 | `0x5d183c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000f0c, 4), (unique, 0x10000f10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5d183c` | **COPY** | `(unique, 0x10000f0c, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 850 | `0x5d183c` | **COPY** | `(unique, 0x10000f10, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 851 | `0x5d183c` | **CAST** | `(unique, 0x1000128b, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 852 | `0x5d1844` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x1000128f, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 853 | `0x5d1844` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 854 | `0x5d1844` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000f04, 4), (unique, 0x10000f08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5d1844` | **COPY** | `(unique, 0x10000f04, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 856 | `0x5d1844` | **COPY** | `(unique, 0x10000f08, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 857 | `0x5d1844` | **CAST** | `(unique, 0x1000128f, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 858 | `0x5d184c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x10001293, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 859 | `0x5d184c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 860 | `0x5d184c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000efc, 4), (unique, 0x10000f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5d184c` | **COPY** | `(unique, 0x10000efc, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 862 | `0x5d184c` | **COPY** | `(unique, 0x10000f00, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 863 | `0x5d184c` | **CAST** | `(unique, 0x10001293, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 864 | `0x5d1850` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 865 | `0x5d1850` | **CBRANCH** | `` | `(ram, 0x5d182c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 866 | `0x5d1850` | **COPY** | `(unique, 0x10000f6c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 867 | `0x5d1854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 868 | `0x5d1858` | **BRANCH** | `` | `(ram, 0x5d1860, 1)` | Unconditional jump to target address |
| 869 | `0x5d185c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 870 | `0x5d1860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 871 | `0x5d1860` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x10000356, 4), (unique, 0x22f00, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5d1860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x5d1864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x5d1864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5d1868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 876 | `0x5d1868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5d186c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 878 | `0x5d186c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5d1870` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise OR |
| 880 | `0x5d1874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 881 | `0x5d1874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x5d188c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 883 | `0x5d188c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 884 | `0x5d18a0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100010f6, 8)` | Load value from memory address |
| 885 | `0x5d18a0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 886 | `0x5d18a0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x1000110e, 8)` | Load value from memory address |
| 887 | `0x5d18a0` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 888 | `0x5d18a0` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (unique, 0x10001126, 8)` | Load value from memory address |
| 889 | `0x5d18a0` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 890 | `0x5d18a0` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x1000113e, 8)` | Load value from memory address |
| 891 | `0x5d18a0` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 892 | `0x5d18a0` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (unique, 0x10001156, 8)` | Load value from memory address |
| 893 | `0x5d18a0` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 894 | `0x5d18a0` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (unique, 0x1000116e, 8)` | Load value from memory address |
| 895 | `0x5d18a0` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 896 | `0x5d18a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000f8c, 8), (unique, 0x10000f94, 8), (unique, 0x10000f94...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5d18a0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000fbc, 8), (unique, 0x10000fc4, 8), (unique, 0x10000fc4...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5d18a0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000fec, 8), (unique, 0x10000ff4, 8), (unique, 0x10000ff4...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5d18a0` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x5d18a0` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5d18a0` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5d18a0` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5d18a0` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5d18a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x5d18a0` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5d18a0` | **PTRADD** | `(unique, 0x100007da, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x5d18a0` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5d18a0` | **PTRADD** | `(unique, 0x100007f2, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x5d18a0` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5d18a0` | **PTRADD** | `(unique, 0x1000080a, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5d18a0` | **PTRADD** | `(unique, 0x10000822, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x5d18a0` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5d18a0` | **PTRADD** | `(unique, 0x1000083a, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x5d18a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x5d18a0` | **INT_ADD** | `(unique, 0x10001106, 8)` | `(unique, 0x100010fe, 8), (const, 0x2, 8)` | Integer addition |
| 922 | `0x5d18a0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000078a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x1000079a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5d18a0` | **INT_ADD** | `(unique, 0x1000111e, 8)` | `(unique, 0x10001116, 8), (const, 0x2, 8)` | Integer addition |
| 925 | `0x5d18a0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x5d18a0` | **INT_ADD** | `(unique, 0x10001136, 8)` | `(unique, 0x1000112e, 8), (const, 0x2, 8)` | Integer addition |
| 928 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5d18a0` | **INT_ADD** | `(unique, 0x1000114e, 8)` | `(unique, 0x10001146, 8), (const, 0x2, 8)` | Integer addition |
| 930 | `0x5d18a0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000812, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5d18a0` | **INT_ADD** | `(unique, 0x10001166, 8)` | `(unique, 0x1000115e, 8), (const, 0x2, 8)` | Integer addition |
| 933 | `0x5d18a0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000082a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5d18a0` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000842, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5d18a0` | **INT_ADD** | `(unique, 0x1000117e, 8)` | `(unique, 0x10001176, 8), (const, 0x2, 8)` | Integer addition |
| 936 | `0x5d18a0` | **CAST** | `(unique, 0x100010f6, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 937 | `0x5d18a0` | **CAST** | `(unique, 0x100010fe, 8)` | `(unique, 0x10000bda, 8)` | Type cast without changing bit representation |
| 938 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001106, 8)` | Type cast without changing bit representation |
| 939 | `0x5d18a0` | **CAST** | `(unique, 0x1000110e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 940 | `0x5d18a0` | **CAST** | `(unique, 0x10001116, 8)` | `(unique, 0x10000bf2, 8)` | Type cast without changing bit representation |
| 941 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000111e, 8)` | Type cast without changing bit representation |
| 942 | `0x5d18a0` | **CAST** | `(unique, 0x10001126, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 943 | `0x5d18a0` | **CAST** | `(unique, 0x1000112e, 8)` | `(unique, 0x10000c0a, 8)` | Type cast without changing bit representation |
| 944 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001136, 8)` | Type cast without changing bit representation |
| 945 | `0x5d18a0` | **CAST** | `(unique, 0x1000113e, 8)` | `(unique, 0x10000bd2, 8)` | Type cast without changing bit representation |
| 946 | `0x5d18a0` | **CAST** | `(unique, 0x10001146, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 947 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000114e, 8)` | Type cast without changing bit representation |
| 948 | `0x5d18a0` | **CAST** | `(unique, 0x10001156, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 949 | `0x5d18a0` | **CAST** | `(unique, 0x1000115e, 8)` | `(unique, 0x10000c32, 8)` | Type cast without changing bit representation |
| 950 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001166, 8)` | Type cast without changing bit representation |
| 951 | `0x5d18a0` | **CAST** | `(unique, 0x1000116e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 952 | `0x5d18a0` | **CAST** | `(unique, 0x10001176, 8)` | `(unique, 0x10000c4a, 8)` | Type cast without changing bit representation |
| 953 | `0x5d18a0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000117e, 8)` | Type cast without changing bit representation |
| 954 | `0x5d18a4` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 955 | `0x5d18a8` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 956 | `0x5d18a8` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 957 | `0x5d18a8` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 958 | `0x5d18a8` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 959 | `0x5d18ac` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 960 | `0x5d18ac` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 961 | `0x5d18ac` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 962 | `0x5d18ac` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 963 | `0x5d18b0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 964 | `0x5d18b0` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 965 | `0x5d18b0` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 966 | `0x5d18b0` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 967 | `0x5d18b0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 968 | `0x5d18b0` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 969 | `0x5d18b0` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 970 | `0x5d18b4` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x100000cb, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 971 | `0x5d18b4` | **PIECE** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000cf, 4), (unique, 0x100000cb, 4)` | Concatenate two values into a larger one |
| 972 | `0x5d18b4` | **PIECE** | `(unique, 0x100000cb, 12)` | `(unique, 0x100000d3, 4), (unique, 0x100000cb, 8)` | Concatenate two values into a larger one |
| 973 | `0x5d18b4` | **PIECE** | `(unique, 0x100000cb, 16)` | `(unique, 0x100000d7, 4), (unique, 0x100000cb, 12)` | Concatenate two values into a larger one |
| 974 | `0x5d18b4` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 975 | `0x5d18b4` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 976 | `0x5d18b4` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 977 | `0x5d18b4` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 978 | `0x5d18b8` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x10000113, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 979 | `0x5d18b8` | **PIECE** | `(unique, 0x10000113, 8)` | `(unique, 0x10000117, 4), (unique, 0x10000113, 4)` | Concatenate two values into a larger one |
| 980 | `0x5d18b8` | **PIECE** | `(unique, 0x10000113, 12)` | `(unique, 0x1000011b, 4), (unique, 0x10000113, 8)` | Concatenate two values into a larger one |
| 981 | `0x5d18b8` | **PIECE** | `(unique, 0x10000113, 16)` | `(unique, 0x1000011f, 4), (unique, 0x10000113, 12)` | Concatenate two values into a larger one |
| 982 | `0x5d18b8` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 983 | `0x5d18b8` | **COPY** | `(unique, 0x1000011b, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 984 | `0x5d18b8` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 985 | `0x5d18b8` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 986 | `0x5d18bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 987 | `0x5d18bc` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 988 | `0x5d18bc` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 989 | `0x5d18bc` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 990 | `0x5d18bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 991 | `0x5d18bc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 992 | `0x5d18bc` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 993 | `0x5d18bc` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 994 | `0x5d18c0` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 995 | `0x5d18c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 996 | `0x5d18c4` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 997 | `0x5d18c4` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 998 | `0x5d18c4` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 999 | `0x5d18c4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1000 | `0x5d18c4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1001 | `0x5d18c4` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1002 | `0x5d18c4` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1003 | `0x5d18c8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1004 | `0x5d18c8` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1005 | `0x5d18c8` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1006 | `0x5d18c8` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1007 | `0x5d18c8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1008 | `0x5d18c8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x5d18c8` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x5d18c8` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1011 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5a, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1012 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1013 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1014 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c62, 8), (register, 0x5084, 4)` | Store value to memory address |
| 1015 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 1016 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 1017 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6a, 8), (register, 0x5088, 4)` | Store value to memory address |
| 1018 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 1019 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 1020 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8), (register, 0x508c, 4)` | Store value to memory address |
| 1021 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 1022 | `0x5d18cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 1023 | `0x5d18cc` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x5d18cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x5d18cc` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x5d18cc` | **PTRADD** | `(unique, 0x10000892, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x5d18cc` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5d18cc` | **PTRADD** | `(unique, 0x100008aa, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x5d18cc` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5d18cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x5d18cc` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5d18cc` | **PTRADD** | `(unique, 0x100008d2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x5d18cc` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5d18cc` | **PTRADD** | `(unique, 0x100008ea, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x5d18cc` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5d18cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x5d18cc` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5d18cc` | **PTRADD** | `(unique, 0x10000912, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x5d18cc` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x5d18cc` | **PTRADD** | `(unique, 0x1000092a, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5d18cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x1000085a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5d18cc` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000872, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000089a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000091a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5d18cc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000932, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5d18d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1058 | `0x5d18d0` | **CBRANCH** | `` | `(ram, 0x5d18a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x5d18d0` | **COPY** | `(unique, 0x10000f8c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1060 | `0x5d18d0` | **COPY** | `(unique, 0x10000fbc, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1061 | `0x5d18d0` | **COPY** | `(unique, 0x10000fec, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1062 | `0x5d18d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1063 | `0x5d18d4` | **CBRANCH** | `` | `(ram, 0x5d1650, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x5d18ec` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100011c6, 8)` | Load value from memory address |
| 1065 | `0x5d18ec` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1066 | `0x5d18ec` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100011de, 8)` | Load value from memory address |
| 1067 | `0x5d18ec` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1068 | `0x5d18ec` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (unique, 0x100011f6, 8)` | Load value from memory address |
| 1069 | `0x5d18ec` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1070 | `0x5d18ec` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x1000120e, 8)` | Load value from memory address |
| 1071 | `0x5d18ec` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1072 | `0x5d18ec` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (unique, 0x10001226, 8)` | Load value from memory address |
| 1073 | `0x5d18ec` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1074 | `0x5d18ec` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (unique, 0x1000123e, 8)` | Load value from memory address |
| 1075 | `0x5d18ec` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1076 | `0x5d18ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000f74, 8), (unique, 0x10000f7c, 8), (unique, 0x10000f7c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5d18ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000fa4, 8), (unique, 0x10000fac, 8), (unique, 0x10000fac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5d18ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000fd4, 8), (unique, 0x10000fdc, 8), (unique, 0x10000fdc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5d18ec` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5d18ec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x5d18ec` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5d18ec` | **PTRADD** | `(unique, 0x100009b2, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x5d18ec` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5d18ec` | **PTRADD** | `(unique, 0x100009ca, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x5d18ec` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x5d18ec` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x5d18ec` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5d18ec` | **PTRADD** | `(unique, 0x100009fa, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5d18ec` | **PTRADD** | `(unique, 0x10000a12, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5d18ec` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5d18ec` | **INT_ADD** | `(unique, 0x100011d6, 8)` | `(unique, 0x100011ce, 8), (const, 0x2, 8)` | Integer addition |
| 1102 | `0x5d18ec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000962, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(unique, 0x10000972, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x5d18ec` | **INT_ADD** | `(unique, 0x100011ee, 8)` | `(unique, 0x100011e6, 8), (const, 0x2, 8)` | Integer addition |
| 1105 | `0x5d18ec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000982, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(unique, 0x10000992, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x5d18ec` | **INT_ADD** | `(unique, 0x10001206, 8)` | `(unique, 0x100011fe, 8), (const, 0x2, 8)` | Integer addition |
| 1108 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x100009ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x5d18ec` | **INT_ADD** | `(unique, 0x1000121e, 8)` | `(unique, 0x10001216, 8), (const, 0x2, 8)` | Integer addition |
| 1110 | `0x5d18ec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100009d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x100009ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5d18ec` | **INT_ADD** | `(unique, 0x10001236, 8)` | `(unique, 0x1000122e, 8), (const, 0x2, 8)` | Integer addition |
| 1113 | `0x5d18ec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000a02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5d18ec` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0x10000a1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5d18ec` | **INT_ADD** | `(unique, 0x1000124e, 8)` | `(unique, 0x10001246, 8), (const, 0x2, 8)` | Integer addition |
| 1116 | `0x5d18ec` | **CAST** | `(unique, 0x100011c6, 8)` | `(unique, 0x10000cba, 8)` | Type cast without changing bit representation |
| 1117 | `0x5d18ec` | **CAST** | `(unique, 0x100011ce, 8)` | `(unique, 0x10000cca, 8)` | Type cast without changing bit representation |
| 1118 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011d6, 8)` | Type cast without changing bit representation |
| 1119 | `0x5d18ec` | **CAST** | `(unique, 0x100011de, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1120 | `0x5d18ec` | **CAST** | `(unique, 0x100011e6, 8)` | `(unique, 0x10000ce2, 8)` | Type cast without changing bit representation |
| 1121 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011ee, 8)` | Type cast without changing bit representation |
| 1122 | `0x5d18ec` | **CAST** | `(unique, 0x100011f6, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1123 | `0x5d18ec` | **CAST** | `(unique, 0x100011fe, 8)` | `(unique, 0x10000cfa, 8)` | Type cast without changing bit representation |
| 1124 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001206, 8)` | Type cast without changing bit representation |
| 1125 | `0x5d18ec` | **CAST** | `(unique, 0x1000120e, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 1126 | `0x5d18ec` | **CAST** | `(unique, 0x10001216, 8)` | `(unique, 0x10000d0a, 8)` | Type cast without changing bit representation |
| 1127 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000121e, 8)` | Type cast without changing bit representation |
| 1128 | `0x5d18ec` | **CAST** | `(unique, 0x10001226, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1129 | `0x5d18ec` | **CAST** | `(unique, 0x1000122e, 8)` | `(unique, 0x10000d22, 8)` | Type cast without changing bit representation |
| 1130 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001236, 8)` | Type cast without changing bit representation |
| 1131 | `0x5d18ec` | **CAST** | `(unique, 0x1000123e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1132 | `0x5d18ec` | **CAST** | `(unique, 0x10001246, 8)` | `(unique, 0x10000d3a, 8)` | Type cast without changing bit representation |
| 1133 | `0x5d18ec` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000124e, 8)` | Type cast without changing bit representation |
| 1134 | `0x5d18f0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1135 | `0x5d18f4` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1136 | `0x5d18f4` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 1137 | `0x5d18f4` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 1138 | `0x5d18f4` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 1139 | `0x5d18f8` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1140 | `0x5d18f8` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 1141 | `0x5d18f8` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 1142 | `0x5d18f8` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 1143 | `0x5d18fc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1144 | `0x5d18fc` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 1145 | `0x5d18fc` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 1146 | `0x5d18fc` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 1147 | `0x5d18fc` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1148 | `0x5d18fc` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 1149 | `0x5d18fc` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 1150 | `0x5d1900` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x100000a7, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1151 | `0x5d1900` | **PIECE** | `(unique, 0x100000a7, 8)` | `(unique, 0x100000ab, 4), (unique, 0x100000a7, 4)` | Concatenate two values into a larger one |
| 1152 | `0x5d1900` | **PIECE** | `(unique, 0x100000a7, 12)` | `(unique, 0x100000af, 4), (unique, 0x100000a7, 8)` | Concatenate two values into a larger one |
| 1153 | `0x5d1900` | **PIECE** | `(unique, 0x100000a7, 16)` | `(unique, 0x100000b3, 4), (unique, 0x100000a7, 12)` | Concatenate two values into a larger one |
| 1154 | `0x5d1900` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 1155 | `0x5d1900` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 1156 | `0x5d1900` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 1157 | `0x5d1900` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1158 | `0x5d1904` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x100000ef, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1159 | `0x5d1904` | **PIECE** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000f3, 4), (unique, 0x100000ef, 4)` | Concatenate two values into a larger one |
| 1160 | `0x5d1904` | **PIECE** | `(unique, 0x100000ef, 12)` | `(unique, 0x100000f7, 4), (unique, 0x100000ef, 8)` | Concatenate two values into a larger one |
| 1161 | `0x5d1904` | **PIECE** | `(unique, 0x100000ef, 16)` | `(unique, 0x100000fb, 4), (unique, 0x100000ef, 12)` | Concatenate two values into a larger one |
| 1162 | `0x5d1904` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 1163 | `0x5d1904` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 1164 | `0x5d1904` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 1165 | `0x5d1904` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1166 | `0x5d1908` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1167 | `0x5d1908` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1168 | `0x5d1908` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1169 | `0x5d1908` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1170 | `0x5d1908` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1171 | `0x5d1908` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1172 | `0x5d1908` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1173 | `0x5d1908` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1174 | `0x5d190c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1175 | `0x5d1910` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1176 | `0x5d1910` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1177 | `0x5d1910` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1178 | `0x5d1910` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1179 | `0x5d1910` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x5d1910` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1181 | `0x5d1910` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1182 | `0x5d1910` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1183 | `0x5d1914` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1184 | `0x5d1914` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1185 | `0x5d1914` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1186 | `0x5d1914` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1187 | `0x5d1914` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x5d1914` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1189 | `0x5d1914` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1190 | `0x5d1914` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1191 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4a, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1192 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1193 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1194 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d52, 8), (register, 0x5084, 4)` | Store value to memory address |
| 1195 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 1196 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 1197 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5a, 8), (register, 0x5088, 4)` | Store value to memory address |
| 1198 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 1199 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 1200 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d62, 8), (register, 0x508c, 4)` | Store value to memory address |
| 1201 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 1202 | `0x5d1918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 1203 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x5d1918` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x5d1918` | **PTRADD** | `(unique, 0x10000a6a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x5d1918` | **PTRADD** | `(unique, 0x10000a82, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x5d1918` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x5d1918` | **PTRADD** | `(unique, 0x10000aaa, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5d1918` | **PTRADD** | `(unique, 0x10000ac2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000ac2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5d1918` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5d1918` | **PTRADD** | `(unique, 0x10000aea, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5d1918` | **PTRADD** | `(unique, 0x10000b02, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x5d1918` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000a32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x10000a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5d1918` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000a3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000a4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000a72, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000a8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000ab2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000aca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000af2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x5d1918` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000b0a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x5d191c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1238 | `0x5d191c` | **CBRANCH** | `` | `(ram, 0x5d18ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x5d191c` | **COPY** | `(unique, 0x10000f74, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1240 | `0x5d191c` | **COPY** | `(unique, 0x10000fa4, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1241 | `0x5d191c` | **COPY** | `(unique, 0x10000fd4, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 1242 | `0x5d1920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1243 | `0x5d1920` | **CBRANCH** | `` | `(ram, 0x5d1738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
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
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4927 | 4927 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4927 | 4928 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4928 | 4949 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4929 | 4949 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4930 | 4949 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4930 | 4948 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4931 | 4948 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4931 | 4947 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4932 | 4947 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4932 | 4946 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4933 | 4946 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4933 | 4934 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4934 | 4945 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4935 | 4945 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 697 | 4945 | 4248 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4936 | 4944 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4937 | 4944 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4937 | 4938 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4938 | 4943 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4939 | 4943 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4939 | 4940 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4940 | 4941 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4497 | 4941 | 444 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4881 | 4881 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4881 | 4882 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4882 | 4903 | 21 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4883 | 4903 | 20 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4884 | 4903 | 19 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4884 | 4902 | 18 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4885 | 4902 | 17 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4885 | 4901 | 16 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4886 | 4901 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4886 | 4900 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4887 | 4900 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4887 | 4888 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 516 | 4899 | 4383 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4889 | 4899 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4890 | 5627 | 737 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4890 | 4898 | 8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4891 | 4898 | 7 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4891 | 4892 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4892 | 4897 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4893 | 4897 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4893 | 4894 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4894 | 4895 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 4895 | 5692 | 797 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4904 | 4904 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4904 | 4905 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4905 | 4926 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4906 | 4926 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4907 | 4926 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4907 | 4925 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4908 | 4925 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4908 | 4924 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4909 | 4924 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4909 | 4923 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4910 | 4923 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4910 | 4911 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4911 | 4922 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4912 | 4922 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4913 | 4922 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4913 | 4921 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4914 | 4921 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4914 | 4915 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4915 | 4920 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1005 | 4920 | 3915 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4916 | 4917 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4917 | 4918 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 4488 | 4918 | 430 |
| auVar33 | (unique, 0x10000113, 16) | ? | — | 1646 | 3925 | 2279 |
| auVar33 | (register, 0x5040, 16) | ? | — | 1535 | 3614 | 2079 |
| auVar33 | (register, 0x5060, 16) | ? | — | 1646 | 3682 | 2036 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 432 | 5690 | 5258 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1321 | 5296 | 3975 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 694 | 2458 | 1764 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 614 | 5224 | 4610 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1699 | 2458 | 759 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 785 | 2457 | 1672 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 705 | 5233 | 4528 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1698 | 2457 | 759 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1002 | 2456 | 1454 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 803 | 5600 | 4797 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1697 | 2456 | 759 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1219 | 2454 | 1235 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1020 | 5597 | 4577 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1587 | 2454 | 867 |
| uVar15 | (unique, 0x28800, 4) | ? | — | 182 | 4299 | 4117 |
| uVar15 | (unique, 0x28800, 4) | ? | — | 324 | 4321 | 3997 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1472 | 4449 | 2977 |
| uVar15 | (unique, 0x81f00, 4) | ? | — | 109 | 177 | 68 |
| uVar15 | (unique, 0x10000ef8, 4) | ? | — | 725 | 5628 | 4903 |
| uVar15 | (unique, 0x10000efc, 4) | ? | — | 1971 | 5572 | 3601 |
| uVar15 | (unique, 0x10000f00, 4) | ? | — | 1971 | 5573 | 3602 |
| uVar15 | (register, 0x4000, 4) | ? | — | 794 | 5637 | 4843 |
| uVar15 | (register, 0x4000, 4) | ? | — | 1011 | 5664 | 4653 |
| uVar15 | (register, 0x4040, 4) | ? | — | 221 | 4479 | 4258 |
| uVar15 | (register, 0x4040, 4) | ? | — | 218 | 4299 | 4081 |
| uVar15 | (register, 0x4040, 4) | ? | — | 403 | 4517 | 4114 |
| uVar15 | (register, 0x4040, 4) | ? | — | 360 | 4321 | 3961 |
| uVar15 | (register, 0x4050, 4) | ? | — | 1432 | 5577 | 4145 |
| uVar15 | (register, 0x4050, 4) | ? | — | 4448 | 4449 | 1 |
| uVar16 | (unique, 0x28800, 4) | ? | — | 253 | 4310 | 4057 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1447 | 5575 | 4128 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 399 | 416 | 17 |
| uVar16 | (unique, 0x81f00, 4) | ? | — | 163 | 248 | 85 |
| uVar16 | (unique, 0x10000f0c, 4) | ? | — | 1975 | 5576 | 3601 |
| uVar16 | (unique, 0x10000f10, 4) | ? | — | 1975 | 5577 | 3602 |
| uVar16 | (register, 0x4040, 4) | ? | — | 292 | 4481 | 4189 |
| uVar16 | (register, 0x4040, 4) | ? | — | 289 | 4310 | 4021 |
| psVar17 | (unique, 0x23700, 8) | ? | — | 2606 | 5661 | 3055 |
| psVar17 | (unique, 0x23700, 8) | ? | — | 2606 | 5256 | 2650 |
| psVar17 | (unique, 0x23700, 8) | ? | — | 2604 | 5688 | 3084 |
| psVar17 | (unique, 0x23700, 8) | ? | — | 2604 | 5276 | 2672 |
| psVar17 | (register, 0x4040, 8) | ? | — | 958 | 5256 | 4298 |
| psVar17 | (register, 0x4040, 8) | ? | — | 1175 | 5276 | 4101 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 1472 | 4466 | 2994 |
| iVar18 | (unique, 0x10000356, 4) | ? | — | 4466 | 5169 | 703 |
| iVar18 | (register, 0x4048, 4) | ? | — | 1334 | 4466 | 3132 |
| iVar18 | (register, 0x4048, 4) | ? | — | 4462 | 4466 | 4 |
| iVar18 | (register, 0x4048, 4) | ? | — | 4465 | 4466 | 1 |
| bVar6 | (unique, 0x3b200, 1) | ? | — | 1319 | 4432 | 3113 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 391 | 406 | 15 |
| bVar6 | (unique, 0x10000ef7, 1) | ? | — | 4292 | 5570 | 1278 |
| bVar6 | (unique, 0x10001004, 1) | ? | — | 4432 | 5608 | 1176 |
| bVar6 | (unique, 0x10001005, 1) | ? | — | 4432 | 5609 | 1177 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1259 | 4439 | 3180 |
| bVar7 | (unique, 0x10000355, 1) | ? | — | 150 | 5168 | 5018 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 1382 | 1396 | 14 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1462 | 5573 | 4111 |
| uVar9 | (unique, 0x81f00, 4) | ? | — | 234 | 319 | 85 |
| uVar9 | (unique, 0x10000f04, 4) | ? | — | 1974 | 5574 | 3600 |
| uVar9 | (unique, 0x10000f08, 4) | ? | — | 1974 | 5575 | 3601 |
| uVar10 | (unique, 0x81f00, 4) | ? | — | 305 | 376 | 71 |
| auVar32 | (unique, 0x100000a7, 16) | ? | — | 1535 | 3742 | 2207 |
| auVar32 | (register, 0x5040, 16) | ? | — | 1645 | 3615 | 1970 |
| auVar31 | (unique, 0x100000cb, 16) | ? | — | 1645 | 3745 | 2100 |
| auVar31 | (register, 0x5020, 16) | ? | — | 1653 | 3244 | 1591 |
| auVar31 | (register, 0x5020, 16) | ? | — | 1543 | 3243 | 1700 |
| auVar11 | (unique, 0x100000ef, 16) | ? | — | 1536 | 3922 | 2386 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 675 | 5626 | 4951 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 766 | 5635 | 4869 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 871 | 5639 | 4768 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 1088 | 5666 | 4578 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 545 | 1981 | 1436 |
| pCVar3 | (unique, 0x10000f34, 8) | ? | — | 1981 | 5582 | 3601 |
| pCVar3 | (unique, 0x10000f3c, 8) | ? | — | 1981 | 5583 | 3602 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 574 | 1980 | 1406 |
| pCVar4 | (unique, 0x10000f24, 8) | ? | — | 1980 | 5580 | 3600 |
| pCVar4 | (unique, 0x10000f2c, 8) | ? | — | 1980 | 5581 | 3601 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 603 | 1978 | 1375 |
| pCVar5 | (unique, 0x10000f14, 8) | ? | — | 1978 | 5578 | 3600 |
| pCVar5 | (unique, 0x10000f1c, 8) | ? | — | 1978 | 5579 | 3601 |
| size | (register, 0x4008, 4) | ? | — | 399 | 399 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 54 | 427 | 373 |
| pColModelName | (register, 0x4018, 8) | ? | — | — | — | — |
| colModel | (register, 0x4010, 8) | ? | — | 5180 | 5300 | 120 |
| uVar27 | (register, 0x4050, 8) | ? | — | 833 | 5244 | 4411 |
| uVar27 | (register, 0x4050, 8) | ? | — | 1050 | 5264 | 4214 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 606 | 5223 | 4617 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 697 | 5232 | 4535 |
| uVar27 | (register, 0x40b0, 8) | ? | — | 1005 | 5200 | 4195 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4536 | 4536 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4536 | 4537 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4537 | 4558 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4538 | 4558 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4539 | 4558 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4539 | 4557 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4540 | 4557 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4540 | 4556 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4541 | 4556 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4541 | 4555 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4555 | 5542 | 987 |
| uVar28 | (register, 0x4040, 8) | ? | — | 652 | 2610 | 1958 |
| uVar28 | (register, 0x4040, 8) | ? | — | 634 | 2610 | 1976 |
| uVar28 | (register, 0x4040, 8) | ? | — | 652 | 2610 | 1958 |
| uVar28 | (register, 0x4040, 8) | ? | — | 743 | 2608 | 1865 |
| uVar28 | (register, 0x4040, 8) | ? | — | 725 | 2608 | 1883 |
| uVar28 | (register, 0x4040, 8) | ? | — | 743 | 2608 | 1865 |
| uVar28 | (register, 0x40b0, 8) | ? | — | 611 | 5619 | 5008 |
| sVar29 | (register, 0x5020, 2) | ? | — | 958 | 971 | 13 |
| sVar29 | (register, 0x5020, 2) | ? | — | 1175 | 1188 | 13 |
| auVar34 | (register, 0x5020, 16) | ? | — | 1653 | 3510 | 1857 |
| auVar34 | (register, 0x5060, 16) | ? | — | 1536 | 3681 | 2145 |
| auVar30 | (register, 0x5020, 16) | ? | — | 1543 | 3512 | 1969 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4651 | 4651 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4651 | 4652 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4652 | 4673 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4653 | 4673 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4654 | 4673 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4654 | 4672 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4655 | 4672 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4655 | 4671 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4656 | 4671 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4656 | 4670 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4657 | 4670 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 4657 | 4658 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 456 | 4658 | 4202 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4674 | 4674 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4674 | 4675 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4675 | 4696 | 21 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4676 | 4696 | 20 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4677 | 4696 | 19 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4677 | 4695 | 18 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4678 | 4695 | 17 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4678 | 4694 | 16 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4679 | 4694 | 15 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4679 | 4693 | 14 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4680 | 4693 | 13 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 4680 | 4681 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 2) | ? | — | 464 | 4681 | 4217 |
| local_68 | (unique, 0x74700, 1) | ? | — | 381 | 4749 | 4368 |
| local_68 | (unique, 0x74700, 1) | ? | — | 2060 | 4748 | 2688 |
| local_68 | (unique, 0x74700, 1) | ? | — | 2059 | 4747 | 2688 |
| local_68 | (unique, 0x74700, 1) | ? | — | 2058 | 4746 | 2688 |
| local_68 | (unique, 0x10000354, 1) | ? | — | 2922 | 5168 | 2246 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4743 | 4743 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4743 | 4744 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4476 | 5570 | 1094 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4745 | 5167 | 422 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 218 | 4746 | 4528 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 289 | 4747 | 4458 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 360 | 4748 | 4388 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4749 | 4750 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4485 | 4761 | 276 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4751 | 4761 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4752 | 4761 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4752 | 4760 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4753 | 4760 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4753 | 4754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4754 | 4759 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4755 | 4759 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4755 | 4756 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 4756 | 4756 | 0 |
| puVar19 | (unique, 0x10000f44, 8) | ? | — | 2661 | 5584 | 2923 |
| puVar19 | (unique, 0x10000f4c, 8) | ? | — | 2661 | 5585 | 2924 |
| puVar19 | (unique, 0x10000f54, 8) | ? | — | 2663 | 5586 | 2923 |
| puVar19 | (unique, 0x10000f5c, 8) | ? | — | 2663 | 5587 | 2924 |
| puVar19 | (register, 0x4048, 8) | ? | — | 654 | 2663 | 2009 |
| puVar19 | (register, 0x4048, 8) | ? | — | 745 | 2661 | 1916 |
| lVar20 | (register, 0x4048, 8) | ? | — | 889 | 5247 | 4358 |
| lVar20 | (register, 0x4048, 8) | ? | — | 838 | 5594 | 4756 |
| lVar20 | (register, 0x4048, 8) | ? | — | 873 | 2658 | 1785 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1106 | 5267 | 4161 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1055 | 5591 | 4536 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1090 | 2655 | 1565 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1421 | 2653 | 1232 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1383 | 2653 | 1270 |
| lVar20 | (register, 0x4048, 8) | ? | — | 1421 | 2653 | 1232 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4766 | 4766 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4766 | 4767 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4767 | 4788 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4768 | 4788 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4769 | 4788 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4769 | 4787 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4770 | 4787 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4770 | 4786 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4771 | 4786 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4771 | 4785 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4772 | 4785 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 4772 | 4773 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 519 | 4773 | 4254 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4697 | 4697 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4697 | 4698 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4698 | 4719 | 21 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4699 | 4719 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4700 | 4719 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4700 | 4718 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4701 | 4718 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4701 | 4717 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4702 | 4717 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4702 | 4716 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4703 | 4716 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 4703 | 4704 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 480 | 4704 | 4224 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 2730 | 5621 | 2891 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 2730 | 5229 | 2499 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 2728 | 5630 | 2902 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 2728 | 5238 | 2510 |
| puVar21 | (register, 0x4050, 8) | ? | — | 663 | 5625 | 4962 |
| puVar21 | (register, 0x4050, 8) | ? | — | 754 | 5634 | 4880 |
| lVar22 | (unique, 0x10000f74, 8) | ? | — | 2809 | 5590 | 2781 |
| lVar22 | (unique, 0x10000f7c, 8) | ? | — | 2809 | 5591 | 2782 |
| lVar22 | (unique, 0x10000f8c, 8) | ? | — | 2813 | 5593 | 2780 |
| lVar22 | (unique, 0x10000f94, 8) | ? | — | 2813 | 5594 | 2781 |
| lVar22 | (register, 0x4050, 8) | ? | — | 912 | 2726 | 1814 |
| lVar22 | (register, 0x4050, 8) | ? | — | 891 | 2726 | 1835 |
| lVar22 | (register, 0x4050, 8) | ? | — | 912 | 2726 | 1814 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1129 | 2724 | 1595 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1108 | 2724 | 1616 |
| lVar22 | (register, 0x4050, 8) | ? | — | 1129 | 2724 | 1595 |
| lVar22 | (register, 0x4060, 8) | ? | — | 1623 | 2813 | 1190 |
| lVar22 | (register, 0x4060, 8) | ? | — | 1623 | 5593 | 3970 |
| lVar22 | (register, 0x4060, 8) | ? | — | 1513 | 2809 | 1296 |
| lVar22 | (register, 0x4060, 8) | ? | — | 1513 | 5590 | 4077 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4720 | 4720 | 0 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4720 | 4721 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4721 | 4742 | 21 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4722 | 4742 | 20 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4723 | 4742 | 19 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4723 | 4741 | 18 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4724 | 4741 | 17 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4724 | 4740 | 16 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4725 | 4740 | 15 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4725 | 4739 | 14 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4726 | 4739 | 13 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 4726 | 4727 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 472 | 4727 | 4255 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4835 | 4835 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4835 | 4836 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4836 | 4857 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4837 | 4857 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4838 | 4857 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4838 | 4856 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4839 | 4856 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4839 | 4855 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4840 | 4855 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4840 | 4854 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4841 | 4854 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4841 | 4842 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4842 | 4853 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4843 | 4853 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4844 | 4853 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4844 | 4852 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 788 | 4852 | 4064 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 2775 | 5430 | 2655 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 2775 | 5258 | 2483 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 2771 | 5436 | 2665 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 2771 | 5278 | 2507 |
| pRVar23 | (register, 0x4058, 8) | ? | — | 956 | 5258 | 4302 |
| pRVar23 | (register, 0x4058, 8) | ? | — | 1173 | 5278 | 4105 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4858 | 4858 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4858 | 4859 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4859 | 4880 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4860 | 4880 | 20 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4861 | 4880 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4861 | 4879 | 18 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4862 | 4879 | 17 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4862 | 4878 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4863 | 4878 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4863 | 4877 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4864 | 4877 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4864 | 4865 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 606 | 4876 | 4270 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4866 | 4876 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4867 | 4876 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4867 | 4875 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4868 | 4875 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4868 | 4869 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4869 | 4874 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4870 | 4874 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4870 | 4871 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4871 | 4872 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1222 | 4872 | 3650 |
| piVar24 | (unique, 0x10000f64, 8) | ? | — | 2769 | 5588 | 2819 |
| piVar24 | (unique, 0x10000f6c, 8) | ? | — | 2769 | 5589 | 2820 |
| piVar24 | (register, 0x4058, 8) | ? | — | 1419 | 5295 | 3876 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4789 | 4789 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4789 | 4790 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4790 | 4811 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4791 | 4811 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4792 | 4811 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4792 | 4810 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4793 | 4810 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4793 | 4809 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4794 | 4809 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4794 | 4808 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4795 | 4808 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4795 | 4796 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 548 | 4796 | 4248 |
| pCVar25 | (unique, 0x10000fa4, 8) | ? | — | 2848 | 5596 | 2748 |
| pCVar25 | (unique, 0x10000fac, 8) | ? | — | 2848 | 5597 | 2749 |
| pCVar25 | (unique, 0x10000fbc, 8) | ? | — | 2852 | 5599 | 2747 |
| pCVar25 | (unique, 0x10000fc4, 8) | ? | — | 2852 | 5600 | 2748 |
| pCVar25 | (register, 0x4068, 8) | ? | — | 2852 | 5359 | 2507 |
| pCVar25 | (register, 0x4068, 8) | ? | — | 2848 | 5418 | 2570 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4812 | 4812 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4812 | 4813 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4813 | 4834 | 21 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4814 | 4834 | 20 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4815 | 4834 | 19 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4815 | 4833 | 18 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4816 | 4833 | 17 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4816 | 4832 | 16 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4817 | 4832 | 15 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4817 | 4831 | 14 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4818 | 4831 | 13 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 4818 | 4819 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 577 | 4819 | 4242 |
| pCVar26 | (unique, 0x10000fd4, 8) | ? | — | 2883 | 5602 | 2719 |
| pCVar26 | (unique, 0x10000fdc, 8) | ? | — | 2883 | 5603 | 2720 |
| pCVar26 | (unique, 0x10000fec, 8) | ? | — | 2887 | 5605 | 2718 |
| pCVar26 | (unique, 0x10000ff4, 8) | ? | — | 2887 | 5606 | 2719 |
| pCVar26 | (register, 0x4070, 8) | ? | — | 2887 | 5329 | 2442 |
| pCVar26 | (register, 0x4070, 8) | ? | — | 2883 | 5388 | 2505 |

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
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d1570 | INT_ZEXT@0x5d1578, INT_EQUAL@0x5d157c, INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d15e0 | INDIRECT@0x5d15f4, MULTIEQUAL@0x5d16c8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d16c8 | INDIRECT@0x5d16dc, MULTIEQUAL@0x5d17b0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5d17b0 | INT_EQUAL@0x5d17e8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d1570 | COPY@0x5d1570, CAST@0x5d1580, INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d15e0 | INDIRECT@0x5d15f4, MULTIEQUAL@0x5d16c8 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d16c8 | INDIRECT@0x5d16dc, MULTIEQUAL@0x5d17b0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d17b0 | CAST@0x5d17f4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d1570 | INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d15e0 | INDIRECT@0x5d15f4, MULTIEQUAL@0x5d16c8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d16c8 | INT_ZEXT@0x5d16d0, INT_EQUAL@0x5d16d4, INDIRECT@0x5d16dc, MULTIEQUAL@0x5d17b0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5d17b0 | INT_EQUAL@0x5d17e0 |
| pCVar13 | (register, 0x4000, 8) | 0x5d1570 | STORE@0x5d1574 |
| pCVar13 | (register, 0x4000, 8) | 0x5d15e0 | STORE@0x5d15e4 |
| pCVar14 | (register, 0x4000, 8) | 0x5d16c8 | STORE@0x5d16cc |
| pCVar14 | (register, 0x4000, 8) | 0x5d17b0 | STORE@0x5d17b4 |
| uVar15 | (unique, 0x3b200, 4) | 0x5d184c | MULTIEQUAL@0x5d182c, INT_ADD@0x5d1854 |
| uVar15 | (register, 0x4040, 4) | 0x5d1374 | INT_RIGHT@0x5d1378, INT_AND@0x5d1384, INT_AND@0x5d1384 |
| uVar15 | (register, 0x4040, 4) | 0x5d13ec | SUBPIECE@0x5d13f8, INT_RIGHT@0x5d1414 |
| uVar15 | (register, 0x4050, 4) | 0x5d182c | INT_LESSEQUAL@0x5d183c, COPY@0x5d183c |
| uVar16 | (unique, 0x3b200, 4) | 0x5d183c | INT_LESSEQUAL@0x5d1844, COPY@0x5d1844 |
| uVar16 | (register, 0x4040, 4) | 0x5d13b0 | INT_RIGHT@0x5d13b4, INT_AND@0x5d13c0, INT_AND@0x5d13c0 |
| psVar17 | (register, 0x4040, 8) | 0x5d1674 | PTRADD@0x5d1674, PTRADD@0x5d168c, LOAD@0x5d16a0, PTRADD@0x5d16a4 |
| psVar17 | (register, 0x4040, 8) | 0x5d175c | PTRADD@0x5d175c, PTRADD@0x5d1774, LOAD@0x5d1788, PTRADD@0x5d178c |
| iVar18 | (register, 0x4048, 4) | 0x5d1860 | STORE@0x5d1860 |
| bVar6 | (unique, 0x3b200, 1) | 0x5d17f4 | STORE@0x5d17f8 |
| uVar9 | (unique, 0x3b200, 4) | 0x5d1844 | INT_LESSEQUAL@0x5d184c, COPY@0x5d184c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d14d0 | STORE@0x5d14d4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5d14e8 | STORE@0x5d14ec |
| pCVar5 | (unique, 0x3b500, 8) | 0x5d1500 | STORE@0x5d1504 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5d13ec | SUBPIECE@0x5d141c, SUBPIECE@0x5d141c |
| uVar28 | (register, 0x4040, 8) | 0x5d1534 | INT_SUB@0x5d1538 |
| uVar28 | (register, 0x4040, 8) | 0x5d15a4 | INT_SUB@0x5d15a8 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_6e | (stack, 0xffffffffffffff92, 2) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_6e | (stack, 0xffffffffffffff92, 2) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_6e | (stack, 0xffffffffffffff92, 2) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_6e | (stack, 0xffffffffffffff92, 2) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_68 | (unique, 0x10000354, 1) | 0x5d1338 | INT_ZEXT@0x5d12d4, INT_RIGHT@0x5d133c |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x5d1570 | INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x5d15e0 | INDIRECT@0x5d15f4, MULTIEQUAL@0x5d16c8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x5d16c8 | INDIRECT@0x5d16dc |
| puVar19 | (register, 0x4048, 8) | 0x5d1534 | PTRADD@0x5d153c, PTRADD@0x5d1544, PTRADD@0x5d154c, PTRADD@0x5d1554, PTRADD@0x5d1560, ST... |
| puVar19 | (register, 0x4048, 8) | 0x5d15a4 | PTRADD@0x5d15ac, PTRADD@0x5d15b4, PTRADD@0x5d15bc, PTRADD@0x5d15c4, PTRADD@0x5d15d0, ST... |
| lVar20 | (register, 0x4048, 8) | 0x5d1650 | INT_MULT@0x5d1664, INT_SUB@0x5d1668, PTRADD@0x5d166c |
| lVar20 | (register, 0x4048, 8) | 0x5d1738 | INT_MULT@0x5d174c, INT_SUB@0x5d1750, PTRADD@0x5d1754 |
| lVar20 | (register, 0x4048, 8) | 0x5d182c | INT_ADD@0x5d1834 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x5d13ec | INDIRECT@0x5d1430 |
| puVar21 | (register, 0x4050, 8) | 0x5d1534 | PTRADD@0x5d1534, PTRADD@0x5d1540, LOAD@0x5d1548, PTRADD@0x5d1550, CAST@0x5d1558, PTRADD... |
| puVar21 | (register, 0x4050, 8) | 0x5d15a4 | PTRADD@0x5d15a4, PTRADD@0x5d15b0, LOAD@0x5d15b8, PTRADD@0x5d15c0, CAST@0x5d15c8, PTRADD... |
| lVar22 | (register, 0x4050, 8) | 0x5d1674 | INT_ADD@0x5d1678 |
| lVar22 | (register, 0x4050, 8) | 0x5d175c | INT_ADD@0x5d1760 |
| lVar22 | (register, 0x4060, 8) | 0x5d18a0 | INT_ADD@0x5d18a4 |
| lVar22 | (register, 0x4060, 8) | 0x5d18ec | INT_ADD@0x5d18f0 |
| local_6a | (stack, 0xffffffffffffff96, 1) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_6a | (stack, 0xffffffffffffff96, 1) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_6a | (stack, 0xffffffffffffff96, 1) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_6a | (stack, 0xffffffffffffff96, 1) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d1570 | INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5d15e0 | INT_ZEXT@0x5d15e8, INT_EQUAL@0x5d15ec |
| pRVar23 | (register, 0x4058, 8) | 0x5d1674 | PTRADD@0x5d1688, STORE@0x5d169c, PTRADD@0x5d16b4, PTRADD@0x5d16b8 |
| pRVar23 | (register, 0x4058, 8) | 0x5d175c | PTRADD@0x5d1770, STORE@0x5d1784, PTRADD@0x5d179c, PTRADD@0x5d17a0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d1570 | INDIRECT@0x5d1588, MULTIEQUAL@0x5d15e0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d15e0 | INDIRECT@0x5d15f4, MULTIEQUAL@0x5d16c8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d16c8 | INDIRECT@0x5d16dc, MULTIEQUAL@0x5d17b0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5d17b0 | INT_ZEXT@0x5d17b8 |
| piVar24 | (register, 0x4058, 8) | 0x5d182c | PTRADD@0x5d182c, PTRADD@0x5d182c, PTRADD@0x5d1830, LOAD@0x5d1830 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| pCVar25 | (register, 0x4068, 8) | 0x5d18a0 | PTRSUB@0x5d18cc, PTRSUB@0x5d18cc, PTRSUB@0x5d18cc, PTRADD@0x5d18cc, PTRADD@0x5d18cc, PT... |
| pCVar25 | (register, 0x4068, 8) | 0x5d18ec | PTRSUB@0x5d1918, PTRSUB@0x5d1918, PTRSUB@0x5d1918, PTRADD@0x5d1918, PTRADD@0x5d1918, PT... |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x5d1338 | INDIRECT@0x5d136c, MULTIEQUAL@0x5d1374 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x5d1374 | INDIRECT@0x5d13a8, MULTIEQUAL@0x5d13b0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x5d13b0 | INDIRECT@0x5d13e4, MULTIEQUAL@0x5d13ec |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x5d13ec | INDIRECT@0x5d1430 |
| pCVar26 | (register, 0x4070, 8) | 0x5d18a0 | PTRSUB@0x5d18a0, PTRSUB@0x5d18a0, PTRSUB@0x5d18a0, PTRSUB@0x5d18a0, PTRSUB@0x5d18a0, PT... |
| pCVar26 | (register, 0x4070, 8) | 0x5d18ec | PTRSUB@0x5d18ec, PTRSUB@0x5d18ec, PTRSUB@0x5d18ec, PTRSUB@0x5d18ec, PTRSUB@0x5d18ec, PT... |

### SSA Def-Use Graph

Nodes: 394 | Edges: 1119

## Decompiler AST

Nodes: 2556 | Edges: 2555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d1294 | — |
| block_1 | BlockNode | B1 | 0x5d131c | — |
| block_2 | BlockNode | B2 | 0x5d1338 | — |
| block_3 | BlockNode | B3 | 0x5d1358 | — |
| block_4 | BlockNode | B4 | 0x5d1374 | — |
| block_5 | BlockNode | B5 | 0x5d1394 | — |
| block_6 | BlockNode | B6 | 0x5d13b0 | — |
| block_7 | BlockNode | B7 | 0x5d13d0 | — |
| block_8 | BlockNode | B8 | 0x5d13ec | — |
| block_9 | BlockNode | B9 | 0x5d1878 | — |
| block_10 | BlockNode | B10 | 0x5d1424 | — |
| block_11 | BlockNode | B11 | 0x5d14d0 | — |
| block_12 | BlockNode | B12 | 0x5d14d0 | — |
| block_13 | BlockNode | B13 | 0x5d14e8 | — |
| block_14 | BlockNode | B14 | 0x5d14e8 | — |
| block_15 | BlockNode | B15 | 0x5d1500 | — |
| block_16 | BlockNode | B16 | 0x5d1500 | — |
| block_17 | BlockNode | B17 | 0x5d156c | — |
| block_18 | BlockNode | B18 | 0x5d1510 | — |
| block_19 | BlockNode | B19 | 0x5d1524 | — |
| block_20 | BlockNode | B20 | 0x5d1534 | — |
| block_21 | BlockNode | B21 | 0x5d1570 | — |
| block_22 | BlockNode | B22 | 0x5d15dc | — |
| block_23 | BlockNode | B23 | 0x5d1580 | — |
| block_24 | BlockNode | B24 | 0x5d1594 | — |
| block_25 | BlockNode | B25 | 0x5d15a4 | — |
| block_26 | BlockNode | B26 | 0x5d15e0 | — |
| block_27 | BlockNode | B27 | 0x5d16c4 | — |
| block_28 | BlockNode | B28 | 0x5d15f0 | — |
| block_29 | BlockNode | B29 | 0x5d1610 | — |
| block_30 | BlockNode | B30 | 0x5d1620 | — |
| block_31 | BlockNode | B31 | 0x5d162c | — |
| block_32 | BlockNode | B32 | 0x5d163c | — |
| block_33 | BlockNode | B33 | 0x5d164c | — |
| block_34 | BlockNode | B34 | 0x5d18a0 | — |
| block_35 | BlockNode | B35 | 0x5d18d4 | — |
| block_36 | BlockNode | B36 | 0x5d1650 | — |
| block_37 | BlockNode | B37 | 0x5d1674 | — |
| block_38 | BlockNode | B38 | 0x5d16c8 | — |
| block_39 | BlockNode | B39 | 0x5d17ac | — |
| block_40 | BlockNode | B40 | 0x5d16d8 | — |
| block_41 | BlockNode | B41 | 0x5d16f8 | — |
| block_42 | BlockNode | B42 | 0x5d1708 | — |
| block_43 | BlockNode | B43 | 0x5d1714 | — |
| block_44 | BlockNode | B44 | 0x5d1724 | — |
| block_45 | BlockNode | B45 | 0x5d1734 | — |
| block_46 | BlockNode | B46 | 0x5d18ec | — |
| block_47 | BlockNode | B47 | 0x5d1920 | — |
| block_48 | BlockNode | B48 | 0x5d1738 | — |
| block_49 | BlockNode | B49 | 0x5d175c | — |
| block_50 | BlockNode | B50 | 0x5d17b0 | — |
| block_51 | BlockNode | B51 | 0x5d17f4 | — |
| block_52 | BlockNode | B52 | 0x5d17f4 | — |
| block_53 | BlockNode | B53 | 0x5d1810 | — |
| block_54 | BlockNode | B54 | 0x5d1818 | — |
| block_55 | BlockNode | B55 | 0x5d185c | — |
| block_56 | BlockNode | B56 | 0x5d1820 | — |
| block_57 | BlockNode | B57 | 0x5d182c | — |
| block_58 | BlockNode | B58 | 0x5d183c | — |
| block_59 | BlockNode | B59 | 0x5d183c | — |
| block_60 | BlockNode | B60 | 0x5d1844 | — |
| block_61 | BlockNode | B61 | 0x5d1844 | — |
| block_62 | BlockNode | B62 | 0x5d184c | — |
| block_63 | BlockNode | B63 | 0x5d184c | — |
| block_64 | BlockNode | B64 | 0x5d1854 | — |
| block_65 | BlockNode | B65 | 0x5d1808 | — |
| block_66 | BlockNode | B66 | 0x5d1860 | — |
| stmt_0 | StmtNode | assignment | 0x5d12b0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d12bc | 1 |
| expr_3 | ExprNode | None (ram, 0x326580, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d12bc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d12bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d12bc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d12bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d12bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d12bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d12bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d12bc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d12bc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d12bc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d12bc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d12bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d12bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d12bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d12bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d12bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d12bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d12bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d12c0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5d12cc | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d12cc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d12cc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d12cc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d12cc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d12cc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d12cc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d12cc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d12cc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d12cc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d12cc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d12cc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d12cc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d12cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d12cc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d12cc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d12cc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d12cc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d12cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d12cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000ef7, 1) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d12d4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x10000354, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d1304 | 42 |
| expr_85 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000333, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d1304 | 43 |
| expr_87 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d1304 | 44 |
| expr_89 | ExprNode | (unique, 0x10000333, 1) (stack, 0xffffffffffffff98, 1), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d1308 | 45 |
| expr_91 | ExprNode | (unique, 0x81900, 4) (unique, 0x100002ca, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d1308 | 46 |
| expr_93 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d1308 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ca, 1) (stack, 0xffffffffffffff98, 1), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d1310 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5d1318 | 49 |
| expr_99 | ExprNode | None (ram, 0x5d1338, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5d1330 | 50 |
| expr_101 | ExprNode | None (ram, 0x325db0, 8), (unique, 0x1000037a, 8), (unique, 0x1000035a, 8), (c... | — | — |
| stmt_102 | StmtNode | assignment | 0x5d1330 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d1330 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d1330 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d1330 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d1330 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d1330 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d1330 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x90, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d1330 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x90, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d1330 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d1330 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d1330 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d1330 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d1330 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x90, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d1330 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d1330 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d1330 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d1330 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d1330 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d1330 | 69 |
| expr_139 | ExprNode | (unique, 0x1000035a, 8) (const, 0x850078, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d1330 | 70 |
| expr_141 | ExprNode | (unique, 0x1000037a, 8) (const, 0x85008f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d1338 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5d1338 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5d1338 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5d1338 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5d1338 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x5d1338 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x5d1338 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x5d1338 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5d1338 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5d1338 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5d1338 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5d1338 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5d1338 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5d1338 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5d1338 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5d1338 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x5d1338 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5d1338 | 88 |
| expr_177 | ExprNode | (unique, 0x10000354, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5d133c | 89 |
| expr_179 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000355, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d133c | 90 |
| expr_181 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d133c | 91 |
| expr_183 | ExprNode | (unique, 0x10000355, 1) (unique, 0x10000354, 1), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d1340 | 92 |
| expr_185 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000153, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d1340 | 93 |
| expr_187 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d1340 | 94 |
| expr_189 | ExprNode | (unique, 0x10000153, 1) (unique, 0x10000ef7, 1), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d1348 | 95 |
| expr_191 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d1348 | 96 |
| expr_193 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xfc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d1348 | 97 |
| expr_195 | ExprNode | (unique, 0x28700, 4) (unique, 0x100002cb, 4), (unique, 0x28200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d1348 | 98 |
| expr_197 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d1348 | 99 |
| expr_199 | ExprNode | (unique, 0x100002cb, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d134c | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d1350 | 101 |
| expr_203 | ExprNode | (unique, 0x74700, 1) (unique, 0x28800, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5d1354 | 102 |
| expr_205 | ExprNode | None (ram, 0x5d1374, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | call | 0x5d136c | 103 |
| expr_207 | ExprNode | None (ram, 0x325db0, 8), (unique, 0x10000382, 8), (unique, 0x10000362, 8), (c... | — | — |
| stmt_208 | StmtNode | assignment | 0x5d136c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d136c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d136c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d136c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d136c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d136c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0xd7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d136c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xd7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d136c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0xd7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d136c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0xd7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d136c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x74700, 1), (const, 0xd7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d136c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d136c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d136c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d136c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d136c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d136c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d136c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d136c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d136c | 122 |
| expr_245 | ExprNode | (unique, 0x10000362, 8) (const, 0x850078, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d136c | 123 |
| expr_247 | ExprNode | (unique, 0x10000382, 8) (const, 0x8500c3, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d1370 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d1374 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (unique, 0x28800, 4), (register, 0x4040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d1374 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x5d1374 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x5d1374 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x5d1374 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x5d1374 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x5d1374 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x5d1374 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x5d1374 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x5d1374 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x5d1374 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x5d1374 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x5d1374 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x5d1374 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5d1374 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5d1374 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x5d1374 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x5d1374 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x5d1378 | 143 |
| expr_287 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d1378 | 144 |
| expr_289 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d137c | 145 |
| expr_291 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000164, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d137c | 146 |
| expr_293 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d137c | 147 |
| expr_295 | ExprNode | (unique, 0x10000164, 1) (unique, 0x10000ef7, 1), (const, 0x3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d1384 | 148 |
| expr_297 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d1384 | 149 |
| expr_299 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xf8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d1384 | 150 |
| expr_301 | ExprNode | (unique, 0x28700, 4) (unique, 0x100002d3, 4), (unique, 0x28200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d1384 | 151 |
| expr_303 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d1384 | 152 |
| expr_305 | ExprNode | (unique, 0x100002d3, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d1388 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d138c | 154 |
| expr_309 | ExprNode | (unique, 0x74700, 1) (unique, 0x28800, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5d1390 | 155 |
| expr_311 | ExprNode | None (ram, 0x5d13b0, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | call | 0x5d13a8 | 156 |
| expr_313 | ExprNode | None (ram, 0x325db0, 8), (unique, 0x1000038a, 8), (unique, 0x1000036a, 8), (c... | — | — |
| stmt_314 | StmtNode | assignment | 0x5d13a8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x11e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d13a8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x11e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d13a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d13a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d13a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x11e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d13a8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x11e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d13a8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x11e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d13a8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x11e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d13a8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x11e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d13a8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x74700, 1), (const, 0x11e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d13a8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d13a8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d13a8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d13a8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d13a8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x11e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d13a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d13a8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d13a8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d13a8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000036a, 8) (const, 0x850078, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d13a8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000038a, 8) (const, 0x8500f7, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d13ac | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d13b0 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x28800, 4), (register, 0x4040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d13b0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5d13b0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5d13b0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5d13b0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x5d13b0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5d13b0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5d13b0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x5d13b0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x5d13b0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x5d13b0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5d13b0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5d13b0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5d13b0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x5d13b0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x5d13b0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x5d13b0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x5d13b0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x5d13b4 | 196 |
| expr_393 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d13b4 | 197 |
| expr_395 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d13b8 | 198 |
| expr_397 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000175, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d13b8 | 199 |
| expr_399 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d13b8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000175, 1) (unique, 0x10000ef7, 1), (const, 0x4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d13c0 | 201 |
| expr_403 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d13c0 | 202 |
| expr_405 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xf0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d13c0 | 203 |
| expr_407 | ExprNode | (unique, 0x28700, 4) (unique, 0x100002db, 4), (unique, 0x28200, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d13c0 | 204 |
| expr_409 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d13c0 | 205 |
| expr_411 | ExprNode | (unique, 0x100002db, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d13c4 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d13c8 | 207 |
| expr_415 | ExprNode | (unique, 0x74700, 1) (unique, 0x28800, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x5d13cc | 208 |
| expr_417 | ExprNode | None (ram, 0x5d13ec, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | call | 0x5d13e4 | 209 |
| expr_419 | ExprNode | None (ram, 0x325db0, 8), (unique, 0x10000392, 8), (unique, 0x10000372, 8), (c... | — | — |
| stmt_420 | StmtNode | assignment | 0x5d13e4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x165, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d13e4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d13e4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d13e4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d13e4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x165, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d13e4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x165, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d12b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 1 | 0x5d12bc | (ram, 0x326580, 8)((unique, 0x23700, 8)) |  | (ram, 0x326580, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x5d12bc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2b, 4) | inferred |
| 3 | 0x5d12bc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2b, 4) | inferred |
| 4 | 0x5d12bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2b, 4) | inferred |
| 5 | 0x5d12bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x5d12bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x5d12bc | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x2b, 4) | inferred |
| 8 | 0x5d12bc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x2b, 4) | inferred |
| 9 | 0x5d12bc | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x2b, 4) | inferred |
| 10 | 0x5d12bc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x5d12bc | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x5d12bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x5d12bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x5d12bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x5d12bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x5d12bc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x5d12bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | inferred |
| 18 | 0x5d12bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 19 | 0x5d12bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 20 | 0x5d12c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 21 | 0x5d12cc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x58, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 22 | 0x5d12cc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x36, 4) | inferred |
| 23 | 0x5d12cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x36, 4) | inferred |
| 24 | 0x5d12cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x36, 4) | inferred |
| 25 | 0x5d12cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x36, 4) | inferred |
| 26 | 0x5d12cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x36, 4) | inferred |
| 27 | 0x5d12cc | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x36, 4) | inferred |
| 28 | 0x5d12cc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x36, 4) | inferred |
| 29 | 0x5d12cc | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x36, 4) | inferred |
| 30 | 0x5d12cc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x36, 4) | inferred |
| 31 | 0x5d12cc | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x36, 4) | inferred |
| 32 | 0x5d12cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | inferred |
| 33 | 0x5d12cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | inferred |
| 34 | 0x5d12cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | inferred |
| 35 | 0x5d12cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | inferred |
| 36 | 0x5d12cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x36, 4) | inferred |
| 37 | 0x5d12cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | inferred |
| 38 | 0x5d12cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | inferred |
| 39 | 0x5d12cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | inferred |
| 40 | 0x5d12cc | (unique, 0x10000ef7, 1) = copy((stack, 0xffffffffffffff98, 1)) | (unique, 0x10000ef7, 1) | (stack, 0xffffffffffffff98, 1) | inferred |
| 41 | 0x5d12d4 | (register, 0x4040, 4) = int_zext((unique, 0x10000354, 1)) | (register, 0x4040, 4) | (unique, 0x10000354, 1) | inferred |
| 42 | 0x5d1304 | (unique, 0x81900, 4) = int_zext((unique, 0x10000333, 1)) | (unique, 0x81900, 4) | (unique, 0x10000333, 1) | inferred |
| 43 | 0x5d1304 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 44 | 0x5d1304 | (unique, 0x10000333, 1) = int_right((stack, 0xffffffffffffff98, 1), (const, 0x1, 4)) | (unique, 0x10000333, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1, 4) | inferred |
| 45 | 0x5d1308 | (unique, 0x81900, 4) = int_zext((unique, 0x100002ca, 1)) | (unique, 0x81900, 4) | (unique, 0x100002ca, 1) | inferred |
| 46 | 0x5d1308 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 47 | 0x5d1308 | (unique, 0x100002ca, 1) = int_right((stack, 0xffffffffffffff98, 1), (const, 0x1, 4)) | (unique, 0x100002ca, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1, 4) | inferred |
| 48 | 0x5d1310 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 49 | 0x5d1318 | if ((register, 0x108, 1)) goto (ram, 0x5d1338, 1) |  | (ram, 0x5d1338, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5d1330 | (ram, 0x325db0, 8)((unique, 0x1000037a, 8), (unique, 0x1000035a, 8), (const, 0x463, 4)) |  | (ram, 0x325db0, 8), (unique, 0x1000037a, 8), (unique, 0x1000035a, 8... | inferred |
| 51 | 0x5d1330 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x90, 4) | inferred |
| 52 | 0x5d1330 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | inferred |
| 53 | 0x5d1330 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | inferred |
| 54 | 0x5d1330 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | inferred |
| 55 | 0x5d1330 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | inferred |
| 56 | 0x5d1330 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x90, 4) | inferred |
| 57 | 0x5d1330 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x90, 4) | inferred |
| 58 | 0x5d1330 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x90, 4) | inferred |
| 59 | 0x5d1330 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x90, 4) | inferred |
| 60 | 0x5d1330 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x90, 4) | inferred |
| 61 | 0x5d1330 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | inferred |
| 62 | 0x5d1330 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x90, 4) | inferred |
| 63 | 0x5d1330 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x90, 4) | inferred |
| 64 | 0x5d1330 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 65 | 0x5d1330 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | inferred |
| 66 | 0x5d1330 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x90, 4) | inferred |
| 67 | 0x5d1330 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 68 | 0x5d1330 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x90, 4) | inferred |
| 69 | 0x5d1330 | (unique, 0x1000035a, 8) = copy((const, 0x850078, 8)) | (unique, 0x1000035a, 8) | (const, 0x850078, 8) | inferred |
| 70 | 0x5d1330 | (unique, 0x1000037a, 8) = copy((const, 0x85008f, 8)) | (unique, 0x1000037a, 8) | (const, 0x85008f, 8) | inferred |
| 71 | 0x5d1338 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 72 | 0x5d1338 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 73 | 0x5d1338 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 74 | 0x5d1338 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x5d1338 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 76 | 0x5d1338 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 77 | 0x5d1338 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 78 | 0x5d1338 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 79 | 0x5d1338 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 80 | 0x5d1338 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 81 | 0x5d1338 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 82 | 0x5d1338 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 83 | 0x5d1338 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 84 | 0x5d1338 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 85 | 0x5d1338 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 86 | 0x5d1338 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 87 | 0x5d1338 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 88 | 0x5d1338 | (unique, 0x10000354, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (unique, 0x10000354, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 89 | 0x5d133c | (unique, 0x81900, 4) = int_zext((unique, 0x10000355, 1)) | (unique, 0x81900, 4) | (unique, 0x10000355, 1) | inferred |
| 90 | 0x5d133c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x5d133c | (unique, 0x10000355, 1) = int_right((unique, 0x10000354, 1), (const, 0x2, 4)) | (unique, 0x10000355, 1) | (unique, 0x10000354, 1), (const, 0x2, 4) | inferred |
| 92 | 0x5d1340 | (unique, 0x81900, 4) = int_zext((unique, 0x10000153, 1)) | (unique, 0x81900, 4) | (unique, 0x10000153, 1) | inferred |
| 93 | 0x5d1340 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x5d1340 | (unique, 0x10000153, 1) = int_right((unique, 0x10000ef7, 1), (const, 0x2, 4)) | (unique, 0x10000153, 1) | (unique, 0x10000ef7, 1), (const, 0x2, 4) | inferred |
| 95 | 0x5d1348 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 96 | 0x5d1348 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xfc, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xfc, 4) | inferred |
| 97 | 0x5d1348 | (unique, 0x28700, 4) = int_or((unique, 0x100002cb, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x100002cb, 4), (unique, 0x28200, 4) | inferred |
| 98 | 0x5d1348 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 99 | 0x5d1348 | (unique, 0x100002cb, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x100002cb, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 100 | 0x5d134c | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 101 | 0x5d1350 | (unique, 0x74700, 1) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 102 | 0x5d1354 | if ((register, 0x108, 1)) goto (ram, 0x5d1374, 1) |  | (ram, 0x5d1374, 1), (register, 0x108, 1) | inferred |
| 103 | 0x5d136c | (ram, 0x325db0, 8)((unique, 0x10000382, 8), (unique, 0x10000362, 8), (const, 0x464, 4)) |  | (ram, 0x325db0, 8), (unique, 0x10000382, 8), (unique, 0x10000362, 8... | inferred |
| 104 | 0x5d136c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd7, 4) | inferred |
| 105 | 0x5d136c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | inferred |
| 106 | 0x5d136c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd7, 4) | inferred |
| 107 | 0x5d136c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | inferred |
| 108 | 0x5d136c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd7, 4) | inferred |
| 109 | 0x5d136c | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0xd7, 4) | inferred |
| 110 | 0x5d136c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xd7, 4) | inferred |
| 111 | 0x5d136c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0xd7, 4) | inferred |
| 112 | 0x5d136c | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0xd7, 4) | inferred |
| 113 | 0x5d136c | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x74700, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x74700, 1), (const, 0xd7, 4) | inferred |
| 114 | 0x5d136c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | inferred |
| 115 | 0x5d136c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | inferred |
| 116 | 0x5d136c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | inferred |
| 117 | 0x5d136c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | inferred |
| 118 | 0x5d136c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd7, 4) | inferred |
| 119 | 0x5d136c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4) | inferred |
| 120 | 0x5d136c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | inferred |
| 121 | 0x5d136c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | inferred |
| 122 | 0x5d136c | (unique, 0x10000362, 8) = copy((const, 0x850078, 8)) | (unique, 0x10000362, 8) | (const, 0x850078, 8) | inferred |
| 123 | 0x5d136c | (unique, 0x10000382, 8) = copy((const, 0x8500c3, 8)) | (unique, 0x10000382, 8) | (const, 0x8500c3, 8) | inferred |
| 124 | 0x5d1370 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 125 | 0x5d1374 | (register, 0x4040, 4) = phi((unique, 0x28800, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x28800, 4), (register, 0x4040, 4) | inferred |
| 126 | 0x5d1374 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 127 | 0x5d1374 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 128 | 0x5d1374 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 129 | 0x5d1374 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 130 | 0x5d1374 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 131 | 0x5d1374 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 132 | 0x5d1374 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 133 | 0x5d1374 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 134 | 0x5d1374 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 135 | 0x5d1374 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 136 | 0x5d1374 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 137 | 0x5d1374 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 138 | 0x5d1374 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 139 | 0x5d1374 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 140 | 0x5d1374 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 141 | 0x5d1374 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 142 | 0x5d1374 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 143 | 0x5d1378 | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 144 | 0x5d1378 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 145 | 0x5d137c | (unique, 0x81900, 4) = int_zext((unique, 0x10000164, 1)) | (unique, 0x81900, 4) | (unique, 0x10000164, 1) | inferred |
| 146 | 0x5d137c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 147 | 0x5d137c | (unique, 0x10000164, 1) = int_right((unique, 0x10000ef7, 1), (const, 0x3, 4)) | (unique, 0x10000164, 1) | (unique, 0x10000ef7, 1), (const, 0x3, 4) | inferred |
| 148 | 0x5d1384 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x2, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 149 | 0x5d1384 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xf8, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xf8, 4) | inferred |
| 150 | 0x5d1384 | (unique, 0x28700, 4) = int_or((unique, 0x100002d3, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x100002d3, 4), (unique, 0x28200, 4) | inferred |
| 151 | 0x5d1384 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 152 | 0x5d1384 | (unique, 0x100002d3, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x100002d3, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 153 | 0x5d1388 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 154 | 0x5d138c | (unique, 0x74700, 1) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 155 | 0x5d1390 | if ((register, 0x108, 1)) goto (ram, 0x5d13b0, 1) |  | (ram, 0x5d13b0, 1), (register, 0x108, 1) | inferred |
| 156 | 0x5d13a8 | (ram, 0x325db0, 8)((unique, 0x1000038a, 8), (unique, 0x1000036a, 8), (const, 0x465, 4)) |  | (ram, 0x325db0, 8), (unique, 0x1000038a, 8), (unique, 0x1000036a, 8... | inferred |
| 157 | 0x5d13a8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x11e, 4) | inferred |
| 158 | 0x5d13a8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11e, 4) | inferred |
| 159 | 0x5d13a8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11e, 4) | inferred |
| 160 | 0x5d13a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11e, 4) | inferred |
| 161 | 0x5d13a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11e, 4) | inferred |
| 162 | 0x5d13a8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x11e, 4) | inferred |
| 163 | 0x5d13a8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x11e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x11e, 4) | inferred |
| 164 | 0x5d13a8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x11e, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x11e, 4) | inferred |
| 165 | 0x5d13a8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x11e, 4) | inferred |
| 166 | 0x5d13a8 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x74700, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x74700, 1), (const, 0x11e, 4) | inferred |
| 167 | 0x5d13a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4) | inferred |
| 168 | 0x5d13a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4) | inferred |
| 169 | 0x5d13a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11e, 4) | inferred |
| 170 | 0x5d13a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4) | inferred |
| 171 | 0x5d13a8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x11e, 4) | inferred |
| 172 | 0x5d13a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11e, 4) | inferred |
| 173 | 0x5d13a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | inferred |
| 174 | 0x5d13a8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4) | inferred |
| 175 | 0x5d13a8 | (unique, 0x1000036a, 8) = copy((const, 0x850078, 8)) | (unique, 0x1000036a, 8) | (const, 0x850078, 8) | inferred |
| 176 | 0x5d13a8 | (unique, 0x1000038a, 8) = copy((const, 0x8500f7, 8)) | (unique, 0x1000038a, 8) | (const, 0x8500f7, 8) | inferred |
| 177 | 0x5d13ac | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 178 | 0x5d13b0 | (register, 0x4040, 4) = phi((unique, 0x28800, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x28800, 4), (register, 0x4040, 4) | inferred |
| 179 | 0x5d13b0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 180 | 0x5d13b0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 181 | 0x5d13b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 182 | 0x5d13b0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 183 | 0x5d13b0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 184 | 0x5d13b0 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 185 | 0x5d13b0 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 186 | 0x5d13b0 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 187 | 0x5d13b0 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 188 | 0x5d13b0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 189 | 0x5d13b0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 190 | 0x5d13b0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 191 | 0x5d13b0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 192 | 0x5d13b0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 193 | 0x5d13b0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 194 | 0x5d13b0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 195 | 0x5d13b0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 196 | 0x5d13b4 | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 197 | 0x5d13b4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 198 | 0x5d13b8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000175, 1)) | (unique, 0x81900, 4) | (unique, 0x10000175, 1) | inferred |
| 199 | 0x5d13b8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 200 | 0x5d13b8 | (unique, 0x10000175, 1) = int_right((unique, 0x10000ef7, 1), (const, 0x4, 4)) | (unique, 0x10000175, 1) | (unique, 0x10000ef7, 1), (const, 0x4, 4) | inferred |
| 201 | 0x5d13c0 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 202 | 0x5d13c0 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xf0, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xf0, 4) | inferred |
| 203 | 0x5d13c0 | (unique, 0x28700, 4) = int_or((unique, 0x100002db, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x100002db, 4), (unique, 0x28200, 4) | inferred |
| 204 | 0x5d13c0 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 205 | 0x5d13c0 | (unique, 0x100002db, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x100002db, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 206 | 0x5d13c4 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 207 | 0x5d13c8 | (unique, 0x74700, 1) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 208 | 0x5d13cc | if ((register, 0x108, 1)) goto (ram, 0x5d13ec, 1) |  | (ram, 0x5d13ec, 1), (register, 0x108, 1) | inferred |
| 209 | 0x5d13e4 | (ram, 0x325db0, 8)((unique, 0x10000392, 8), (unique, 0x10000372, 8), (const, 0x466, 4)) |  | (ram, 0x325db0, 8), (unique, 0x10000392, 8), (unique, 0x10000372, 8... | inferred |
| 210 | 0x5d13e4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x165, 4) | inferred |
| 211 | 0x5d13e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | inferred |
| 212 | 0x5d13e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | inferred |
| 213 | 0x5d13e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | inferred |
| 214 | 0x5d13e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x165, 4) | inferred |
| 215 | 0x5d13e4 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x165, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x165, 4) | inferred |
| 216 | 0x5d13e4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x165, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x165, 4) | inferred |
| 217 | 0x5d13e4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x165, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x165, 4) | inferred |
| 218 | 0x5d13e4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x165, 4) | inferred |
| 219 | 0x5d13e4 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x74700, 1), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x74700, 1), (const, 0x165, 4) | inferred |
| 220 | 0x5d13e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x165, 4) | inferred |
| 221 | 0x5d13e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x165, 4) | inferred |
| 222 | 0x5d13e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x165, 4) | inferred |
| 223 | 0x5d13e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x165, 4) | inferred |
| 224 | 0x5d13e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x165, 4) | inferred |
| 225 | 0x5d13e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x165, 4) | inferred |
| 226 | 0x5d13e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x165, 4) | inferred |
| 227 | 0x5d13e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x165, 4) | inferred |
| 228 | 0x5d13e4 | (unique, 0x10000372, 8) = copy((const, 0x850078, 8)) | (unique, 0x10000372, 8) | (const, 0x850078, 8) | inferred |
| 229 | 0x5d13e4 | (unique, 0x10000392, 8) = copy((const, 0x85012b, 8)) | (unique, 0x10000392, 8) | (const, 0x85012b, 8) | inferred |
| 230 | 0x5d13e8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 231 | 0x5d13ec | (register, 0x4040, 4) = phi((unique, 0x28800, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x28800, 4), (register, 0x4040, 4) | inferred |
| 232 | 0x5d13ec | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 233 | 0x5d13ec | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 234 | 0x5d13ec | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 235 | 0x5d13ec | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 236 | 0x5d13ec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 237 | 0x5d13ec | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 238 | 0x5d13ec | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 239 | 0x5d13ec | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 240 | 0x5d13ec | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 241 | 0x5d13ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 242 | 0x5d13ec | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 243 | 0x5d13ec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 244 | 0x5d13ec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 245 | 0x5d13ec | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 246 | 0x5d13ec | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 247 | 0x5d13ec | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 248 | 0x5d13ec | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 249 | 0x5d13f4 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 250 | 0x5d13f4 | (unique, 0x1000031e, 1) = int_and((unique, 0x10000320, 1), (const, 0xe0, 1)) | (unique, 0x1000031e, 1) | (unique, 0x10000320, 1), (const, 0xe0, 1) | inferred |
| 251 | 0x5d13f4 | (unique, 0x1000031f, 1) = int_or((unique, 0x10000322, 1), (unique, 0x10000323, 1)) | (unique, 0x1000031f, 1) | (unique, 0x10000322, 1), (unique, 0x10000323, 1) | inferred |
| 252 | 0x5d13f4 | (unique, 0x74700, 1) = int_or((unique, 0x1000031e, 1), (unique, 0x1000031f, 1)) | (unique, 0x74700, 1) | (unique, 0x1000031e, 1), (unique, 0x1000031f, 1) | inferred |
| 253 | 0x5d13f4 | (unique, 0x10000322, 1) = int_and((unique, 0x10000320, 1), (const, 0xf, 1)) | (unique, 0x10000322, 1) | (unique, 0x10000320, 1), (const, 0xf, 1) | inferred |
| 254 | 0x5d13f8 | (unique, 0x10000320, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000320, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 255 | 0x5d13f8 | (unique, 0x10000323, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x10000323, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 256 | 0x5d13fc | *((unique, 0x10001006, 8)) = (stack, 0xffffffffffffff88, 8) |  | (const, 0x1b1, 4), (unique, 0x10001006, 8), (stack, 0xfffffffffffff... | exact |
| 257 | 0x5d13fc | *((unique, 0x10000e4b, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e4b, 8), (stack, 0xfffffffffffff... | exact |
| 258 | 0x5d13fc | (unique, 0x100003aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5d13fc | (unique, 0x100003c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5d13fc | (unique, 0x10000b32, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x18, 8)) | (unique, 0x10000b32, 8) | (unique, 0x100003c2, 8), (const, 0x18, 8) | inferred |
| 261 | 0x5d13fc | (unique, 0x10000daa, 8) = ptrsub((unique, 0x10000b32, 8), (const, 0x0, 8)) | (unique, 0x10000daa, 8) | (unique, 0x10000b32, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5d13fc | (unique, 0x10000de2, 8) = ptrsub((unique, 0x10000daa, 8), (const, 0x0, 8)) | (unique, 0x10000de2, 8) | (unique, 0x10000daa, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5d13fc | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000de2, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000de2, 8), (const, 0x8, 8) | inferred |
| 264 | 0x5d13fc | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 265 | 0x5d13fc | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 266 | 0x5d13fc | (unique, 0x10000e33, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0x10000e33, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 267 | 0x5d13fc | (unique, 0x10000e3b, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x0, 8)) | (unique, 0x10000e3b, 8) | (unique, 0x10000e33, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5d13fc | (unique, 0x10000e43, 8) = ptrsub((unique, 0x10000e3b, 8), (const, 0x0, 8)) | (unique, 0x10000e43, 8) | (unique, 0x10000e3b, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5d13fc | (unique, 0x10000e4b, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x0, 8)) | (unique, 0x10000e4b, 8) | (unique, 0x10000e43, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5d13fc | (unique, 0x10000e53, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0x10000e53, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 271 | 0x5d13fc | (unique, 0x10000e5b, 8) = ptrsub((unique, 0x10000e53, 8), (const, 0x0, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x10000e53, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5d13fc | (unique, 0x10000e63, 8) = ptrsub((unique, 0x10000e5b, 8), (const, 0x0, 8)) | (unique, 0x10000e63, 8) | (unique, 0x10000e5b, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5d13fc | (unique, 0x10000e6b, 8) = ptrsub((unique, 0x10000e63, 8), (const, 0x4, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x10000e63, 8), (const, 0x4, 8) | inferred |
| 274 | 0x5d13fc | *((unique, 0x10000e6b, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e6b, 8), (stack, 0xfffffffffffff... | exact |
| 275 | 0x5d13fc | (unique, 0x10001006, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10001006, 8) | (unique, 0x10000097, 8) | inferred |
| 276 | 0x5d1404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x5d1404 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 278 | 0x5d1408 | *((unique, 0x10000e8b, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e8b, 8), (stack, 0xfffffffffffff... | exact |
| 279 | 0x5d1408 | (unique, 0x100003da, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5d1408 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 281 | 0x5d1408 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 282 | 0x5d1408 | (unique, 0x10000e73, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000e73, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5d1408 | (unique, 0x10000e7b, 8) = ptrsub((unique, 0x10000e73, 8), (const, 0xc, 8)) | (unique, 0x10000e7b, 8) | (unique, 0x10000e73, 8), (const, 0xc, 8) | inferred |
| 284 | 0x5d1408 | (unique, 0x10000e83, 8) = ptrsub((unique, 0x10000e7b, 8), (const, 0x0, 8)) | (unique, 0x10000e83, 8) | (unique, 0x10000e7b, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5d1408 | (unique, 0x10000e8b, 8) = ptrsub((unique, 0x10000e83, 8), (const, 0x4, 8)) | (unique, 0x10000e8b, 8) | (unique, 0x10000e83, 8), (const, 0x4, 8) | inferred |
| 286 | 0x5d1408 | (unique, 0x10000e93, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000e93, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5d1408 | (unique, 0x10000e9b, 8) = ptrsub((unique, 0x10000e93, 8), (const, 0xc, 8)) | (unique, 0x10000e9b, 8) | (unique, 0x10000e93, 8), (const, 0xc, 8) | inferred |
| 288 | 0x5d1408 | (unique, 0x10000ea3, 8) = ptrsub((unique, 0x10000e9b, 8), (const, 0x0, 8)) | (unique, 0x10000ea3, 8) | (unique, 0x10000e9b, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5d1408 | (unique, 0x10000eab, 8) = ptrsub((unique, 0x10000ea3, 8), (const, 0x8, 8)) | (unique, 0x10000eab, 8) | (unique, 0x10000ea3, 8), (const, 0x8, 8) | inferred |
| 290 | 0x5d1408 | *((unique, 0x10000eab, 8)) = (stack, 0xffffffffffffff7c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eab, 8), (stack, 0xfffffffffffff... | exact |
| 291 | 0x5d1410 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x58, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x58, 4) | exact |
| 292 | 0x5d1414 | (unique, 0x2a200, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2a200, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 293 | 0x5d1414 | (unique, 0x10000327, 1) = int_and((unique, 0x1000032a, 1), (const, 0x1, 1)) | (unique, 0x10000327, 1) | (unique, 0x1000032a, 1), (const, 0x1, 1) | inferred |
| 294 | 0x5d1414 | (unique, 0x10000326, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x10000326, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 295 | 0x5d1414 | (unique, 0x74700, 1) = int_or((unique, 0x10000326, 1), (unique, 0x10000327, 1)) | (unique, 0x74700, 1) | (unique, 0x10000326, 1), (unique, 0x10000327, 1) | inferred |
| 296 | 0x5d1418 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 297 | 0x5d1418 | (unique, 0x1000032a, 1) = subpiece((unique, 0x2a200, 4), (const, 0x0, 4)) | (unique, 0x1000032a, 1) | (unique, 0x2a200, 4), (const, 0x0, 4) | inferred |
| 298 | 0x5d1418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 299 | 0x5d141c | *((unique, 0x1000100e, 8)) = (stack, 0xffffffffffffff70, 8) |  | (const, 0x1b1, 4), (unique, 0x1000100e, 8), (stack, 0xfffffffffffff... | exact |
| 300 | 0x5d141c | *((unique, 0x10000ecb, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ecb, 8), (stack, 0xfffffffffffff... | exact |
| 301 | 0x5d141c | (unique, 0x100003f2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5d141c | (unique, 0x100003fa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5d141c | (unique, 0x10000b5a, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5d141c | (unique, 0x10000dd2, 8) = ptrsub((unique, 0x10000b5a, 8), (const, 0x0, 8)) | (unique, 0x10000dd2, 8) | (unique, 0x10000b5a, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5d141c | (unique, 0x10000e0a, 8) = ptrsub((unique, 0x10000dd2, 8), (const, 0x0, 8)) | (unique, 0x10000e0a, 8) | (unique, 0x10000dd2, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5d141c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000e0a, 8), (const, 0x8, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000e0a, 8), (const, 0x8, 8) | inferred |
| 307 | 0x5d141c | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 308 | 0x5d141c | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 309 | 0x5d141c | (unique, 0x10000eb3, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000eb3, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5d141c | (unique, 0x10000ebb, 8) = ptrsub((unique, 0x10000eb3, 8), (const, 0x0, 8)) | (unique, 0x10000ebb, 8) | (unique, 0x10000eb3, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5d141c | (unique, 0x10000ec3, 8) = ptrsub((unique, 0x10000ebb, 8), (const, 0x0, 8)) | (unique, 0x10000ec3, 8) | (unique, 0x10000ebb, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5d141c | (unique, 0x10000ecb, 8) = ptrsub((unique, 0x10000ec3, 8), (const, 0x0, 8)) | (unique, 0x10000ecb, 8) | (unique, 0x10000ec3, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5d141c | (unique, 0x10000ed3, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000ed3, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5d141c | (unique, 0x10000edb, 8) = ptrsub((unique, 0x10000ed3, 8), (const, 0x0, 8)) | (unique, 0x10000edb, 8) | (unique, 0x10000ed3, 8), (const, 0x0, 8) | inferred |
| 315 | 0x5d141c | (unique, 0x10000ee3, 8) = ptrsub((unique, 0x10000edb, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (unique, 0x10000edb, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5d141c | (unique, 0x10000eeb, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0x4, 8)) | (unique, 0x10000eeb, 8) | (unique, 0x10000ee3, 8), (const, 0x4, 8) | inferred |
| 317 | 0x5d141c | *((unique, 0x10000eeb, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eeb, 8), (stack, 0xfffffffffffff... | exact |
| 318 | 0x5d141c | (unique, 0x1000100e, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000100e, 8) | (unique, 0x1000009f, 8) | inferred |
| 319 | 0x5d1420 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 320 | 0x5d1420 | if ((unique, 0x31500, 1)) goto (ram, 0x5d1878, 1) |  | (ram, 0x5d1878, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x5d1424 | (register, 0x40b0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b0, 8) | (unique, 0x78c00, 4) | inferred |
| 322 | 0x5d1428 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | exact |
| 323 | 0x5d142c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 324 | 0x5d1430 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 325 | 0x5d1430 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x1b0, 4) | inferred |
| 326 | 0x5d1430 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1b0, 4) | inferred |
| 327 | 0x5d1430 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x1b0, 4) | inferred |
| 328 | 0x5d1430 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x1b0, 4) | inferred |
| 329 | 0x5d1430 | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x74700, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x74700, 1), (const, 0x1b0, 4) | inferred |
| 330 | 0x5d1430 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4) | inferred |
| 331 | 0x5d1430 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4) | inferred |
| 332 | 0x5d1430 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4) | inferred |
| 333 | 0x5d1430 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4) | inferred |
| 334 | 0x5d1430 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4) | inferred |
| 335 | 0x5d1430 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b0, 4) | inferred |
| 336 | 0x5d1430 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4) | inferred |
| 337 | 0x5d1430 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4) | inferred |
| 338 | 0x5d1438 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 339 | 0x5d1444 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 340 | 0x5d1444 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 341 | 0x5d144c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 342 | 0x5d144c | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x1bf, 4) | inferred |
| 343 | 0x5d144c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1bf, 4) | inferred |
| 344 | 0x5d144c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x1bf, 4) | inferred |
| 345 | 0x5d144c | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x1bf, 4) | inferred |
| 346 | 0x5d144c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1bf, 4) | inferred |
| 347 | 0x5d144c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1bf, 4) | inferred |
| 348 | 0x5d144c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4) | inferred |
| 349 | 0x5d144c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1bf, 4) | inferred |
| 350 | 0x5d144c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bf, 4) | inferred |
| 351 | 0x5d144c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1bf, 4) | inferred |
| 352 | 0x5d144c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4) | inferred |
| 353 | 0x5d144c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4) | inferred |
| 354 | 0x5d144c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1bf, 4) | inferred |
| 355 | 0x5d1454 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x5d1454 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 357 | 0x5d145c | *((unique, 0x1000045a, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0x1000045a, 8), (stack, 0xfffffffffffff... | exact |
| 358 | 0x5d145c | (unique, 0x1000045a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5d1464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x5d1464 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 361 | 0x5d1468 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff92, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff92, 2) | exact |
| 362 | 0x5d1468 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 363 | 0x5d1470 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x5d1470 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 365 | 0x5d1474 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff96, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1) | exact |
| 366 | 0x5d1474 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 367 | 0x5d147c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x5d147c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 369 | 0x5d1480 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2) | exact |
| 370 | 0x5d1480 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 371 | 0x5d1484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x5d1484 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 373 | 0x5d1488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x5d1488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 375 | 0x5d148c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 376 | 0x5d1490 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 377 | 0x5d1490 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 378 | 0x5d1494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x5d1494 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 380 | 0x5d149c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x5d149c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 382 | 0x5d14a0 | (unique, 0x100002eb, 1) = int_right((stack, 0xffffffffffffff98, 1), (const, 0x2, 4)) | (unique, 0x100002eb, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x2, 4) | inferred |
| 383 | 0x5d14a4 | (unique, 0x1000032e, 1) = int_and((unique, 0x100002eb, 1), (const, 0x2, 1)) | (unique, 0x1000032e, 1) | (unique, 0x100002eb, 1), (const, 0x2, 1) | inferred |
| 384 | 0x5d14a8 | (unique, 0x1000032d, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x1000032d, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 385 | 0x5d14ac | (unique, 0x74700, 1) = int_or((unique, 0x1000032d, 1), (unique, 0x1000032e, 1)) | (unique, 0x74700, 1) | (unique, 0x1000032d, 1), (unique, 0x1000032e, 1) | inferred |
| 386 | 0x5d14b0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 387 | 0x5d14b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 388 | 0x5d14b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x5d14b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 390 | 0x5d14bc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 391 | 0x5d14bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 392 | 0x5d14c0 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff9c, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 393 | 0x5d14c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5d14c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 395 | 0x5d14c8 | (unique, 0x1000101e, 8) = (unique, 0x10001016, 8) + (unique, 0x1000041a, 8) | (unique, 0x1000101e, 8) | (unique, 0x10001016, 8), (unique, 0x1000041a, 8) | exact |
| 396 | 0x5d14c8 | (unique, 0x1000041a, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x1000041a, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 397 | 0x5d14c8 | (unique, 0x10001016, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001016, 8) | (register, 0x4000, 8) | inferred |
| 398 | 0x5d14c8 | (unique, 0x24100, 8) = cast((unique, 0x1000101e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000101e, 8) | inferred |
| 399 | 0x5d14cc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 400 | 0x5d14d0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 401 | 0x5d14d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 402 | 0x5d14d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000f34, 8), (unique, 0x10000f3c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f34, 8), (unique, 0x10000f3c, 8) | inferred |
| 403 | 0x5d14d0 | (unique, 0x10000f34, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000f34, 8) | (unique, 0x3b500, 8) | inferred |
| 404 | 0x5d14d0 | (unique, 0x10000f3c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f3c, 8) | (unique, 0x24100, 8) | inferred |
| 405 | 0x5d14d4 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 406 | 0x5d14d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 407 | 0x5d14d8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 408 | 0x5d14dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x5d14dc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 410 | 0x5d14e0 | (unique, 0x1000102e, 8) = (unique, 0x10001026, 8) + (unique, 0x10000422, 8) | (unique, 0x1000102e, 8) | (unique, 0x10001026, 8), (unique, 0x10000422, 8) | exact |
| 411 | 0x5d14e0 | (unique, 0x10000422, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000422, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 412 | 0x5d14e0 | (unique, 0x10001026, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001026, 8) | (register, 0x4000, 8) | inferred |
| 413 | 0x5d14e0 | (unique, 0x24100, 8) = cast((unique, 0x1000102e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000102e, 8) | inferred |
| 414 | 0x5d14e4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 415 | 0x5d14e8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 416 | 0x5d14e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 417 | 0x5d14e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000f24, 8), (unique, 0x10000f2c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f24, 8), (unique, 0x10000f2c, 8) | inferred |
| 418 | 0x5d14e8 | (unique, 0x10000f24, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000f24, 8) | (unique, 0x3b500, 8) | inferred |
| 419 | 0x5d14e8 | (unique, 0x10000f2c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x24100, 8) | inferred |
| 420 | 0x5d14ec | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 421 | 0x5d14ec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 422 | 0x5d14f0 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa4, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 423 | 0x5d14f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x5d14f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 425 | 0x5d14f8 | (unique, 0x1000103e, 8) = (unique, 0x10001036, 8) + (unique, 0x1000042a, 8) | (unique, 0x1000103e, 8) | (unique, 0x10001036, 8), (unique, 0x1000042a, 8) | exact |
| 426 | 0x5d14f8 | (unique, 0x1000042a, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x1000042a, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 427 | 0x5d14f8 | (unique, 0x10001036, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001036, 8) | (register, 0x4000, 8) | inferred |
| 428 | 0x5d14f8 | (unique, 0x24100, 8) = cast((unique, 0x1000103e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000103e, 8) | inferred |
| 429 | 0x5d14fc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | inferred |
| 430 | 0x5d1500 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 431 | 0x5d1500 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 432 | 0x5d1500 | (unique, 0x3b500, 8) = phi((unique, 0x10000f14, 8), (unique, 0x10000f1c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f14, 8), (unique, 0x10000f1c, 8) | inferred |
| 433 | 0x5d1500 | (unique, 0x10000f14, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000f14, 8) | (unique, 0x3b500, 8) | inferred |
| 434 | 0x5d1500 | (unique, 0x10000f1c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x24100, 8) | inferred |
| 435 | 0x5d1504 | *((unique, 0x10001046, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x10001046, 8), (unique, 0x3b500, 8) | exact |
| 436 | 0x5d1504 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 437 | 0x5d1504 | (unique, 0x10001046, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001046, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 438 | 0x5d1508 | (register, 0x40a8, 8) = int_zext((stack, 0xffffffffffffffac, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 439 | 0x5d150c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | inferred |
| 440 | 0x5d150c | if ((unique, 0x31500, 1)) goto (ram, 0x5d156c, 1) |  | (ram, 0x5d156c, 1), (unique, 0x31500, 1) | inferred |
| 441 | 0x5d1510 | (register, 0x40b0, 8) = int_sext((stack, 0xffffffffffffff94, 2)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffff94, 2) | inferred |
| 442 | 0x5d1514 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 443 | 0x5d1518 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x5d1518 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x266, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x266, 4) | inferred |
| 445 | 0x5d1518 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x266, 4) | inferred |
| 446 | 0x5d1518 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x266, 4) | inferred |
| 447 | 0x5d1518 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x266, 4) | inferred |
| 448 | 0x5d1518 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x266, 4) | inferred |
| 449 | 0x5d1518 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x266, 4) | inferred |
| 450 | 0x5d1520 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x1000104e, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x1000104e, 8) | inferred |
| 451 | 0x5d1520 | if ((unique, 0x2400, 1)) goto (ram, 0x5d1570, 1) |  | (ram, 0x5d1570, 1), (unique, 0x2400, 1) | inferred |
| 452 | 0x5d1520 | (unique, 0x1000104e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000104e, 8) | (register, 0x40b0, 8) | inferred |
| 453 | 0x5d1528 | (register, 0x4040, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 454 | 0x5d152c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 455 | 0x5d1530 | (unique, 0x1000105e, 8) = (unique, 0x10001056, 8) + (unique, 0x10000502, 8) | (unique, 0x1000105e, 8) | (unique, 0x10001056, 8), (unique, 0x10000502, 8) | exact |
| 456 | 0x5d1530 | (unique, 0x10000502, 8) = (register, 0x40a8, 8) - (const, 0x18, 8) | (unique, 0x10000502, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 457 | 0x5d1530 | (unique, 0x10000f54, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f54, 8) | (unique, 0x23700, 8) | inferred |
| 458 | 0x5d1530 | (unique, 0x10001056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001056, 8) | (register, 0x4000, 8) | inferred |
| 459 | 0x5d1530 | (unique, 0x23700, 8) = cast((unique, 0x1000105e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000105e, 8) | inferred |
| 460 | 0x5d1534 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 461 | 0x5d1534 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 462 | 0x5d1534 | (register, 0x4048, 8) = phi((unique, 0x10000f54, 8), (unique, 0x10000f5c, 8)) | (register, 0x4048, 8) | (unique, 0x10000f54, 8), (unique, 0x10000f5c, 8) | inferred |
| 463 | 0x5d1534 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 464 | 0x5d1534 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 465 | 0x5d1538 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 466 | 0x5d153c | (unique, 0x10001066, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x10001066, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 467 | 0x5d153c | *((unique, 0x1000051a, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (register, 0x4058, 4) | exact |
| 468 | 0x5d153c | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 469 | 0x5d153c | (unique, 0x1000051a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5d153c | (unique, 0xcb00, 8) = cast((unique, 0x10001066, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001066, 8) | inferred |
| 471 | 0x5d1540 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 472 | 0x5d1540 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 473 | 0x5d1544 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 474 | 0x5d1544 | *((unique, 0x1000106e, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x1000106e, 8), (register, 0x4058, 4) | exact |
| 475 | 0x5d1544 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 476 | 0x5d1544 | (unique, 0x1000106e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000106e, 8) | (unique, 0xcb00, 8) | inferred |
| 477 | 0x5d1548 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 478 | 0x5d154c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 479 | 0x5d154c | *((unique, 0x10001076, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10001076, 8), (register, 0x4058, 4) | exact |
| 480 | 0x5d154c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 481 | 0x5d154c | (unique, 0x10001076, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001076, 8) | (unique, 0xcb00, 8) | inferred |
| 482 | 0x5d1550 | (unique, 0x10000ef3, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000ef3, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 483 | 0x5d1550 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 484 | 0x5d1550 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000ef3, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000ef3, 2), (const, 0x0, 4) | inferred |
| 485 | 0x5d1554 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 486 | 0x5d1554 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 487 | 0x5d1558 | (unique, 0x10001086, 8) = (unique, 0x1000107e, 8) + (const, 0x3, 8) | (unique, 0x10001086, 8) | (unique, 0x1000107e, 8), (const, 0x3, 8) | exact |
| 488 | 0x5d1558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x5d1558 | (unique, 0x1000107e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000107e, 8) | (register, 0x4050, 8) | inferred |
| 490 | 0x5d1558 | (unique, 0xbc00, 8) = cast((unique, 0x10001086, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001086, 8) | inferred |
| 491 | 0x5d155c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 492 | 0x5d1560 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 493 | 0x5d1560 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 494 | 0x5d1564 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 495 | 0x5d1564 | if ((unique, 0x31400, 1)) goto (ram, 0x5d1534, 1) |  | (ram, 0x5d1534, 1), (unique, 0x31400, 1) | inferred |
| 496 | 0x5d1564 | (unique, 0x10000f5c, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000f5c, 8) | (register, 0x4048, 8) | inferred |
| 497 | 0x5d156c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 498 | 0x5d1570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x5d1570 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1294\n0x5d1318"]
    BB1["Block 1\n0x5d131c\n0x5d1334"]
    BB2["Block 2\n0x5d1338\n0x5d1354"]
    BB3["Block 3\n0x5d1358\n0x5d1370"]
    BB4["Block 4\n0x5d1374\n0x5d1390"]
    BB5["Block 5\n0x5d1394\n0x5d13ac"]
    BB6["Block 6\n0x5d13b0\n0x5d13cc"]
    BB7["Block 7\n0x5d13d0\n0x5d13e8"]
    BB8["Block 8\n0x5d13ec\n0x5d1420"]
    BB9["Block 9\n0x5d1878\n0x5d188c"]
    BB10["Block 10\n0x5d1424\n0x5d14d0"]
    BB11["Block 11\n0x5d14d0\n0x5d14d0"]
    BB12["Block 12\n0x5d14d0\n0x5d14e8"]
    BB13["Block 13\n0x5d14e8\n0x5d14e8"]
    BB14["Block 14\n0x5d14e8\n0x5d1500"]
    BB15["Block 15\n0x5d1500\n0x5d1500"]
    BB16["Block 16\n0x5d1500\n0x5d150c"]
    BB17["Block 17\n0x5d156c\n0x5d156c"]
    BB18["Block 18\n0x5d1510\n0x5d1520"]
    BB19["Block 19\n0x5d1524\n0x5d1530"]
    BB20["Block 20\n0x5d1534\n0x5d1564"]
    BB21["Block 21\n0x5d1570\n0x5d157c"]
    BB22["Block 22\n0x5d15dc\n0x5d15dc"]
    BB23["Block 23\n0x5d1580\n0x5d1590"]
    BB24["Block 24\n0x5d1594\n0x5d15a0"]
    BB25["Block 25\n0x5d15a4\n0x5d15d4"]
    BB26["Block 26\n0x5d15e0\n0x5d15ec"]
    BB27["Block 27\n0x5d16c4\n0x5d16c4"]
    BB28["Block 28\n0x5d15f0\n0x5d160c"]
    BB29["Block 29\n0x5d1610\n0x5d161c"]
    BB30["Block 30\n0x5d1620\n0x5d1628"]
    BB31["Block 31\n0x5d162c\n0x5d1638"]
    BB32["Block 32\n0x5d163c\n0x5d1648"]
    BB33["Block 33\n0x5d164c\n0x5d164c"]
    BB34["Block 34\n0x5d18a0\n0x5d18d0"]
    BB35["Block 35\n0x5d18d4\n0x5d18d4"]
    BB36["Block 36\n0x5d1650\n0x5d1670"]
    BB37["Block 37\n0x5d1674\n0x5d16bc"]
    BB38["Block 38\n0x5d16c8\n0x5d16d4"]
    BB39["Block 39\n0x5d17ac\n0x5d17ac"]
    BB40["Block 40\n0x5d16d8\n0x5d16f4"]
    BB41["Block 41\n0x5d16f8\n0x5d1704"]
    BB42["Block 42\n0x5d1708\n0x5d1710"]
    BB43["Block 43\n0x5d1714\n0x5d1720"]
    BB44["Block 44\n0x5d1724\n0x5d1730"]
    BB45["Block 45\n0x5d1734\n0x5d1734"]
    BB46["Block 46\n0x5d18ec\n0x5d191c"]
    BB47["Block 47\n0x5d1920\n0x5d1920"]
    BB48["Block 48\n0x5d1738\n0x5d1758"]
    BB49["Block 49\n0x5d175c\n0x5d17a4"]
    BB50["Block 50\n0x5d17b0\n0x5d17f4"]
    BB51["Block 51\n0x5d17f4\n0x5d17f4"]
    BB52["Block 52\n0x5d17f4\n0x5d1804"]
    BB53["Block 53\n0x5d1810\n0x5d1814"]
    BB54["Block 54\n0x5d1818\n0x5d181c"]
    BB55["Block 55\n0x5d185c\n0x5d185c"]
    BB56["Block 56\n0x5d1820\n0x5d1828"]
    BB57["Block 57\n0x5d182c\n0x5d183c"]
    BB58["Block 58\n0x5d183c\n0x5d183c"]
    BB59["Block 59\n0x5d183c\n0x5d1844"]
    BB60["Block 60\n0x5d1844\n0x5d1844"]
    BB61["Block 61\n0x5d1844\n0x5d184c"]
    BB62["Block 62\n0x5d184c\n0x5d184c"]
    BB63["Block 63\n0x5d184c\n0x5d1850"]
    BB64["Block 64\n0x5d1854\n0x5d1858"]
    BB65["Block 65\n0x5d1808\n0x5d180c"]
    BB66["Block 66\n0x5d1860\n0x5d188c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB50
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB50
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB65
    BB53 -->|"branch false"| BB66
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB66
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB57
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1294 | 0x5d1318 | 0 | 2 |
| 1 | 0x5d131c | 0x5d1334 | 1 | 1 |
| 2 | 0x5d1338 | 0x5d1354 | 2 | 2 |
| 3 | 0x5d1358 | 0x5d1370 | 1 | 1 |
| 4 | 0x5d1374 | 0x5d1390 | 2 | 2 |
| 5 | 0x5d1394 | 0x5d13ac | 1 | 1 |
| 6 | 0x5d13b0 | 0x5d13cc | 2 | 2 |
| 7 | 0x5d13d0 | 0x5d13e8 | 1 | 1 |
| 8 | 0x5d13ec | 0x5d1420 | 2 | 2 |
| 9 | 0x5d1878 | 0x5d188c | 1 | 0 |
| 10 | 0x5d1424 | 0x5d14d0 | 1 | 2 |
| 11 | 0x5d14d0 | 0x5d14d0 | 1 | 1 |
| 12 | 0x5d14d0 | 0x5d14e8 | 2 | 2 |
| 13 | 0x5d14e8 | 0x5d14e8 | 1 | 1 |
| 14 | 0x5d14e8 | 0x5d1500 | 2 | 2 |
| 15 | 0x5d1500 | 0x5d1500 | 1 | 1 |
| 16 | 0x5d1500 | 0x5d150c | 2 | 2 |
| 17 | 0x5d156c | 0x5d156c | 1 | 1 |
| 18 | 0x5d1510 | 0x5d1520 | 1 | 2 |
| 19 | 0x5d1524 | 0x5d1530 | 1 | 1 |
| 20 | 0x5d1534 | 0x5d1564 | 2 | 2 |
| 21 | 0x5d1570 | 0x5d157c | 3 | 2 |
| 22 | 0x5d15dc | 0x5d15dc | 1 | 1 |
| 23 | 0x5d1580 | 0x5d1590 | 1 | 2 |
| 24 | 0x5d1594 | 0x5d15a0 | 1 | 1 |
| 25 | 0x5d15a4 | 0x5d15d4 | 2 | 2 |
| 26 | 0x5d15e0 | 0x5d15ec | 3 | 2 |
| 27 | 0x5d16c4 | 0x5d16c4 | 1 | 1 |
| 28 | 0x5d15f0 | 0x5d160c | 1 | 2 |
| 29 | 0x5d1610 | 0x5d161c | 1 | 2 |
| 30 | 0x5d1620 | 0x5d1628 | 1 | 2 |
| 31 | 0x5d162c | 0x5d1638 | 1 | 2 |
| 32 | 0x5d163c | 0x5d1648 | 1 | 2 |
| 33 | 0x5d164c | 0x5d164c | 2 | 1 |
| 34 | 0x5d18a0 | 0x5d18d0 | 3 | 2 |
| 35 | 0x5d18d4 | 0x5d18d4 | 1 | 2 |
| 36 | 0x5d1650 | 0x5d1670 | 3 | 1 |
| 37 | 0x5d1674 | 0x5d16bc | 2 | 2 |
| 38 | 0x5d16c8 | 0x5d16d4 | 4 | 2 |
| 39 | 0x5d17ac | 0x5d17ac | 1 | 1 |
| 40 | 0x5d16d8 | 0x5d16f4 | 1 | 2 |
| 41 | 0x5d16f8 | 0x5d1704 | 1 | 2 |
| 42 | 0x5d1708 | 0x5d1710 | 1 | 2 |
| 43 | 0x5d1714 | 0x5d1720 | 1 | 2 |
| 44 | 0x5d1724 | 0x5d1730 | 1 | 2 |
| 45 | 0x5d1734 | 0x5d1734 | 2 | 1 |
| 46 | 0x5d18ec | 0x5d191c | 3 | 2 |
| 47 | 0x5d1920 | 0x5d1920 | 1 | 2 |
| 48 | 0x5d1738 | 0x5d1758 | 3 | 1 |
| 49 | 0x5d175c | 0x5d17a4 | 2 | 2 |
| 50 | 0x5d17b0 | 0x5d17f4 | 4 | 2 |
| 51 | 0x5d17f4 | 0x5d17f4 | 1 | 1 |
| 52 | 0x5d17f4 | 0x5d1804 | 2 | 2 |
| 53 | 0x5d1810 | 0x5d1814 | 1 | 2 |
| 54 | 0x5d1818 | 0x5d181c | 1 | 2 |
| 55 | 0x5d185c | 0x5d185c | 1 | 1 |
| 56 | 0x5d1820 | 0x5d1828 | 1 | 1 |
| 57 | 0x5d182c | 0x5d183c | 2 | 2 |
| 58 | 0x5d183c | 0x5d183c | 1 | 1 |
| 59 | 0x5d183c | 0x5d1844 | 2 | 2 |
| 60 | 0x5d1844 | 0x5d1844 | 1 | 1 |
| 61 | 0x5d1844 | 0x5d184c | 2 | 2 |
| 62 | 0x5d184c | 0x5d184c | 1 | 1 |
| 63 | 0x5d184c | 0x5d1850 | 2 | 2 |
| 64 | 0x5d1854 | 0x5d1858 | 1 | 1 |
| 65 | 0x5d1808 | 0x5d180c | 1 | 1 |
| 66 | 0x5d1860 | 0x5d188c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1294\n0x5d12e3"]
    BB1["Block 1\n0x5d12e4\n0x5d12ff"]
    BB2["Block 2\n0x5d1300\n0x5d131b"]
    BB3["Block 3\n0x5d131c\n0x5d1337"]
    BB4["Block 4\n0x5d1338\n0x5d1357"]
    BB5["Block 5\n0x5d1358\n0x5d1373"]
    BB6["Block 6\n0x5d1374\n0x5d1393"]
    BB7["Block 7\n0x5d1394\n0x5d13af"]
    BB8["Block 8\n0x5d13b0\n0x5d13cf"]
    BB9["Block 9\n0x5d13d0\n0x5d13eb"]
    BB10["Block 10\n0x5d13ec\n0x5d1423"]
    BB11["Block 11\n0x5d1424\n0x5d150f"]
    BB12["Block 12\n0x5d1510\n0x5d1523"]
    BB13["Block 13\n0x5d1524\n0x5d1533"]
    BB14["Block 14\n0x5d1534\n0x5d1567"]
    BB15["Block 15\n0x5d1568\n0x5d156b"]
    BB16["Block 16\n0x5d156c\n0x5d156f"]
    BB17["Block 17\n0x5d1570\n0x5d157f"]
    BB18["Block 18\n0x5d1580\n0x5d1593"]
    BB19["Block 19\n0x5d1594\n0x5d15a3"]
    BB20["Block 20\n0x5d15a4\n0x5d15d7"]
    BB21["Block 21\n0x5d15d8\n0x5d15db"]
    BB22["Block 22\n0x5d15dc\n0x5d15df"]
    BB23["Block 23\n0x5d15e0\n0x5d15ef"]
    BB24["Block 24\n0x5d15f0\n0x5d160f"]
    BB25["Block 25\n0x5d1610\n0x5d161f"]
    BB26["Block 26\n0x5d1620\n0x5d162b"]
    BB27["Block 27\n0x5d162c\n0x5d163b"]
    BB28["Block 28\n0x5d163c\n0x5d164b"]
    BB29["Block 29\n0x5d164c\n0x5d164f"]
    BB30["Block 30\n0x5d1650\n0x5d1673"]
    BB31["Block 31\n0x5d1674\n0x5d16bf"]
    BB32["Block 32\n0x5d16c0\n0x5d16c3"]
    BB33["Block 33\n0x5d16c4\n0x5d16c7"]
    BB34["Block 34\n0x5d16c8\n0x5d16d7"]
    BB35["Block 35\n0x5d16d8\n0x5d16f7"]
    BB36["Block 36\n0x5d16f8\n0x5d1707"]
    BB37["Block 37\n0x5d1708\n0x5d1713"]
    BB38["Block 38\n0x5d1714\n0x5d1723"]
    BB39["Block 39\n0x5d1724\n0x5d1733"]
    BB40["Block 40\n0x5d1734\n0x5d1737"]
    BB41["Block 41\n0x5d1738\n0x5d175b"]
    BB42["Block 42\n0x5d175c\n0x5d17a7"]
    BB43["Block 43\n0x5d17a8\n0x5d17ab"]
    BB44["Block 44\n0x5d17ac\n0x5d17af"]
    BB45["Block 45\n0x5d17b0\n0x5d1807"]
    BB46["Block 46\n0x5d1808\n0x5d180f"]
    BB47["Block 47\n0x5d1810\n0x5d1817"]
    BB48["Block 48\n0x5d1818\n0x5d181f"]
    BB49["Block 49\n0x5d1820\n0x5d182b"]
    BB50["Block 50\n0x5d182c\n0x5d1853"]
    BB51["Block 51\n0x5d1854\n0x5d185b"]
    BB52["Block 52\n0x5d185c\n0x5d185f"]
    BB53["Block 53\n0x5d1860\n0x5d1877"]
    BB54["Block 54\n0x5d1878\n0x5d188f"]
    BB55["Block 55\n0x5d1890\n0x5d189f"]
    BB56["Block 56\n0x5d18a0\n0x5d18d3"]
    BB57["Block 57\n0x5d18d4\n0x5d18d7"]
    BB58["Block 58\n0x5d18d8\n0x5d18db"]
    BB59["Block 59\n0x5d18dc\n0x5d18eb"]
    BB60["Block 60\n0x5d18ec\n0x5d191f"]
    BB61["Block 61\n0x5d1920\n0x5d1923"]
    BB62["Block 62\n0x5d1924\n0x5d1927"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB54
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB55
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB55
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB59
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB59
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB53
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB30
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB34
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB41
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d1294 | 0x5d12e3 | 20 |
| 1 | 0x5d12e4 | 0x5d12ff | 7 |
| 2 | 0x5d1300 | 0x5d131b | 7 |
| 3 | 0x5d131c | 0x5d1337 | 7 |
| 4 | 0x5d1338 | 0x5d1357 | 8 |
| 5 | 0x5d1358 | 0x5d1373 | 7 |
| 6 | 0x5d1374 | 0x5d1393 | 8 |
| 7 | 0x5d1394 | 0x5d13af | 7 |
| 8 | 0x5d13b0 | 0x5d13cf | 8 |
| 9 | 0x5d13d0 | 0x5d13eb | 7 |
| 10 | 0x5d13ec | 0x5d1423 | 14 |
| 11 | 0x5d1424 | 0x5d150f | 59 |
| 12 | 0x5d1510 | 0x5d1523 | 5 |
| 13 | 0x5d1524 | 0x5d1533 | 4 |
| 14 | 0x5d1534 | 0x5d1567 | 13 |
| 15 | 0x5d1568 | 0x5d156b | 1 |
| 16 | 0x5d156c | 0x5d156f | 1 |
| 17 | 0x5d1570 | 0x5d157f | 4 |
| 18 | 0x5d1580 | 0x5d1593 | 5 |
| 19 | 0x5d1594 | 0x5d15a3 | 4 |
| 20 | 0x5d15a4 | 0x5d15d7 | 13 |
| 21 | 0x5d15d8 | 0x5d15db | 1 |
| 22 | 0x5d15dc | 0x5d15df | 1 |
| 23 | 0x5d15e0 | 0x5d15ef | 4 |
| 24 | 0x5d15f0 | 0x5d160f | 8 |
| 25 | 0x5d1610 | 0x5d161f | 4 |
| 26 | 0x5d1620 | 0x5d162b | 3 |
| 27 | 0x5d162c | 0x5d163b | 4 |
| 28 | 0x5d163c | 0x5d164b | 4 |
| 29 | 0x5d164c | 0x5d164f | 1 |
| 30 | 0x5d1650 | 0x5d1673 | 9 |
| 31 | 0x5d1674 | 0x5d16bf | 19 |
| 32 | 0x5d16c0 | 0x5d16c3 | 1 |
| 33 | 0x5d16c4 | 0x5d16c7 | 1 |
| 34 | 0x5d16c8 | 0x5d16d7 | 4 |
| 35 | 0x5d16d8 | 0x5d16f7 | 8 |
| 36 | 0x5d16f8 | 0x5d1707 | 4 |
| 37 | 0x5d1708 | 0x5d1713 | 3 |
| 38 | 0x5d1714 | 0x5d1723 | 4 |
| 39 | 0x5d1724 | 0x5d1733 | 4 |
| 40 | 0x5d1734 | 0x5d1737 | 1 |
| 41 | 0x5d1738 | 0x5d175b | 9 |
| 42 | 0x5d175c | 0x5d17a7 | 19 |
| 43 | 0x5d17a8 | 0x5d17ab | 1 |
| 44 | 0x5d17ac | 0x5d17af | 1 |
| 45 | 0x5d17b0 | 0x5d1807 | 22 |
| 46 | 0x5d1808 | 0x5d180f | 2 |
| 47 | 0x5d1810 | 0x5d1817 | 2 |
| 48 | 0x5d1818 | 0x5d181f | 2 |
| 49 | 0x5d1820 | 0x5d182b | 3 |
| 50 | 0x5d182c | 0x5d1853 | 10 |
| 51 | 0x5d1854 | 0x5d185b | 2 |
| 52 | 0x5d185c | 0x5d185f | 1 |
| 53 | 0x5d1860 | 0x5d1877 | 6 |
| 54 | 0x5d1878 | 0x5d188f | 6 |
| 55 | 0x5d1890 | 0x5d189f | 4 |
| 56 | 0x5d18a0 | 0x5d18d3 | 13 |
| 57 | 0x5d18d4 | 0x5d18d7 | 1 |
| 58 | 0x5d18d8 | 0x5d18db | 1 |
| 59 | 0x5d18dc | 0x5d18eb | 4 |
| 60 | 0x5d18ec | 0x5d191f | 13 |
| 61 | 0x5d1920 | 0x5d1923 | 1 |
| 62 | 0x5d1924 | 0x5d1927 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 31 | 34 |
| 34 | 35 |
| 29 | 36 |
| 36 | 37 |
| 26 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 43 | 46 |
| 46 | 47 |
| 41 | 48 |
| 48 | 49 |
| 38 | 50 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 63 | 64 |
| 52 | 65 |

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
| call_arg | callee: (ram, 0x325db0, 8) |
| call_arg | callee: (ram, 0x325db0, 8) |
| call_arg | callee: (ram, 0x325db0, 8) |
| call_arg | callee: (ram, 0x325db0, 8) |
| global_write | addr: (unique, 0x10001006, 8) |
| global_write | addr: (unique, 0x10000e4b, 8) |
| global_write | addr: (unique, 0x10000e6b, 8) |
| global_write | addr: (unique, 0x10000e8b, 8) |
| global_write | addr: (unique, 0x10000eab, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000100e, 8) |
| global_write | addr: (unique, 0x10000ecb, 8) |
| global_write | addr: (unique, 0x10000eeb, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000045a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10001046, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000051a, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModelVer3["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> LoadCollisionModelVer3
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModelVer3
    CBoundingBox_callee["CBoundingBox"]
    LoadCollisionModelVer3 -->|"call"| CBoundingBox_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer3 -->|"call"| memcpy_callee
    BitfieldError_callee["BitfieldError"]
    LoadCollisionModelVer3 -->|"call"| BitfieldError_callee
    BitfieldError_callee["BitfieldError"]
    LoadCollisionModelVer3 -->|"call"| BitfieldError_callee
    BitfieldError_callee["BitfieldError"]
    LoadCollisionModelVer3 -->|"call"| BitfieldError_callee
    BitfieldError_callee["BitfieldError"]
    LoadCollisionModelVer3 -->|"call"| BitfieldError_callee
    Malloc_callee["Malloc"]
    LoadCollisionModelVer3 -->|"call"| Malloc_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer3 -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer3 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer3 -->|"call"| malloc_callee
    GetNoVectors_callee["GetNoVectors"]
    LoadCollisionModelVer3 -->|"call"| GetNoVectors_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer3 -->|"call"| malloc_callee
    GetNoShadVectors_callee["GetNoShadVectors"]
    LoadCollisionModelVer3 -->|"call"| GetNoShadVectors_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer3 -->|"call"| malloc_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer3 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x331320` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBoundingBox` | `CBoundingBox` | `0x326580` | `0x5d12bc` | No | Yes | CBoundingBox |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d12cc` | No | Yes | memcpy |
| `BitfieldError` | `—` | `0x325db0` | `0x5d1330` | No | Yes | BitfieldError |
| `BitfieldError` | `—` | `0x325db0` | `0x5d136c` | No | Yes | BitfieldError |
| `BitfieldError` | `—` | `0x325db0` | `0x5d13a8` | No | Yes | BitfieldError |
| `BitfieldError` | `—` | `0x325db0` | `0x5d13e4` | No | Yes | BitfieldError |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d1430` | No | Yes | Malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d144c` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1518` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1588` | No | Yes | malloc |
| `GetNoVectors` | `CCollisionData` | `0x32b9b0` | `0x5d15f4` | No | Yes | GetNoVectors |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1604` | No | Yes | malloc |
| `GetNoShadVectors` | `CCollisionData` | `0x32a570` | `0x5d16dc` | No | Yes | GetNoShadVectors |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d16ec` | No | Yes | malloc |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d18b4` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d18b8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d18c0` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1900` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1904` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d190c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a40` | — | — | DATA | No | Yes |
| `0x33132c` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878458` | — | — | INDIRECTION | No | Yes |
| `0x8cf2b8` | — | — | DATA | No | Yes |
| `0x5d0a0c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

