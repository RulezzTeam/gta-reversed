# Function: `LoadCollisionModelVer2`

> **Qualified Name:** `CFileLoader::LoadCollisionModelVer2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0e74` |
| **Signature** | `void LoadCollisionModelVer2(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 264 |
| **Body Range** | `0x5d0e74` .. `0x5d1293` |

## Function Metadata

**Comment:**

FileLoader.cpp:1273
DWARF DIE: 9c2e4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d0e74
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModelVer2(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBoundingBox @ 0x326580 | CBoundingBox
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: GetNoVectors @ 0x32b9b0 | CCollisionData
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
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
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_unio | /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_union_1_2_84da6c6a_for_CCollisionData_3 {
   0   int8   1   m_nNoOfLines   ""
   0   int8   1   m_nNoOfDisks   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint8 * | uint8
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: RwReal * | RwReal
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColLine * | CColLine
 */

/* WARNING: Removing unreachable block (ram,0x005d0efc) */
/* WARNING: Removing unreachable block (ram,0x005d0ec0) */
/* WARNING: Removing unreachable block (ram,0x005d0f38) */
/* FileLoader.cpp:1273
   DWARF DIE: 9c2e4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCollisionModelVer2
               (uint8 *pData,uint32 size,CColModel *colModel,char *pColModelName)

{
  uint8 *puVar1;
  CollisionVector *pCVar2;
  CColSphere *pCVar3;
  CColBox *pCVar4;
  CColLine *pCVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  CCollisionData *pCVar9;
  CColTriangle *pCVar10;
  CollisionVector *pCVar11;
  short *psVar12;
  uint8 *puVar13;
  long lVar14;
  ushort *puVar15;
  long lVar16;
  RwReal *pRVar17;
  CollisionVector *pCVar18;
  CollisionVector *pCVar19;
  ulong uVar20;
  ulong uVar21;
  short sVar22;
  undefined1[16] auVar23 [16];
  undefined1[16] auVar24 [16];
  undefined1[16] auVar25 [16];
  undefined1[16] auVar26 [16];
  CBoundingBox local_90;
  int16 local_68;
  int16 local_66;
  short local_64;
  anon_union_1_2_84da6c6a_for_CCollisionData_3 local_62;
  byte local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  
                    /* Unresolved local var: CColModelFile colModelFile@[???]
                       Unresolved local var: uint8 * pAllocedData@[???]
                       Unresolved local var: u_native ptrOffset@[???]
                       Unresolved local var: uint8 * val@[???] */
                    /* Begin: inline void CColModelFile(CColModelFile * this) */
  CBoundingBox::CBoundingBox(&local_90);
  memcpy(&local_90,pData,0x4c);
  uVar7 = local_60 & 0xf8;
  uVar8 = uVar7 | local_60 & 1 | (local_60 >> 1 & 1) << 1 | (local_60 >> 2 & 1) << 2;
  bVar6 = (byte)uVar8;
  local_60 = bVar6 & 0xf0 | bVar6 & 7 | (byte)((uVar7 >> 3 & 1) << 3);
  *(undefined8 *)&(colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
       local_90.m_sphereBound._8_8_;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x =
       local_90.m_sphereBound.m_vecCentre.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y =
       local_90.m_sphereBound.m_vecCentre.super_RwV3d.y;
  bVar6 = colModel->field_0x29;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       local_90.m_boxBound.m_vecMax.super_RwV3d.y;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z =
       local_90.m_boxBound.m_vecMax.super_RwV3d.z;
  uVar7 = size - 0x4c;
  colModel->field_0x29 = bVar6 & 0xfe | (byte)(uVar8 >> 1) & 1;
  *(undefined8 *)&(colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
       local_90.m_boxBound._8_8_;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x =
       local_90.m_boxBound.m_vecMin.super_RwV3d.x;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y =
       local_90.m_boxBound.m_vecMin.super_RwV3d.y;
  if (uVar7 == 0) {
    return;
  }
  pCVar9 = CMemoryMgr::Malloc((ulong)uVar7 + 0x58);
  colModel->m_pColData = pCVar9;
  memcpy(pCVar9 + 1,pData + 0x4c,(ulong)uVar7);
  colModel->m_pColData->m_nNoOfSpheres = local_68;
  colModel->m_pColData->m_nNoOfBoxes = local_66;
  colModel->m_pColData->field_3 = local_62;
  colModel->m_pColData->m_nNoOfTriangles = local_64;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfe;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfb;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfd | local_60 >> 2 & 2;
  pCVar3 = (CColSphere *)0x0;
  if (local_5c != 0) {
    pCVar3 = (CColSphere *)((long)pCVar9 + ((ulong)local_5c - 0x10));
  }
  colModel->m_pColData->m_pSphereArray = pCVar3;
  pCVar4 = (CColBox *)0x0;
  if (local_58 != 0) {
    pCVar4 = (CColBox *)((long)pCVar9 + ((ulong)local_58 - 0x10));
  }
  colModel->m_pColData->m_pBoxArray = pCVar4;
  pCVar5 = (CColLine *)0x0;
  if (local_54 != 0) {
    pCVar5 = (CColLine *)((long)pCVar9 + ((ulong)local_54 - 0x10));
  }
  (colModel->m_pColData->field_9).m_pLineArray = pCVar5;
  uVar20 = (ulong)local_4c;
  if (local_4c == 0) {
    pCVar10 = (CColTriangle *)0x0;
  }
  else {
                    /* Begin: inline CColTriangle * Fixup(CSerializedColTriangle * fromArray, int
                       num)
                       Unresolved local var: CColTriangle * ret@[???] */
    uVar21 = (ulong)local_64;
    pCVar10 = malloc(uVar21 << 4);
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < (long)uVar21) {
      uVar21 = uVar21 & 0xffffffff;
      puVar15 = (ushort *)((long)pCVar9 + (uVar20 - 0xc));
      puVar13 = &pCVar10->m_nLighting;
      do {
        uVar21 = uVar21 - 1;
        ((CColTriangle *)(puVar13 + -0xd))->m_nIndex1 = (uint)puVar15[-2];
        *(uint *)(puVar13 + -9) = (uint)puVar15[-1];
        *(uint *)(puVar13 + -5) = (uint)*puVar15;
        puVar13[-1] = (uint8)puVar15[1];
        puVar1 = (uint8 *)((long)puVar15 + 3);
        puVar15 = puVar15 + 4;
        *puVar13 = *puVar1;
        puVar13 = puVar13 + 0x10;
      } while (uVar21 != 0);
    }
  }
  colModel->m_pColData->m_pTriangleArray = pCVar10;
  if (local_50 == 0) {
    pCVar11 = (CollisionVector *)0x0;
    goto LAB_005d11cc;
  }
  uVar8 = CCollisionData::GetNoVectors(colModel->m_pColData);
                    /* Begin: inline CollisionVector *
                       TranslationCollisionVectorFixup(CompressedVector * v, int num)
                       Unresolved local var: CollisionVector * ret@[???] */
  pCVar11 = malloc((long)(int)uVar8 * 0xc);
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((int)uVar8 < 1) goto LAB_005d11cc;
  pCVar2 = (CollisionVector *)((long)pCVar9 + ((ulong)local_50 - 0x10));
  uVar20 = (ulong)uVar8;
  if (uVar8 < 4) {
LAB_005d1150:
    lVar14 = 0;
  }
  else {
    lVar14 = uVar20 - (uVar8 & 3);
    if (lVar14 != 0) {
      lVar16 = lVar14;
      pCVar18 = pCVar11;
      pCVar19 = pCVar2;
      if ((pCVar11 < (CollisionVector *)((long)&(pCVar2->super_RwV3d).x + uVar20 * 6)) &&
         (pCVar2 < pCVar11 + uVar20)) goto LAB_005d1150;
      do {
        lVar16 = lVar16 + -4;
        auVar23._0_4_ = (int)*(short *)&(pCVar19->super_RwV3d).y;
        auVar23._4_4_ = (int)*(short *)((long)&(pCVar19->super_RwV3d).z + 2);
        auVar23._8_4_ = (int)*(short *)&pCVar19[1].super_RwV3d.y;
        auVar23._12_4_ = (int)*(short *)((long)&pCVar19[1].super_RwV3d.z + 2);
        auVar24._4_4_ = (int)*(short *)((long)&(pCVar19->super_RwV3d).y + 2);
        auVar24._0_4_ = (int)*(short *)&(pCVar19->super_RwV3d).x;
        auVar24._8_4_ = (int)*(short *)&pCVar19[1].super_RwV3d.x;
        auVar24._12_4_ = (int)*(short *)((long)&pCVar19[1].super_RwV3d.y + 2);
        auVar25 = NEON_scvtf(auVar24,4);
        auVar26._4_4_ = (int)*(short *)&(pCVar19->super_RwV3d).z;
        auVar26._0_4_ = (int)*(short *)((long)&(pCVar19->super_RwV3d).x + 2);
        auVar26._8_4_ = (int)*(short *)((long)&pCVar19[1].super_RwV3d.x + 2);
        auVar26._12_4_ = (int)*(short *)&pCVar19[1].super_RwV3d.z;
        auVar26 = NEON_scvtf(auVar26,4);
        auVar24 = NEON_scvtf(auVar23,4);
        (pCVar18->super_RwV3d).x = auVar25._0_4_ * 0.0078125;
        (pCVar18->super_RwV3d).y = auVar26._0_4_ * 0.0078125;
        (pCVar18->super_RwV3d).z = auVar24._0_4_ * 0.0078125;
        pCVar18[1].super_RwV3d.x = auVar25._4_4_ * 0.0078125;
        pCVar18[1].super_RwV3d.y = auVar26._4_4_ * 0.0078125;
        pCVar18[1].super_RwV3d.z = auVar24._4_4_ * 0.0078125;
        pCVar18[2].super_RwV3d.x = auVar25._8_4_ * 0.0078125;
        pCVar18[2].super_RwV3d.y = auVar26._8_4_ * 0.0078125;
        pCVar18[2].super_RwV3d.z = auVar24._8_4_ * 0.0078125;
        pCVar18[3].super_RwV3d.x = auVar25._12_4_ * 0.0078125;
        pCVar18[3].super_RwV3d.y = auVar26._12_4_ * 0.0078125;
        pCVar18[3].super_RwV3d.z = auVar24._12_4_ * 0.0078125;
        pCVar18 = pCVar18 + 4;
        pCVar19 = pCVar19 + 2;
      } while (lVar16 != 0);
      if ((uVar8 & 3) == 0) goto LAB_005d11cc;
    }
  }
  lVar16 = uVar20 - lVar14;
  pRVar17 = &pCVar11[lVar14].super_RwV3d.y;
  psVar12 = (short *)((long)&(pCVar2->super_RwV3d).y + lVar14 * 6);
  do {
    lVar16 = lVar16 + -1;
    ((RwV3d *)(pRVar17 + -1))->x = (float)(int)psVar12[-2] * 0.0078125;
    *pRVar17 = (float)(int)psVar12[-1] * 0.0078125;
    sVar22 = *psVar12;
    psVar12 = psVar12 + 3;
    pRVar17[1] = (float)(int)sVar22 * 0.0078125;
    pRVar17 = pRVar17 + 3;
  } while (lVar16 != 0);
LAB_005d11cc:
  colModel->m_pColData->m_pTriCompressedVectorArray = pCVar11;
  colModel->m_pColData->m_modelSec = (int32 *)((long)pCVar9 + ((ulong)local_4c - 0x14));
  colModel->m_pColData->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  colModel->m_pColData->field_0x7 = colModel->m_pColData->field_0x7 & 0xfb;
  colModel->m_pColData->m_pTriCompressedShadVectorArray = (CollisionVector *)0x0;
  colModel->m_pColData->m_pShadTriangleArray = (CColTriangle *)0x0;
  colModel->m_pColData->m_nNoOfShadTriangles = 0;
  colModel->m_pColData->m_nNoOfShadTriangleVerts = 0;
  colModel->field_0x29 = colModel->field_0x29 | 6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0e74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d0e74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d0e9c` | **CALL** | `` | `(ram, 0x326580, 8), (register, 0x8, 8)` | Direct function call |
| 3 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d0e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d0eac` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 19 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d0eac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d0ee0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001a8, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5d0ee0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x5d0ee0` | **INT_RIGHT** | `(unique, 0x100001a8, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x5d0ee8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5d0eec` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Left bit shift |
| 39 | `0x5d0eec` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100001a9, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 40 | `0x5d0eec` | **INT_AND** | `(unique, 0x100001a9, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 41 | `0x5d0f1c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000208, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5d0f1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x5d0f1c` | **INT_RIGHT** | `(unique, 0x10000208, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x5d0f28` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Left bit shift |
| 45 | `0x5d0f28` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 46 | `0x5d0f28` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100001f8, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 47 | `0x5d0f28` | **INT_AND** | `(unique, 0x100001f8, 4)` | `(register, 0x4040, 4), (const, 0xf8, 4)` | Bitwise AND |
| 48 | `0x5d0f58` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100001f8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5d0f58` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x5d0f60` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Left bit shift |
| 51 | `0x5d0f60` | **INT_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x100001dc, 1), (const, 0xf0, 1)` | Bitwise AND |
| 52 | `0x5d0f60` | **INT_OR** | `(unique, 0x100001db, 1)` | `(unique, 0x100001de, 1), (unique, 0x100001df, 1)` | Bitwise OR |
| 53 | `0x5d0f60` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001da, 1), (unique, 0x100001db, 1)` | Bitwise OR |
| 54 | `0x5d0f60` | **INT_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x100001dc, 1), (const, 0x7, 1)` | Bitwise AND |
| 55 | `0x5d0f64` | **SUBPIECE** | `(unique, 0x100001dc, 1)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5d0f64` | **SUBPIECE** | `(unique, 0x100001df, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x5d0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f4, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 58 | `0x5d0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 59 | `0x5d0f68` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d0f68` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000231, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d0f68` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5d0f68` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d0f68` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000859, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d0f68` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x5d0f68` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d0f68` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 76 | `0x5d0f68` | **CAST** | `(unique, 0x100009f4, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 77 | `0x5d0f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x5d0f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d0f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000902, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 80 | `0x5d0f74` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d0f74` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x5d0f74` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x5d0f74` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5d0f74` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d0f74` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5d0f74` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100008fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5d0f74` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d0f74` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x1000090a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5d0f74` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d0f74` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000091a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5d0f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 92 | `0x5d0f7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x4c, 4)` | Integer subtraction |
| 93 | `0x5d0f80` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x28800, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x5d0f80` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001e6, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x5d0f80` | **INT_AND** | `(unique, 0x100001e2, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 96 | `0x5d0f80` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001e2, 1), (unique, 0x100001e3, 1)` | Bitwise OR |
| 97 | `0x5d0f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x5d0f84` | **SUBPIECE** | `(unique, 0x100001e6, 1)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x5d0f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5d0f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 101 | `0x5d0f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000942, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 102 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5d0f88` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000881, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5d0f88` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x5d0f88` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x5d0f88` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5d0f88` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5d0f88` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5d0f88` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5d0f88` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5d0f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 119 | `0x5d0f88` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 120 | `0x5d0f8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x5d0f8c` | **CBRANCH** | `` | `(ram, 0x5d1230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5d0f90` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x5d0f94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Integer addition |
| 124 | `0x5d0f98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5d0f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74700, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d0f9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d0fa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5d0fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 138 | `0x5d0fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d0fb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 140 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d0fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d0fc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x5d0fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5d0fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 153 | `0x5d0fcc` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5d0fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x5d0fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5d0fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9a, 2)` | Store value to memory address |
| 157 | `0x5d0fd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d0fe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x5d0fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5d0fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 161 | `0x5d0fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5d0fec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5d0fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d0ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2)` | Store value to memory address |
| 165 | `0x5d0ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d0ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x5d0ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5d0ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x5d0ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5d0ffc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 171 | `0x5d1000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 172 | `0x5d1000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5d1004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x5d1004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d1008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x5d1008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5d100c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 178 | `0x5d1010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 179 | `0x5d1010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5d1014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x5d1014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d101c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x5d101c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5d1020` | **INT_RIGHT** | `(unique, 0x100001c1, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x5d1024` | **INT_AND** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001c1, 1), (const, 0x2, 1)` | Bitwise AND |
| 186 | `0x5d1028` | **INT_AND** | `(unique, 0x100001e9, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 187 | `0x5d102c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001e9, 1), (unique, 0x100001ea, 1)` | Bitwise OR |
| 188 | `0x5d1030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 189 | `0x5d1030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5d1034` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x5d1038` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x5d1038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5d103c` | **INT_ADD** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (unique, 0x10000289, 8)` | Integer addition |
| 194 | `0x5d103c` | **INT_SUB** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 195 | `0x5d103c` | **CAST** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 196 | `0x5d103c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a0c, 8)` | Type cast without changing bit representation |
| 197 | `0x5d1040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x5d1044` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 199 | `0x5d1044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5d1044` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000098c, 8), (unique, 0x10000994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5d1044` | **COPY** | `(unique, 0x1000098c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 202 | `0x5d1044` | **COPY** | `(unique, 0x10000994, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 203 | `0x5d1048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 204 | `0x5d1048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5d104c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x5d1050` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x5d1050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5d1054` | **INT_ADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (unique, 0x10000291, 8)` | Integer addition |
| 209 | `0x5d1054` | **INT_SUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 210 | `0x5d1054` | **CAST** | `(unique, 0x10000a14, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x5d1054` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a1c, 8)` | Type cast without changing bit representation |
| 212 | `0x5d1058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x5d105c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x5d105c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5d105c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000097c, 8), (unique, 0x10000984, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5d105c` | **COPY** | `(unique, 0x1000097c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 217 | `0x5d105c` | **COPY** | `(unique, 0x10000984, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 218 | `0x5d1060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 219 | `0x5d1060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5d1064` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x5d1068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x5d1068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5d106c` | **INT_ADD** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a24, 8), (unique, 0x10000299, 8)` | Integer addition |
| 224 | `0x5d106c` | **INT_SUB** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 225 | `0x5d106c` | **CAST** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 226 | `0x5d106c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a2c, 8)` | Type cast without changing bit representation |
| 227 | `0x5d1070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x5d1074` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x5d1074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5d1074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000096c, 8), (unique, 0x10000974, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5d1074` | **COPY** | `(unique, 0x1000096c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 232 | `0x5d1074` | **COPY** | `(unique, 0x10000974, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 233 | `0x5d1078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 234 | `0x5d1078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5d1078` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x5d107c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffb4, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x5d1080` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x5d1080` | **CBRANCH** | `` | `(ram, 0x5d10e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5d1084` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffff9c, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x5d1088` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Left bit shift |
| 241 | `0x5d108c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x5d108c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d108c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d108c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d1094` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000a3c, 8)` | Signed integer less-than (<) |
| 246 | `0x5d1094` | **CBRANCH** | `` | `(ram, 0x5d10e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5d1094` | **CAST** | `(unique, 0x10000a3c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 248 | `0x5d109c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 249 | `0x5d10a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5d10a4` | **INT_ADD** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (unique, 0x10000369, 8)` | Integer addition |
| 251 | `0x5d10a4` | **INT_SUB** | `(unique, 0x10000369, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Integer subtraction |
| 252 | `0x5d10a4` | **COPY** | `(unique, 0x1000099c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 253 | `0x5d10a4` | **CAST** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x5d10a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a4c, 8)` | Type cast without changing bit representation |
| 255 | `0x5d10a8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 256 | `0x5d10a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5d10a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000099c, 8), (unique, 0x100009a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5d10a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5d10a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x5d10ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 261 | `0x5d10b0` | **PTRADD** | `(unique, 0x10000a54, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x5d10b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x4058, 4)` | Store value to memory address |
| 263 | `0x5d10b0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 264 | `0x5d10b0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5d10b0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 266 | `0x5d10b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 267 | `0x5d10b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5d10b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x5d10b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8), (register, 0x4058, 4)` | Store value to memory address |
| 270 | `0x5d10b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 271 | `0x5d10b8` | **CAST** | `(unique, 0x10000a5c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 272 | `0x5d10bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 273 | `0x5d10c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5d10c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8), (register, 0x4058, 4)` | Store value to memory address |
| 275 | `0x5d10c0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 276 | `0x5d10c0` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 277 | `0x5d10c4` | **LOAD** | `(unique, 0x1000096a, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x5d10c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x5d10c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000096a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x5d10c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5d10c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 282 | `0x5d10cc` | **INT_ADD** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x3, 8)` | Integer addition |
| 283 | `0x5d10cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x5d10cc` | **CAST** | `(unique, 0x10000a6c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 285 | `0x5d10cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a74, 8)` | Type cast without changing bit representation |
| 286 | `0x5d10d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x5d10d4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x5d10d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 289 | `0x5d10d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x5d10d8` | **CBRANCH** | `` | `(ram, 0x5d10a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5d10d8` | **COPY** | `(unique, 0x100009a4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 292 | `0x5d10e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x5d10e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x5d10e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5d10e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5d10e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5d10e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5d10e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5d10e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 300 | `0x5d10e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5d10ec` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffffb0, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x5d10f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x5d10f0` | **CBRANCH** | `` | `(ram, 0x5d11c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5d10f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x5d10f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5d10f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b9b0, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x5d10f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d10f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d1104` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000a7c, 4)` | Sign-extend integer to a larger bit-width |
| 310 | `0x5d1104` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 311 | `0x5d1104` | **CAST** | `(unique, 0x10000a7c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 312 | `0x5d1108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x5d1108` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d1108` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d1110` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000a80, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 316 | `0x5d1110` | **CBRANCH** | `` | `(ram, 0x5d11cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5d1110` | **CAST** | `(unique, 0x10000a80, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 318 | `0x5d1114` | **INT_ADD** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (unique, 0x100002a9, 8)` | Integer addition |
| 319 | `0x5d1114` | **INT_SUB** | `(unique, 0x100002a9, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer subtraction |
| 320 | `0x5d1114` | **CAST** | `(unique, 0x10000a84, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 321 | `0x5d1114` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a8c, 8)` | Type cast without changing bit representation |
| 322 | `0x5d1118` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 323 | `0x5d111c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x5d1120` | **CBRANCH** | `` | `(ram, 0x5d1150, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5d1124` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 326 | `0x5d1124` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x5d1128` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 328 | `0x5d112c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x5d112c` | **CBRANCH** | `` | `(ram, 0x5d1154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5d1134` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 331 | `0x5d1134` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5d1134` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5d1134` | **INT_ADD** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (unique, 0x51700, 8)` | Integer addition |
| 334 | `0x5d1134` | **CAST** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 335 | `0x5d1134` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000a9c, 8)` | Type cast without changing bit representation |
| 336 | `0x5d1138` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 337 | `0x5d113c` | **CBRANCH** | `` | `(ram, 0x5d1248, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 338 | `0x5d113c` | **COPY** | `(unique, 0x100009b4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 339 | `0x5d113c` | **COPY** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 340 | `0x5d113c` | **COPY** | `(unique, 0x100009e4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 341 | `0x5d1144` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x5d114c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 343 | `0x5d114c` | **CBRANCH** | `` | `(ram, 0x5d1248, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5d1150` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 345 | `0x5d1154` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5d1168` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 347 | `0x5d116c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 348 | `0x5d1170` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x5d1170` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5d1170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5d1174` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5d1174` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5d1174` | **INT_ADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (unique, 0x51700, 8)` | Integer addition |
| 354 | `0x5d1174` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 355 | `0x5d1174` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b3c, 8)` | Type cast without changing bit representation |
| 356 | `0x5d1178` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 357 | `0x5d1178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5d1178` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5d1178` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5d1178` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x5d117c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 362 | `0x5d1180` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x5d1184` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 364 | `0x5d1188` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 365 | `0x5d118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x5020, 4)` | Store value to memory address |
| 366 | `0x5d118c` | **PTRADD** | `(unique, 0x10000b44, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x5d118c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5d118c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b44, 8)` | Type cast without changing bit representation |
| 369 | `0x5d1190` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 370 | `0x5d1190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x5d1194` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 372 | `0x5d1198` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 373 | `0x5d119c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 374 | `0x5d11a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 375 | `0x5d11a4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 376 | `0x5d11a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5d11ac` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x5d11b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 379 | `0x5d11b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 380 | `0x5d11b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 381 | `0x5d11b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5d11bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5d11c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 384 | `0x5d11c0` | **CBRANCH** | `` | `(ram, 0x5d1178, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5d11c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 386 | `0x5d11cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x5d11cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5d11cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5d11cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5d11d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 391 | `0x5d11d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d11d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffb4, 4)` | Zero-extend integer to a larger bit-width |
| 393 | `0x5d11dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5d11dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5d11e4` | **INT_ADD** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b4c, 8), (unique, 0x10000459, 8)` | Integer addition |
| 396 | `0x5d11e4` | **INT_SUB** | `(unique, 0x10000459, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 397 | `0x5d11e4` | **CAST** | `(unique, 0x10000b4c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 398 | `0x5d11e4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b54, 8)` | Type cast without changing bit representation |
| 399 | `0x5d11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 400 | `0x5d11e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5d11ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x5d11ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5d11f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 404 | `0x5d11f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5d11f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x5d11f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5d11f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x5d11f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5d11fc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 410 | `0x5d1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 411 | `0x5d1200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5d1204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x5d1204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5d1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 415 | `0x5d1208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5d120c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x5d120c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5d1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 419 | `0x5d1210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5d1214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x5d1214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5d1218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x5d1218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5d121c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x5d121c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5d1220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x5d1220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5d1224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 429 | `0x5d1224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5d1228` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise OR |
| 431 | `0x5d122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 432 | `0x5d122c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5d1244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 434 | `0x5d1244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 435 | `0x5d1258` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 436 | `0x5d1258` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 437 | `0x5d1258` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8)` | Load value from memory address |
| 438 | `0x5d1258` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 439 | `0x5d1258` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8)` | Load value from memory address |
| 440 | `0x5d1258` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 441 | `0x5d1258` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aec, 8)` | Load value from memory address |
| 442 | `0x5d1258` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 443 | `0x5d1258` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 444 | `0x5d1258` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 445 | `0x5d1258` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8)` | Load value from memory address |
| 446 | `0x5d1258` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 447 | `0x5d1258` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100009ac, 8), (unique, 0x100009b4, 8), (unique, 0x100009b4...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5d1258` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100009c4, 8), (unique, 0x100009cc, 8), (unique, 0x100009cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5d1258` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100009dc, 8), (unique, 0x100009e4, 8), (unique, 0x100009e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5d1258` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5d1258` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5d1258` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5d1258` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5d1258` | **PTRADD** | `(unique, 0x10000549, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5d1258` | **PTRADD** | `(unique, 0x10000561, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5d1258` | **PTRADD** | `(unique, 0x10000579, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5d1258` | **PTRADD** | `(unique, 0x10000591, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5d1258` | **PTRADD** | `(unique, 0x100005a9, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x5d1258` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5d1258` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (const, 0x2, 8)` | Integer addition |
| 473 | `0x5d1258` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x2, 8)` | Integer addition |
| 476 | `0x5d1258` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000529, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x2, 8)` | Integer addition |
| 479 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000af4, 8), (const, 0x2, 8)` | Integer addition |
| 481 | `0x5d1258` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5d1258` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000581, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x2, 8)` | Integer addition |
| 484 | `0x5d1258` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5d1258` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100005b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5d1258` | **INT_ADD** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x2, 8)` | Integer addition |
| 487 | `0x5d1258` | **CAST** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 488 | `0x5d1258` | **CAST** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000741, 8)` | Type cast without changing bit representation |
| 489 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ab4, 8)` | Type cast without changing bit representation |
| 490 | `0x5d1258` | **CAST** | `(unique, 0x10000abc, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 491 | `0x5d1258` | **CAST** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000759, 8)` | Type cast without changing bit representation |
| 492 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000acc, 8)` | Type cast without changing bit representation |
| 493 | `0x5d1258` | **CAST** | `(unique, 0x10000ad4, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 494 | `0x5d1258` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 495 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ae4, 8)` | Type cast without changing bit representation |
| 496 | `0x5d1258` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 497 | `0x5d1258` | **CAST** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000781, 8)` | Type cast without changing bit representation |
| 498 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000afc, 8)` | Type cast without changing bit representation |
| 499 | `0x5d1258` | **CAST** | `(unique, 0x10000b04, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 500 | `0x5d1258` | **CAST** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000799, 8)` | Type cast without changing bit representation |
| 501 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000b14, 8)` | Type cast without changing bit representation |
| 502 | `0x5d1258` | **CAST** | `(unique, 0x10000b1c, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 503 | `0x5d1258` | **CAST** | `(unique, 0x10000b24, 8)` | `(unique, 0x100007b1, 8)` | Type cast without changing bit representation |
| 504 | `0x5d1258` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000b2c, 8)` | Type cast without changing bit representation |
| 505 | `0x5d125c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 506 | `0x5d1260` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 507 | `0x5d1260` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 508 | `0x5d1260` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 509 | `0x5d1260` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 510 | `0x5d1264` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 511 | `0x5d1264` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 512 | `0x5d1264` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 513 | `0x5d1264` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 514 | `0x5d1268` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 515 | `0x5d1268` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 516 | `0x5d1268` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 517 | `0x5d1268` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 518 | `0x5d1268` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 519 | `0x5d1268` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 520 | `0x5d1268` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 521 | `0x5d126c` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x1000007a, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 522 | `0x5d126c` | **PIECE** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000007e, 4), (unique, 0x1000007a, 4)` | Concatenate two values into a larger one |
| 523 | `0x5d126c` | **PIECE** | `(unique, 0x1000007a, 12)` | `(unique, 0x10000082, 4), (unique, 0x1000007a, 8)` | Concatenate two values into a larger one |
| 524 | `0x5d126c` | **PIECE** | `(unique, 0x1000007a, 16)` | `(unique, 0x10000086, 4), (unique, 0x1000007a, 12)` | Concatenate two values into a larger one |
| 525 | `0x5d126c` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 526 | `0x5d126c` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 527 | `0x5d126c` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 528 | `0x5d126c` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 529 | `0x5d1270` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x1000009e, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 530 | `0x5d1270` | **PIECE** | `(unique, 0x1000009e, 8)` | `(unique, 0x100000a2, 4), (unique, 0x1000009e, 4)` | Concatenate two values into a larger one |
| 531 | `0x5d1270` | **PIECE** | `(unique, 0x1000009e, 12)` | `(unique, 0x100000a6, 4), (unique, 0x1000009e, 8)` | Concatenate two values into a larger one |
| 532 | `0x5d1270` | **PIECE** | `(unique, 0x1000009e, 16)` | `(unique, 0x100000aa, 4), (unique, 0x1000009e, 12)` | Concatenate two values into a larger one |
| 533 | `0x5d1270` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 534 | `0x5d1270` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 535 | `0x5d1270` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 536 | `0x5d1270` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 537 | `0x5d1274` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 538 | `0x5d1274` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 539 | `0x5d1274` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 540 | `0x5d1274` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 541 | `0x5d1274` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 542 | `0x5d1274` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x5d1274` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x5d1274` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x5d1278` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 546 | `0x5d127c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 547 | `0x5d127c` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 548 | `0x5d127c` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 549 | `0x5d127c` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 550 | `0x5d127c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x5d127c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x5d127c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x5d127c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x5d1280` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 555 | `0x5d1280` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 556 | `0x5d1280` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 557 | `0x5d1280` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 558 | `0x5d1280` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x5d1280` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x5d1280` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x5d1280` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c1, 8), (register, 0x5080, 4)` | Store value to memory address |
| 563 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 564 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 565 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c9, 8), (register, 0x5084, 4)` | Store value to memory address |
| 566 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 567 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 568 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (register, 0x5088, 4)` | Store value to memory address |
| 569 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 570 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 571 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8), (register, 0x508c, 4)` | Store value to memory address |
| 572 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 573 | `0x5d1284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 574 | `0x5d1284` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5d1284` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5d1284` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5d1284` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x5d1284` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5d1284` | **PTRADD** | `(unique, 0x10000601, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5d1284` | **PTRADD** | `(unique, 0x10000619, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5d1284` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5d1284` | **PTRADD** | `(unique, 0x10000641, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5d1284` | **PTRADD** | `(unique, 0x10000659, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5d1284` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5d1284` | **PTRADD** | `(unique, 0x10000681, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5d1284` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5d1284` | **PTRADD** | `(unique, 0x10000699, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x5d1284` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5d1284` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x5d1284` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5d1284` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5d1284` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5d1284` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000609, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000621, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000649, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000661, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000689, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5d1284` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5d1288` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 609 | `0x5d1288` | **CBRANCH** | `` | `(ram, 0x5d1258, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 610 | `0x5d1288` | **COPY** | `(unique, 0x100009ac, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 611 | `0x5d1288` | **COPY** | `(unique, 0x100009c4, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 612 | `0x5d1288` | **COPY** | `(unique, 0x100009dc, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 613 | `0x5d128c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 614 | `0x5d128c` | **CBRANCH** | `` | `(ram, 0x5d1154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2591 | 2591 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2591 | 2592 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2592 | 3064 | 472 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 2641 | 2641 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 2641 | 2642 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 2642 | 2643 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 2643 | 2644 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 328 | 2644 | 2316 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 2651 | 2651 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 2651 | 2652 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 2652 | 2653 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 2653 | 2654 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 2) | ? | — | 336 | 2654 | 2318 |
| local_60 | (unique, 0x74700, 1) | ? | — | 252 | 2683 | 2431 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2681 | 2681 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2681 | 2682 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1453 | 2826 | 1373 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2683 | 2684 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2563 | 2690 | 127 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2685 | 2690 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2686 | 2690 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2686 | 2687 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 2687 | 2687 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2691 | 2691 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2691 | 2692 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2692 | 2693 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2693 | 2694 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 394 | 2694 | 2300 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2661 | 2661 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2661 | 2662 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2662 | 2663 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2663 | 2664 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 352 | 2664 | 2312 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 2671 | 2671 | 0 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 2671 | 2672 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 2672 | 2673 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 2673 | 2674 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 344 | 2674 | 2330 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2721 | 2721 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2721 | 2722 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2722 | 2723 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2723 | 2724 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2724 | 2730 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2725 | 2730 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 572 | 2730 | 2158 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2731 | 2731 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2731 | 2732 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2732 | 2733 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2733 | 2734 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 481 | 2740 | 2259 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2735 | 2740 | 5 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2736 | 2740 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2736 | 2737 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2737 | 2738 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 790 | 2738 | 1948 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2701 | 2701 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2701 | 2702 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2702 | 2703 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2703 | 2704 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 423 | 2704 | 2281 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2711 | 2711 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2711 | 2712 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2712 | 2713 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2713 | 2714 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 452 | 2714 | 2262 |
| size | (register, 0x4008, 4) | ? | — | 270 | 270 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 38 | 298 | 260 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 569 | 1393 | 824 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 489 | 2872 | 2383 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 985 | 1393 | 408 |
| pColModelName | (register, 0x4018, 8) | ? | — | — | — | — |
| colModel | (register, 0x4010, 8) | ? | — | 2829 | 2917 | 88 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 303 | 3144 | 2841 |
| psVar12 | (unique, 0x23700, 8) | ? | — | 1490 | 3142 | 1652 |
| psVar12 | (unique, 0x23700, 8) | ? | — | 1490 | 2895 | 1405 |
| psVar12 | (register, 0x4040, 8) | ? | — | 742 | 2895 | 2153 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 787 | 1391 | 604 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 587 | 3095 | 2508 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 984 | 1391 | 407 |
| lVar14 | (register, 0x4048, 8) | ? | — | 673 | 2886 | 2213 |
| lVar14 | (register, 0x4048, 8) | ? | — | 622 | 3092 | 2470 |
| lVar14 | (register, 0x4048, 8) | ? | — | 657 | 1529 | 872 |
| puVar13 | (unique, 0x1000099c, 8) | ? | — | 1532 | 3089 | 1557 |
| puVar13 | (unique, 0x100009a4, 8) | ? | — | 1532 | 3090 | 1558 |
| puVar13 | (register, 0x4048, 8) | ? | — | 529 | 1532 | 1003 |
| lVar16 | (unique, 0x100009ac, 8) | ? | — | 1615 | 3091 | 1476 |
| lVar16 | (unique, 0x100009b4, 8) | ? | — | 1615 | 3092 | 1477 |
| lVar16 | (register, 0x4050, 8) | ? | — | 696 | 1558 | 862 |
| lVar16 | (register, 0x4050, 8) | ? | — | 675 | 1558 | 883 |
| lVar16 | (register, 0x4050, 8) | ? | — | 696 | 1558 | 862 |
| lVar16 | (register, 0x4060, 8) | ? | — | 910 | 1615 | 705 |
| lVar16 | (register, 0x4060, 8) | ? | — | 910 | 3091 | 2181 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1560 | 3111 | 1551 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1560 | 2877 | 1317 |
| puVar15 | (register, 0x4050, 8) | ? | — | 538 | 3115 | 2577 |
| pCVar18 | (unique, 0x100009c4, 8) | ? | — | 1635 | 3094 | 1459 |
| pCVar18 | (unique, 0x100009cc, 8) | ? | — | 1635 | 3095 | 1460 |
| pCVar18 | (register, 0x4068, 8) | ? | — | 1635 | 2976 | 1341 |
| pRVar17 | (unique, 0x23700, 8) | ? | — | 1595 | 2988 | 1393 |
| pRVar17 | (unique, 0x23700, 8) | ? | — | 1595 | 2897 | 1302 |
| pRVar17 | (register, 0x4058, 8) | ? | — | 740 | 2897 | 2157 |
| uVar20 | (register, 0x4050, 8) | ? | — | 617 | 2883 | 2266 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 481 | 2871 | 2390 |
| pCVar19 | (unique, 0x100009dc, 8) | ? | — | 1653 | 3097 | 1444 |
| pCVar19 | (unique, 0x100009e4, 8) | ? | — | 1653 | 3098 | 1445 |
| pCVar19 | (register, 0x4070, 8) | ? | — | 1653 | 2946 | 1293 |
| sVar22 | (register, 0x5020, 2) | ? | — | 742 | 755 | 13 |
| uVar21 | (register, 0x4040, 8) | ? | — | 527 | 1492 | 965 |
| uVar21 | (register, 0x4040, 8) | ? | — | 509 | 1492 | 983 |
| uVar21 | (register, 0x4040, 8) | ? | — | 527 | 1492 | 965 |
| uVar21 | (register, 0x40b0, 8) | ? | — | 486 | 3109 | 2623 |
| auVar25 | (register, 0x5040, 16) | ? | — | 932 | 2035 | 1103 |
| auVar23 | (register, 0x5020, 16) | ? | — | 940 | 1973 | 1033 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 655 | 3120 | 2465 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 550 | 3116 | 2566 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 449 | 1129 | 680 |
| pCVar4 | (unique, 0x1000097c, 8) | ? | — | 1129 | 3085 | 1956 |
| pCVar4 | (unique, 0x10000984, 8) | ? | — | 1129 | 3086 | 1957 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 420 | 1130 | 710 |
| pCVar3 | (unique, 0x1000098c, 8) | ? | — | 1130 | 3087 | 1957 |
| pCVar3 | (unique, 0x10000994, 8) | ? | — | 1130 | 3088 | 1958 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 262 | 277 | 15 |
| bVar6 | (unique, 0x100001dc, 1) | ? | — | 250 | 2572 | 2322 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 478 | 1127 | 649 |
| pCVar5 | (unique, 0x1000096c, 8) | ? | — | 1127 | 3083 | 1956 |
| pCVar5 | (unique, 0x10000974, 8) | ? | — | 1127 | 3084 | 1957 |
| auVar24 | (unique, 0x1000007a, 16) | ? | — | 932 | 2107 | 1175 |
| auVar24 | (register, 0x5020, 16) | ? | — | 940 | 1839 | 899 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 270 | 287 | 17 |
| uVar7 | (unique, 0x100001f8, 4) | ? | — | 187 | 2822 | 2635 |
| uVar8 | (unique, 0x28800, 4) | ? | — | 187 | 2572 | 2385 |
| uVar8 | (register, 0x4000, 4) | ? | — | 578 | 3118 | 2540 |
| auVar26 | (unique, 0x1000009e, 16) | ? | — | 933 | 2218 | 1285 |
| auVar26 | (register, 0x5060, 16) | ? | — | 933 | 2072 | 1139 |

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
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x5d10e4 | INDIRECT@0x5d10f8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5d10e4 | INT_ZEXT@0x5d10ec, INT_EQUAL@0x5d10f0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d10e4 | INDIRECT@0x5d10f8, MULTIEQUAL@0x5d11cc |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x5d11cc | INT_ZEXT@0x5d11d8 |
| pCVar10 | (register, 0x4000, 8) | 0x5d10e4 | STORE@0x5d10e8 |
| psVar12 | (register, 0x4040, 8) | 0x5d1178 | PTRADD@0x5d1178, PTRADD@0x5d1190, LOAD@0x5d11a4, PTRADD@0x5d11a8 |
| pCVar11 | (register, 0x4000, 8) | 0x5d11cc | STORE@0x5d11d4 |
| lVar14 | (register, 0x4048, 8) | 0x5d1154 | INT_MULT@0x5d1168, INT_SUB@0x5d116c, PTRADD@0x5d1170 |
| puVar13 | (register, 0x4048, 8) | 0x5d10a8 | PTRADD@0x5d10b0, PTRADD@0x5d10b8, PTRADD@0x5d10c0, PTRADD@0x5d10c8, PTRADD@0x5d10d4, ST... |
| lVar16 | (register, 0x4050, 8) | 0x5d1178 | INT_ADD@0x5d117c |
| lVar16 | (register, 0x4060, 8) | 0x5d1258 | INT_ADD@0x5d125c |
| puVar15 | (register, 0x4050, 8) | 0x5d10a8 | PTRADD@0x5d10a8, PTRADD@0x5d10b4, LOAD@0x5d10bc, PTRADD@0x5d10c4, CAST@0x5d10cc, PTRADD... |
| pCVar18 | (register, 0x4068, 8) | 0x5d1258 | PTRSUB@0x5d1284, PTRSUB@0x5d1284, PTRSUB@0x5d1284, PTRADD@0x5d1284, PTRADD@0x5d1284, PT... |
| pRVar17 | (register, 0x4058, 8) | 0x5d1178 | PTRADD@0x5d118c, STORE@0x5d11a0, PTRADD@0x5d11b8, PTRADD@0x5d11bc |
| pCVar19 | (register, 0x4070, 8) | 0x5d1258 | PTRSUB@0x5d1258, PTRSUB@0x5d1258, PTRSUB@0x5d1258, PTRSUB@0x5d1258, PTRSUB@0x5d1258, PT... |
| uVar21 | (register, 0x4040, 8) | 0x5d10a8 | INT_SUB@0x5d10ac |
| pCVar4 | (unique, 0x3b500, 8) | 0x5d105c | STORE@0x5d1060 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d1044 | STORE@0x5d1048 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5d1074 | STORE@0x5d1078 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 392

## Decompiler AST

Nodes: 1257 | Edges: 1256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d0e74 | — |
| block_1 | BlockNode | B1 | 0x5d1230 | — |
| block_2 | BlockNode | B2 | 0x5d0f90 | — |
| block_3 | BlockNode | B3 | 0x5d1044 | — |
| block_4 | BlockNode | B4 | 0x5d1044 | — |
| block_5 | BlockNode | B5 | 0x5d105c | — |
| block_6 | BlockNode | B6 | 0x5d105c | — |
| block_7 | BlockNode | B7 | 0x5d1074 | — |
| block_8 | BlockNode | B8 | 0x5d1074 | — |
| block_9 | BlockNode | B9 | 0x5d10e0 | — |
| block_10 | BlockNode | B10 | 0x5d1084 | — |
| block_11 | BlockNode | B11 | 0x5d1098 | — |
| block_12 | BlockNode | B12 | 0x5d10a8 | — |
| block_13 | BlockNode | B13 | 0x5d10e4 | — |
| block_14 | BlockNode | B14 | 0x5d11c8 | — |
| block_15 | BlockNode | B15 | 0x5d10f4 | — |
| block_16 | BlockNode | B16 | 0x5d1114 | — |
| block_17 | BlockNode | B17 | 0x5d1124 | — |
| block_18 | BlockNode | B18 | 0x5d1130 | — |
| block_19 | BlockNode | B19 | 0x5d1140 | — |
| block_20 | BlockNode | B20 | 0x5d1150 | — |
| block_21 | BlockNode | B21 | 0x5d1258 | — |
| block_22 | BlockNode | B22 | 0x5d128c | — |
| block_23 | BlockNode | B23 | 0x5d1154 | — |
| block_24 | BlockNode | B24 | 0x5d1178 | — |
| block_25 | BlockNode | B25 | 0x5d11cc | — |
| stmt_0 | StmtNode | assignment | 0x5d0e74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0e74 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d0e9c | 2 |
| expr_5 | ExprNode | None (ram, 0x326580, 8), (register, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0e9c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0e9c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d0e9c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d0e9c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0e9c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0e9c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d0e9c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff9a, 2), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d0e9c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0e9c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d0e9c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0e9c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0e9c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0e9c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d0e9c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d0e9c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5d0eac | 18 |
| expr_37 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x5d0eac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d0eac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d0eac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0eac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d0eac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d0eac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d0eac | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff9a, 2), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d0eac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d0eac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d0eac | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d0eac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d0eac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d0eac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d0eac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d0eac | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d0ee0 | 34 |
| expr_69 | ExprNode | (unique, 0x81900, 4) (unique, 0x100001a8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d0ee0 | 35 |
| expr_71 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d0ee0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a8, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d0ee8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d0eec | 38 |
| expr_77 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d0eec | 39 |
| expr_79 | ExprNode | (unique, 0x28700, 4) (unique, 0x100001a9, 4), (unique, 0x28200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d0eec | 40 |
| expr_81 | ExprNode | (unique, 0x100001a9, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d0f1c | 41 |
| expr_83 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000208, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d0f1c | 42 |
| expr_85 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d0f1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000208, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d0f28 | 44 |
| expr_89 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d0f28 | 45 |
| expr_91 | ExprNode | (unique, 0x28700, 4) (unique, 0x28700, 4), (unique, 0x28200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d0f28 | 46 |
| expr_93 | ExprNode | (unique, 0x28800, 4) (unique, 0x100001f8, 4), (unique, 0x28700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d0f28 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f8, 4) (register, 0x4040, 4), (const, 0xf8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d0f58 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x100001f8, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d0f58 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0f60 | 50 |
| expr_101 | ExprNode | (unique, 0x28200, 4) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d0f60 | 51 |
| expr_103 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001dc, 1), (const, 0xf0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d0f60 | 52 |
| expr_105 | ExprNode | (unique, 0x100001db, 1) (unique, 0x100001de, 1), (unique, 0x100001df, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d0f60 | 53 |
| expr_107 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001da, 1), (unique, 0x100001db, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d0f60 | 54 |
| expr_109 | ExprNode | (unique, 0x100001de, 1) (unique, 0x100001dc, 1), (const, 0x7, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d0f64 | 55 |
| expr_111 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x28800, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d0f64 | 56 |
| expr_113 | ExprNode | (unique, 0x100001df, 1) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5d0f68 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009f4, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5d0f68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c2, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d0f68 | 59 |
| expr_119 | ExprNode | (unique, 0x10000219, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0f68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000231, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d0f68 | 61 |
| expr_123 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000231, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d0f68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000821, 8) (unique, 0x100006c9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d0f68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000859, 8) (unique, 0x10000821, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d0f68 | 64 |
| expr_129 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000859, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d0f68 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d0f68 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d0f68 | 67 |
| expr_135 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d0f68 | 68 |
| expr_137 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100008aa, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d0f68 | 69 |
| expr_139 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x100008b2, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d0f68 | 70 |
| expr_141 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100008ba, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d0f68 | 71 |
| expr_143 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d0f68 | 72 |
| expr_145 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x100008ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d0f68 | 73 |
| expr_147 | ExprNode | (unique, 0x100008da, 8) (unique, 0x100008d2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d0f68 | 74 |
| expr_149 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x100008da, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5d0f68 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e2, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d0f68 | 76 |
| expr_153 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5d0f70 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d0f70 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x29, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5d0f74 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000902, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d0f74 | 80 |
| expr_161 | ExprNode | (unique, 0x10000249, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d0f74 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d0f74 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d0f74 | 83 |
| expr_167 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d0f74 | 84 |
| expr_169 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100008ea, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d0f74 | 85 |
| expr_171 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x100008f2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d0f74 | 86 |
| expr_173 | ExprNode | (unique, 0x10000902, 8) (unique, 0x100008fa, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d0f74 | 87 |
| expr_175 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d0f74 | 88 |
| expr_177 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000090a, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d0f74 | 89 |
| expr_179 | ExprNode | (unique, 0x1000091a, 8) (unique, 0x10000912, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d0f74 | 90 |
| expr_181 | ExprNode | (unique, 0x10000922, 8) (unique, 0x1000091a, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5d0f74 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d0f7c | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x4c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d0f80 | 93 |
| expr_187 | ExprNode | (unique, 0x2a200, 4) (unique, 0x28800, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d0f80 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e3, 1) (unique, 0x100001e6, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d0f80 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e2, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d0f80 | 96 |
| expr_193 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001e2, 1), (unique, 0x100001e3, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5d0f84 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d0f84 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e6, 1) (unique, 0x2a200, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d0f84 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x29, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5d0f88 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009fc, 8), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5d0f88 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000942, 8), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d0f88 | 102 |
| expr_205 | ExprNode | (unique, 0x10000261, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d0f88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000269, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d0f88 | 104 |
| expr_209 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d0f88 | 105 |
| expr_211 | ExprNode | (unique, 0x10000849, 8) (unique, 0x100006f1, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d0f88 | 106 |
| expr_213 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000849, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d0f88 | 107 |
| expr_215 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000881, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d0f88 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d0f88 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d0f88 | 110 |
| expr_221 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d0f88 | 111 |
| expr_223 | ExprNode | (unique, 0x10000932, 8) (unique, 0x1000092a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d0f88 | 112 |
| expr_225 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x10000932, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d0f88 | 113 |
| expr_227 | ExprNode | (unique, 0x10000942, 8) (unique, 0x1000093a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d0f88 | 114 |
| expr_229 | ExprNode | (unique, 0x1000094a, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d0f88 | 115 |
| expr_231 | ExprNode | (unique, 0x10000952, 8) (unique, 0x1000094a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d0f88 | 116 |
| expr_233 | ExprNode | (unique, 0x1000095a, 8) (unique, 0x10000952, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d0f88 | 117 |
| expr_235 | ExprNode | (unique, 0x10000962, 8) (unique, 0x1000095a, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5d0f88 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d0f88 | 119 |
| expr_239 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x10000072, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d0f8c | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5d0f8c | 121 |
| expr_243 | ExprNode | None (ram, 0x5d1230, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d0f90 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d0f94 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x58, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d0f98 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5d0f9c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d0f9c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x12f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d0f9c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff9a, 2), (const, 0x12f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d0f9c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x12f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d0f9c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x12f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d0f9c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x74700, 1), (const, 0x12f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d0f9c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d0f9c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d0f9c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d0f9c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d0f9c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x12f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d0fa4 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5d0fb0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d0fb0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | call | 0x5d0fb8 | 139 |
| expr_279 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_280 | StmtNode | assignment | 0x5d0fb8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x13e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d0fb8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff9a, 2), (const, 0x13e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d0fb8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d0fb8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x13e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d0fb8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x13e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d0fb8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d0fb8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d0fb8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x13e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d0fb8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d0fb8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4) | — | — |
| stmt_300 | StmtNode | load | 0x5d0fc0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d0fc0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | store | 0x5d0fcc | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d0fcc | 153 |
| expr_307 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5d0fd4 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d0fd4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5d0fd8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9a, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d0fd8 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | load | 0x5d0fe0 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d0fe0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5d0fe4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d0fe4 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5d0fec | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d0fec | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5d0ff0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d0ff0 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5d0ff4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d0ff4 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5d0ff8 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d0ff8 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d0ffc | 170 |
| expr_341 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_342 | StmtNode | store | 0x5d1000 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d1000 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5d1004 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d1004 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5d1008 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d1008 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d100c | 177 |
| expr_355 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_356 | StmtNode | store | 0x5d1010 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d1010 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5d1014 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d1014 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5d101c | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d101c | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d1020 | 184 |
| expr_369 | ExprNode | (unique, 0x100001c1, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d1024 | 185 |
| expr_371 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x100001c1, 1), (const, 0x2, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d1028 | 186 |
| expr_373 | ExprNode | (unique, 0x100001e9, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d102c | 187 |
| expr_375 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001e9, 1), (unique, 0x100001ea, 1) | — | — |
| stmt_376 | StmtNode | store | 0x5d1030 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d1030 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d1034 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_382 | StmtNode | load | 0x5d1038 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d1038 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d103c | 193 |
| expr_387 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x10000a04, 8), (unique, 0x10000289, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d103c | 194 |
| expr_389 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d103c | 195 |
| expr_391 | ExprNode | (unique, 0x10000a04, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d103c | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a0c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d1040 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d1044 | 198 |
| expr_397 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5d1044 | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d1044 | 200 |
| expr_401 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000098c, 8), (unique, 0x10000994, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d1044 | 201 |
| expr_403 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d1044 | 202 |
| expr_405 | ExprNode | (unique, 0x10000994, 8) (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5d1048 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d1048 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d104c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_412 | StmtNode | load | 0x5d1050 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d1050 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d1054 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0x10000a14, 8), (unique, 0x10000291, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d1054 | 209 |
| expr_419 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d1054 | 210 |
| expr_421 | ExprNode | (unique, 0x10000a14, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d1054 | 211 |
| expr_423 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a1c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d1058 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d105c | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x5d105c | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d105c | 215 |
| expr_431 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000097c, 8), (unique, 0x10000984, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d105c | 216 |
| expr_433 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d105c | 217 |
| expr_435 | ExprNode | (unique, 0x10000984, 8) (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | store | 0x5d1060 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d1060 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d1064 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_442 | StmtNode | load | 0x5d1068 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d1068 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d106c | 223 |
| expr_447 | ExprNode | (unique, 0x10000a2c, 8) (unique, 0x10000a24, 8), (unique, 0x10000299, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d106c | 224 |
| expr_449 | ExprNode | (unique, 0x10000299, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d106c | 225 |
| expr_451 | ExprNode | (unique, 0x10000a24, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d106c | 226 |
| expr_453 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a2c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d1070 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d1074 | 228 |
| expr_457 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x5d1074 | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d1074 | 230 |
| expr_461 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000096c, 8), (unique, 0x10000974, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d1074 | 231 |
| expr_463 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d1074 | 232 |
| expr_465 | ExprNode | (unique, 0x10000974, 8) (unique, 0x24100, 8) | — | — |
| stmt_466 | StmtNode | store | 0x5d1078 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a34, 8), (unique, 0x3b500, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d1078 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d1078 | 235 |
| expr_471 | ExprNode | (unique, 0x10000a34, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d107c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0e74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5d0e74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x5d0e9c | (ram, 0x326580, 8)((register, 0x8, 8)) |  | (ram, 0x326580, 8), (register, 0x8, 8) | inferred |
| 3 | 0x5d0e9c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21, 4) | inferred |
| 4 | 0x5d0e9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21, 4) | inferred |
| 5 | 0x5d0e9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21, 4) | inferred |
| 6 | 0x5d0e9c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x21, 4) | inferred |
| 7 | 0x5d0e9c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21, 4) | inferred |
| 8 | 0x5d0e9c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x21, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x21, 4) | inferred |
| 9 | 0x5d0e9c | (stack, 0xffffffffffffff9a, 2) = indirect((stack, 0xffffffffffffff9a, 2), (const, 0x21, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff9a, 2), (const, 0x21, 4) | inferred |
| 10 | 0x5d0e9c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x21, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x21, 4) | inferred |
| 11 | 0x5d0e9c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x21, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x21, 4) | inferred |
| 12 | 0x5d0e9c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x21, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x21, 4) | inferred |
| 13 | 0x5d0e9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21, 4) | inferred |
| 14 | 0x5d0e9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21, 4) | inferred |
| 15 | 0x5d0e9c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x21, 4) | inferred |
| 16 | 0x5d0e9c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x21, 4) | inferred |
| 17 | 0x5d0e9c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x21, 4) | inferred |
| 18 | 0x5d0eac | (ram, 0x31bd80, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x4c, 8)) |  | (ram, 0x31bd80, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 19 | 0x5d0eac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x26, 4) | inferred |
| 20 | 0x5d0eac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26, 4) | inferred |
| 21 | 0x5d0eac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x26, 4) | inferred |
| 22 | 0x5d0eac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26, 4) | inferred |
| 23 | 0x5d0eac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x26, 4) | inferred |
| 24 | 0x5d0eac | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x26, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x26, 4) | inferred |
| 25 | 0x5d0eac | (stack, 0xffffffffffffff9a, 2) = indirect((stack, 0xffffffffffffff9a, 2), (const, 0x26, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff9a, 2), (const, 0x26, 4) | inferred |
| 26 | 0x5d0eac | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x26, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x26, 4) | inferred |
| 27 | 0x5d0eac | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x26, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x26, 4) | inferred |
| 28 | 0x5d0eac | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x26, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x26, 4) | inferred |
| 29 | 0x5d0eac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | inferred |
| 30 | 0x5d0eac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | inferred |
| 31 | 0x5d0eac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x26, 4) | inferred |
| 32 | 0x5d0eac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x26, 4) | inferred |
| 33 | 0x5d0eac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x26, 4) | inferred |
| 34 | 0x5d0ee0 | (unique, 0x81900, 4) = int_zext((unique, 0x100001a8, 1)) | (unique, 0x81900, 4) | (unique, 0x100001a8, 1) | inferred |
| 35 | 0x5d0ee0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 36 | 0x5d0ee0 | (unique, 0x100001a8, 1) = int_right((stack, 0xffffffffffffffa0, 1), (const, 0x1, 4)) | (unique, 0x100001a8, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x1, 4) | inferred |
| 37 | 0x5d0ee8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffa0, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 1) | inferred |
| 38 | 0x5d0eec | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x5d0eec | (unique, 0x28700, 4) = int_or((unique, 0x100001a9, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x100001a9, 4), (unique, 0x28200, 4) | inferred |
| 40 | 0x5d0eec | (unique, 0x100001a9, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x100001a9, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 41 | 0x5d0f1c | (unique, 0x81900, 4) = int_zext((unique, 0x10000208, 1)) | (unique, 0x81900, 4) | (unique, 0x10000208, 1) | inferred |
| 42 | 0x5d0f1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 43 | 0x5d0f1c | (unique, 0x10000208, 1) = int_right((stack, 0xffffffffffffffa0, 1), (const, 0x2, 4)) | (unique, 0x10000208, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x2, 4) | inferred |
| 44 | 0x5d0f28 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x2, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x5d0f28 | (unique, 0x28700, 4) = int_or((unique, 0x28700, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x28700, 4), (unique, 0x28200, 4) | inferred |
| 46 | 0x5d0f28 | (unique, 0x28800, 4) = int_or((unique, 0x100001f8, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x100001f8, 4), (unique, 0x28700, 4) | inferred |
| 47 | 0x5d0f28 | (unique, 0x100001f8, 4) = int_and((register, 0x4040, 4), (const, 0xf8, 4)) | (unique, 0x100001f8, 4) | (register, 0x4040, 4), (const, 0xf8, 4) | inferred |
| 48 | 0x5d0f58 | (unique, 0x81900, 4) = int_right((unique, 0x100001f8, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x100001f8, 4), (const, 0x3, 4) | inferred |
| 49 | 0x5d0f58 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x5d0f60 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 51 | 0x5d0f60 | (unique, 0x100001da, 1) = int_and((unique, 0x100001dc, 1), (const, 0xf0, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001dc, 1), (const, 0xf0, 1) | inferred |
| 52 | 0x5d0f60 | (unique, 0x100001db, 1) = int_or((unique, 0x100001de, 1), (unique, 0x100001df, 1)) | (unique, 0x100001db, 1) | (unique, 0x100001de, 1), (unique, 0x100001df, 1) | inferred |
| 53 | 0x5d0f60 | (unique, 0x74700, 1) = int_or((unique, 0x100001da, 1), (unique, 0x100001db, 1)) | (unique, 0x74700, 1) | (unique, 0x100001da, 1), (unique, 0x100001db, 1) | inferred |
| 54 | 0x5d0f60 | (unique, 0x100001de, 1) = int_and((unique, 0x100001dc, 1), (const, 0x7, 1)) | (unique, 0x100001de, 1) | (unique, 0x100001dc, 1), (const, 0x7, 1) | inferred |
| 55 | 0x5d0f64 | (unique, 0x100001dc, 1) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x100001dc, 1) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5d0f64 | (unique, 0x100001df, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001df, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5d0f68 | *((unique, 0x100009f4, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100009f4, 8), (stack, 0xfffffffffffff... | exact |
| 58 | 0x5d0f68 | *((unique, 0x100008c2, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0x100008c2, 8), (stack, 0xfffffffffffff... | exact |
| 59 | 0x5d0f68 | (unique, 0x10000219, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5d0f68 | (unique, 0x10000231, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d0f68 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x18, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000231, 8), (const, 0x18, 8) | inferred |
| 62 | 0x5d0f68 | (unique, 0x10000821, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x100006c9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5d0f68 | (unique, 0x10000859, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5d0f68 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000859, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5d0f68 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 4) | inferred |
| 66 | 0x5d0f68 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | inferred |
| 67 | 0x5d0f68 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0x100008aa, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 68 | 0x5d0f68 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d0f68 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x100008b2, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d0f68 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100008ba, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5d0f68 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0x100008ca, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 72 | 0x5d0f68 | (unique, 0x100008d2, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x0, 8)) | (unique, 0x100008d2, 8) | (unique, 0x100008ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5d0f68 | (unique, 0x100008da, 8) = ptrsub((unique, 0x100008d2, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x100008d2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5d0f68 | (unique, 0x100008e2, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x4, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100008da, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5d0f68 | *((unique, 0x100008e2, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e2, 8), (stack, 0xfffffffffffff... | exact |
| 76 | 0x5d0f68 | (unique, 0x100009f4, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100009f4, 8) | (unique, 0x1000006a, 8) | inferred |
| 77 | 0x5d0f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x5d0f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 79 | 0x5d0f74 | *((unique, 0x10000902, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000902, 8), (stack, 0xfffffffffffff... | exact |
| 80 | 0x5d0f74 | (unique, 0x10000249, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5d0f74 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 82 | 0x5d0f74 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 83 | 0x5d0f74 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5d0f74 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0xc, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100008ea, 8), (const, 0xc, 8) | inferred |
| 85 | 0x5d0f74 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008f2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5d0f74 | (unique, 0x10000902, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x4, 8)) | (unique, 0x10000902, 8) | (unique, 0x100008fa, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5d0f74 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5d0f74 | (unique, 0x10000912, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0xc, 8)) | (unique, 0x10000912, 8) | (unique, 0x1000090a, 8), (const, 0xc, 8) | inferred |
| 89 | 0x5d0f74 | (unique, 0x1000091a, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0x10000912, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5d0f74 | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x8, 8)) | (unique, 0x10000922, 8) | (unique, 0x1000091a, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5d0f74 | *((unique, 0x10000922, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xfffffffffffff... | exact |
| 92 | 0x5d0f7c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x4c, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x4c, 4) | exact |
| 93 | 0x5d0f80 | (unique, 0x2a200, 4) = int_right((unique, 0x28800, 4), (const, 0x1, 4)) | (unique, 0x2a200, 4) | (unique, 0x28800, 4), (const, 0x1, 4) | inferred |
| 94 | 0x5d0f80 | (unique, 0x100001e3, 1) = int_and((unique, 0x100001e6, 1), (const, 0x1, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001e6, 1), (const, 0x1, 1) | inferred |
| 95 | 0x5d0f80 | (unique, 0x100001e2, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x100001e2, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 96 | 0x5d0f80 | (unique, 0x74700, 1) = int_or((unique, 0x100001e2, 1), (unique, 0x100001e3, 1)) | (unique, 0x74700, 1) | (unique, 0x100001e2, 1), (unique, 0x100001e3, 1) | inferred |
| 97 | 0x5d0f84 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x5d0f84 | (unique, 0x100001e6, 1) = subpiece((unique, 0x2a200, 4), (const, 0x0, 4)) | (unique, 0x100001e6, 1) | (unique, 0x2a200, 4), (const, 0x0, 4) | inferred |
| 99 | 0x5d0f84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 100 | 0x5d0f88 | *((unique, 0x100009fc, 8)) = (stack, 0xffffffffffffff78, 8) |  | (const, 0x1b1, 4), (unique, 0x100009fc, 8), (stack, 0xfffffffffffff... | exact |
| 101 | 0x5d0f88 | *((unique, 0x10000942, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0x10000942, 8), (stack, 0xfffffffffffff... | exact |
| 102 | 0x5d0f88 | (unique, 0x10000261, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5d0f88 | (unique, 0x10000269, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5d0f88 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5d0f88 | (unique, 0x10000849, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5d0f88 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5d0f88 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000881, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5d0f88 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 109 | 0x5d0f88 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 110 | 0x5d0f88 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5d0f88 | (unique, 0x10000932, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5d0f88 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x10000932, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5d0f88 | (unique, 0x10000942, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0x1000093a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5d0f88 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5d0f88 | (unique, 0x10000952, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x0, 8)) | (unique, 0x10000952, 8) | (unique, 0x1000094a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5d0f88 | (unique, 0x1000095a, 8) = ptrsub((unique, 0x10000952, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (unique, 0x10000952, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5d0f88 | (unique, 0x10000962, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x4, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5d0f88 | *((unique, 0x10000962, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xfffffffffffff... | exact |
| 119 | 0x5d0f88 | (unique, 0x100009fc, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100009fc, 8) | (unique, 0x10000072, 8) | inferred |
| 120 | 0x5d0f8c | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x5d0f8c | if ((unique, 0x31500, 1)) goto (ram, 0x5d1230, 1) |  | (ram, 0x5d1230, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x5d0f90 | (register, 0x40b0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b0, 8) | (unique, 0x78c00, 4) | inferred |
| 123 | 0x5d0f94 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | exact |
| 124 | 0x5d0f98 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 125 | 0x5d0f9c | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x5d0f9c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x12f, 4) | inferred |
| 127 | 0x5d0f9c | (stack, 0xffffffffffffff9a, 2) = indirect((stack, 0xffffffffffffff9a, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff9a, 2), (const, 0x12f, 4) | inferred |
| 128 | 0x5d0f9c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x12f, 4) | inferred |
| 129 | 0x5d0f9c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x12f, 4) | inferred |
| 130 | 0x5d0f9c | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74700, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74700, 1), (const, 0x12f, 4) | inferred |
| 131 | 0x5d0f9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4) | inferred |
| 132 | 0x5d0f9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | inferred |
| 133 | 0x5d0f9c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | inferred |
| 134 | 0x5d0f9c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12f, 4) | inferred |
| 135 | 0x5d0f9c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12f, 4) | inferred |
| 136 | 0x5d0fa4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 137 | 0x5d0fb0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 138 | 0x5d0fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 139 | 0x5d0fb8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 140 | 0x5d0fb8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x13e, 4) | inferred |
| 141 | 0x5d0fb8 | (stack, 0xffffffffffffff9a, 2) = indirect((stack, 0xffffffffffffff9a, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff9a, 2), (const, 0x13e, 4) | inferred |
| 142 | 0x5d0fb8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4) | inferred |
| 143 | 0x5d0fb8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x13e, 4) | inferred |
| 144 | 0x5d0fb8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x13e, 4) | inferred |
| 145 | 0x5d0fb8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13e, 4) | inferred |
| 146 | 0x5d0fb8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4) | inferred |
| 147 | 0x5d0fb8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x13e, 4) | inferred |
| 148 | 0x5d0fb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4) | inferred |
| 149 | 0x5d0fb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4) | inferred |
| 150 | 0x5d0fc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x5d0fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 152 | 0x5d0fcc | *((unique, 0x100002b9, 8)) = (stack, 0xffffffffffffff98, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (stack, 0xfffffffffffff... | exact |
| 153 | 0x5d0fcc | (unique, 0x100002b9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5d0fd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x5d0fd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 156 | 0x5d0fd8 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff9a, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9a, 2) | exact |
| 157 | 0x5d0fd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 158 | 0x5d0fe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x5d0fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 160 | 0x5d0fe4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | exact |
| 161 | 0x5d0fe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 162 | 0x5d0fec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x5d0fec | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 164 | 0x5d0ff0 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff9c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2) | exact |
| 165 | 0x5d0ff0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 166 | 0x5d0ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x5d0ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 168 | 0x5d0ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x5d0ff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 170 | 0x5d0ffc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 171 | 0x5d1000 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 172 | 0x5d1000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 173 | 0x5d1004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x5d1004 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 175 | 0x5d1008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x5d1008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 177 | 0x5d100c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 178 | 0x5d1010 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 179 | 0x5d1010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 180 | 0x5d1014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x5d1014 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 182 | 0x5d101c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x5d101c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 184 | 0x5d1020 | (unique, 0x100001c1, 1) = int_right((stack, 0xffffffffffffffa0, 1), (const, 0x2, 4)) | (unique, 0x100001c1, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x2, 4) | inferred |
| 185 | 0x5d1024 | (unique, 0x100001ea, 1) = int_and((unique, 0x100001c1, 1), (const, 0x2, 1)) | (unique, 0x100001ea, 1) | (unique, 0x100001c1, 1), (const, 0x2, 1) | inferred |
| 186 | 0x5d1028 | (unique, 0x100001e9, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x100001e9, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 187 | 0x5d102c | (unique, 0x74700, 1) = int_or((unique, 0x100001e9, 1), (unique, 0x100001ea, 1)) | (unique, 0x74700, 1) | (unique, 0x100001e9, 1), (unique, 0x100001ea, 1) | inferred |
| 188 | 0x5d1030 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 189 | 0x5d1030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 190 | 0x5d1034 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa4, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 191 | 0x5d1038 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x5d1038 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 193 | 0x5d103c | (unique, 0x10000a0c, 8) = (unique, 0x10000a04, 8) + (unique, 0x10000289, 8) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (unique, 0x10000289, 8) | exact |
| 194 | 0x5d103c | (unique, 0x10000289, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000289, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 195 | 0x5d103c | (unique, 0x10000a04, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a04, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x5d103c | (unique, 0x24100, 8) = cast((unique, 0x10000a0c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a0c, 8) | inferred |
| 197 | 0x5d1040 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | inferred |
| 198 | 0x5d1044 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 199 | 0x5d1044 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 200 | 0x5d1044 | (unique, 0x3b500, 8) = phi((unique, 0x1000098c, 8), (unique, 0x10000994, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000098c, 8), (unique, 0x10000994, 8) | inferred |
| 201 | 0x5d1044 | (unique, 0x1000098c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000098c, 8) | (unique, 0x3b500, 8) | inferred |
| 202 | 0x5d1044 | (unique, 0x10000994, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000994, 8) | (unique, 0x24100, 8) | inferred |
| 203 | 0x5d1048 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 204 | 0x5d1048 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 205 | 0x5d104c | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 206 | 0x5d1050 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x5d1050 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 208 | 0x5d1054 | (unique, 0x10000a1c, 8) = (unique, 0x10000a14, 8) + (unique, 0x10000291, 8) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (unique, 0x10000291, 8) | exact |
| 209 | 0x5d1054 | (unique, 0x10000291, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 210 | 0x5d1054 | (unique, 0x10000a14, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a14, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x5d1054 | (unique, 0x24100, 8) = cast((unique, 0x10000a1c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a1c, 8) | inferred |
| 212 | 0x5d1058 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | inferred |
| 213 | 0x5d105c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x5d105c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5d105c | (unique, 0x3b500, 8) = phi((unique, 0x1000097c, 8), (unique, 0x10000984, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000097c, 8), (unique, 0x10000984, 8) | inferred |
| 216 | 0x5d105c | (unique, 0x1000097c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000097c, 8) | (unique, 0x3b500, 8) | inferred |
| 217 | 0x5d105c | (unique, 0x10000984, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000984, 8) | (unique, 0x24100, 8) | inferred |
| 218 | 0x5d1060 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 219 | 0x5d1060 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 220 | 0x5d1064 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 221 | 0x5d1068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x5d1068 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 223 | 0x5d106c | (unique, 0x10000a2c, 8) = (unique, 0x10000a24, 8) + (unique, 0x10000299, 8) | (unique, 0x10000a2c, 8) | (unique, 0x10000a24, 8), (unique, 0x10000299, 8) | exact |
| 224 | 0x5d106c | (unique, 0x10000299, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000299, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 225 | 0x5d106c | (unique, 0x10000a24, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a24, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x5d106c | (unique, 0x24100, 8) = cast((unique, 0x10000a2c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a2c, 8) | inferred |
| 227 | 0x5d1070 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffac, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | inferred |
| 228 | 0x5d1074 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x5d1074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x5d1074 | (unique, 0x3b500, 8) = phi((unique, 0x1000096c, 8), (unique, 0x10000974, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000096c, 8), (unique, 0x10000974, 8) | inferred |
| 231 | 0x5d1074 | (unique, 0x1000096c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000096c, 8) | (unique, 0x3b500, 8) | inferred |
| 232 | 0x5d1074 | (unique, 0x10000974, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000974, 8) | (unique, 0x24100, 8) | inferred |
| 233 | 0x5d1078 | *((unique, 0x10000a34, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a34, 8), (unique, 0x3b500, 8) | exact |
| 234 | 0x5d1078 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 235 | 0x5d1078 | (unique, 0x10000a34, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000a34, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 236 | 0x5d107c | (register, 0x40a8, 8) = int_zext((stack, 0xffffffffffffffb4, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 237 | 0x5d1080 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | inferred |
| 238 | 0x5d1080 | if ((unique, 0x31500, 1)) goto (ram, 0x5d10e0, 1) |  | (ram, 0x5d10e0, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x5d1084 | (register, 0x40b0, 8) = int_sext((stack, 0xffffffffffffff9c, 2)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 240 | 0x5d1088 | (register, 0x4000, 8) = int_left((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 241 | 0x5d108c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x5d108c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x1e9, 4) | inferred |
| 243 | 0x5d108c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4) | inferred |
| 244 | 0x5d108c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4) | inferred |
| 245 | 0x5d1094 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000a3c, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000a3c, 8) | inferred |
| 246 | 0x5d1094 | if ((unique, 0x2400, 1)) goto (ram, 0x5d10e4, 1) |  | (ram, 0x5d10e4, 1), (unique, 0x2400, 1) | inferred |
| 247 | 0x5d1094 | (unique, 0x10000a3c, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000a3c, 8) | (register, 0x40b0, 8) | inferred |
| 248 | 0x5d109c | (register, 0x4040, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 249 | 0x5d10a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 250 | 0x5d10a4 | (unique, 0x10000a4c, 8) = (unique, 0x10000a44, 8) + (unique, 0x10000369, 8) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (unique, 0x10000369, 8) | exact |
| 251 | 0x5d10a4 | (unique, 0x10000369, 8) = (register, 0x40a8, 8) - (const, 0xc, 8) | (unique, 0x10000369, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | exact |
| 252 | 0x5d10a4 | (unique, 0x1000099c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000099c, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x5d10a4 | (unique, 0x10000a44, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a44, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x5d10a4 | (unique, 0x23700, 8) = cast((unique, 0x10000a4c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a4c, 8) | inferred |
| 255 | 0x5d10a8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 256 | 0x5d10a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 257 | 0x5d10a8 | (register, 0x4048, 8) = phi((unique, 0x1000099c, 8), (unique, 0x100009a4, 8)) | (register, 0x4048, 8) | (unique, 0x1000099c, 8), (unique, 0x100009a4, 8) | inferred |
| 258 | 0x5d10a8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 259 | 0x5d10a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 260 | 0x5d10ac | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 261 | 0x5d10b0 | (unique, 0x10000a54, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x10000a54, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 262 | 0x5d10b0 | *((unique, 0x10000381, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x4058, 4) | exact |
| 263 | 0x5d10b0 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 264 | 0x5d10b0 | (unique, 0x10000381, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5d10b0 | (unique, 0xcb00, 8) = cast((unique, 0x10000a54, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a54, 8) | inferred |
| 266 | 0x5d10b4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 267 | 0x5d10b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 268 | 0x5d10b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 269 | 0x5d10b8 | *((unique, 0x10000a5c, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a5c, 8), (register, 0x4058, 4) | exact |
| 270 | 0x5d10b8 | (register, 0x4058, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 4) | (unique, 0x4d600, 2) | inferred |
| 271 | 0x5d10b8 | (unique, 0x10000a5c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a5c, 8) | (unique, 0xcb00, 8) | inferred |
| 272 | 0x5d10bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 273 | 0x5d10c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 274 | 0x5d10c0 | *((unique, 0x10000a64, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a64, 8), (register, 0x4058, 4) | exact |
| 275 | 0x5d10c0 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 276 | 0x5d10c0 | (unique, 0x10000a64, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a64, 8) | (unique, 0xcb00, 8) | inferred |
| 277 | 0x5d10c4 | (unique, 0x1000096a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000096a, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x5d10c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 279 | 0x5d10c4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000096a, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000096a, 2), (const, 0x0, 4) | inferred |
| 280 | 0x5d10c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 281 | 0x5d10c8 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 282 | 0x5d10cc | (unique, 0x10000a74, 8) = (unique, 0x10000a6c, 8) + (const, 0x3, 8) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x3, 8) | exact |
| 283 | 0x5d10cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x5d10cc | (unique, 0x10000a6c, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000a6c, 8) | (register, 0x4050, 8) | inferred |
| 285 | 0x5d10cc | (unique, 0xbc00, 8) = cast((unique, 0x10000a74, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a74, 8) | inferred |
| 286 | 0x5d10d0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 287 | 0x5d10d4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 288 | 0x5d10d4 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 289 | 0x5d10d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5d10d8 | if ((unique, 0x31400, 1)) goto (ram, 0x5d10a8, 1) |  | (ram, 0x5d10a8, 1), (unique, 0x31400, 1) | inferred |
| 291 | 0x5d10d8 | (unique, 0x100009a4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009a4, 8) | (register, 0x4048, 8) | inferred |
| 292 | 0x5d10e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x5d10e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x5d10e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x5d10e4 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (st... | inferred |
| 296 | 0x5d10e4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 297 | 0x5d10e4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 298 | 0x5d10e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 299 | 0x5d10e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 300 | 0x5d10e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 301 | 0x5d10ec | (register, 0x40b0, 8) = int_zext((stack, 0xffffffffffffffb0, 4)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 302 | 0x5d10f0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 303 | 0x5d10f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d11c8, 1) |  | (ram, 0x5d11c8, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x5d10f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x5d10f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 306 | 0x5d10f8 | (register, 0x4000, 4) = (ram, 0x32b9b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32b9b0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x5d10f8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x242, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x242, 4) | inferred |
| 308 | 0x5d10f8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x242, 4) | inferred |
| 309 | 0x5d1104 | (unique, 0x70200, 8) = int_sext((unique, 0x10000a7c, 4)) | (unique, 0x70200, 8) | (unique, 0x10000a7c, 4) | inferred |
| 310 | 0x5d1104 | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 311 | 0x5d1104 | (unique, 0x10000a7c, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a7c, 4) | (register, 0x4000, 4) | inferred |
| 312 | 0x5d1108 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x5d1108 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x24b, 4) | inferred |
| 314 | 0x5d1108 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x24b, 4) | inferred |
| 315 | 0x5d1110 | (unique, 0x2400, 1) = int_sless((unique, 0x10000a80, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000a80, 4), (const, 0x1, 4) | inferred |
| 316 | 0x5d1110 | if ((unique, 0x2400, 1)) goto (ram, 0x5d11cc, 1) |  | (ram, 0x5d11cc, 1), (unique, 0x2400, 1) | inferred |
| 317 | 0x5d1110 | (unique, 0x10000a80, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a80, 4) | (register, 0x4000, 4) | inferred |
| 318 | 0x5d1114 | (unique, 0x10000a8c, 8) = (unique, 0x10000a84, 8) + (unique, 0x100002a9, 8) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (unique, 0x100002a9, 8) | exact |
| 319 | 0x5d1114 | (unique, 0x100002a9, 8) = (register, 0x40b0, 8) - (const, 0x10, 8) | (unique, 0x100002a9, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 320 | 0x5d1114 | (unique, 0x10000a84, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a84, 8) | (register, 0x4000, 8) | inferred |
| 321 | 0x5d1114 | (unique, 0x24100, 8) = cast((unique, 0x10000a8c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a8c, 8) | inferred |
| 322 | 0x5d1118 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 323 | 0x5d111c | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 324 | 0x5d1120 | if ((register, 0x105, 1)) goto (ram, 0x5d1150, 1) |  | (ram, 0x5d1150, 1), (register, 0x105, 1) | inferred |
| 325 | 0x5d1124 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 326 | 0x5d1124 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 327 | 0x5d1128 | (register, 0x4048, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 328 | 0x5d112c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5d112c | if ((unique, 0x31600, 1)) goto (ram, 0x5d1154, 1) |  | (ram, 0x5d1154, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x5d1134 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 331 | 0x5d1134 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5d1134 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5d1134 | (unique, 0x10000a9c, 8) = (unique, 0x10000a94, 8) + (unique, 0x51700, 8) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (unique, 0x51700, 8) | exact |
| 334 | 0x5d1134 | (unique, 0x10000a94, 8) = cast((unique, 0x10000701, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000701, 8) | inferred |
| 335 | 0x5d1134 | (register, 0x4060, 8) = cast((unique, 0x10000a9c, 8)) | (register, 0x4060, 8) | (unique, 0x10000a9c, 8) | inferred |
| 336 | 0x5d1138 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 337 | 0x5d113c | if ((register, 0x105, 1)) goto (ram, 0x5d1248, 1) |  | (ram, 0x5d1248, 1), (register, 0x105, 1) | inferred |
| 338 | 0x5d113c | (unique, 0x100009b4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009b4, 8) | (register, 0x4048, 8) | inferred |
| 339 | 0x5d113c | (unique, 0x100009cc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100009cc, 8) | (register, 0x4000, 8) | inferred |
| 340 | 0x5d113c | (unique, 0x100009e4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100009e4, 8) | (unique, 0x24100, 8) | inferred |
| 341 | 0x5d1144 | (register, 0x4060, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 342 | 0x5d114c | (unique, 0x2000, 1) = int_less((unique, 0x24100, 8), (register, 0x4060, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 343 | 0x5d114c | if ((unique, 0x2000, 1)) goto (ram, 0x5d1248, 1) |  | (ram, 0x5d1248, 1), (unique, 0x2000, 1) | inferred |
| 344 | 0x5d1150 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 345 | 0x5d1154 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 346 | 0x5d1168 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 347 | 0x5d116c | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 348 | 0x5d1170 | (unique, 0x100003e1, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 349 | 0x5d1170 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5d1170 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e9, 8), (const, 0x4, 8) | inferred |
| 351 | 0x5d1174 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5d1174 | (unique, 0x10000721, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x10000721, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 353 | 0x5d1174 | (unique, 0x10000b3c, 8) = (unique, 0x10000b34, 8) + (unique, 0x51700, 8) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (unique, 0x51700, 8) | exact |
| 354 | 0x5d1174 | (unique, 0x10000b34, 8) = cast((unique, 0x10000721, 8)) | (unique, 0x10000b34, 8) | (unique, 0x10000721, 8) | inferred |
| 355 | 0x5d1174 | (unique, 0x23700, 8) = cast((unique, 0x10000b3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b3c, 8) | inferred |
| 356 | 0x5d1178 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 357 | 0x5d1178 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x5d1178 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 359 | 0x5d1178 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x5d1178 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 361 | 0x5d117c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 362 | 0x5d1180 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 363 | 0x5d1184 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 364 | 0x5d1188 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 365 | 0x5d118c | *((unique, 0x10000419, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x5020, 4) | exact |
| 366 | 0x5d118c | (unique, 0x10000b44, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000b44, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 367 | 0x5d118c | (unique, 0x10000419, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 368 | 0x5d118c | (unique, 0xcb00, 8) = cast((unique, 0x10000b44, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b44, 8) | inferred |
| 369 | 0x5d1190 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 370 | 0x5d1190 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 371 | 0x5d1194 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 372 | 0x5d1198 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 373 | 0x5d119c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 374 | 0x5d11a0 | *((register, 0x4058, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4) | exact |
| 375 | 0x5d11a4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 376 | 0x5d11a8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 377 | 0x5d11ac | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 378 | 0x5d11b0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 379 | 0x5d11b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 380 | 0x5d11b8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 381 | 0x5d11b8 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 382 | 0x5d11bc | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 383 | 0x5d11c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5d11c0 | if ((unique, 0x31400, 1)) goto (ram, 0x5d1178, 1) |  | (ram, 0x5d1178, 1), (unique, 0x31400, 1) | inferred |
| 385 | 0x5d11c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 386 | 0x5d11cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x5d11cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 388 | 0x5d11cc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 389 | 0x5d11cc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 390 | 0x5d11d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 391 | 0x5d11d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 392 | 0x5d11d8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffb4, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 393 | 0x5d11dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5d11dc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 395 | 0x5d11e4 | (unique, 0x10000b54, 8) = (unique, 0x10000b4c, 8) + (unique, 0x10000459, 8) | (unique, 0x10000b54, 8) | (unique, 0x10000b4c, 8), (unique, 0x10000459, 8) | exact |
| 396 | 0x5d11e4 | (unique, 0x10000459, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000459, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 397 | 0x5d11e4 | (unique, 0x10000b4c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b4c, 8) | (register, 0x4000, 8) | inferred |
| 398 | 0x5d11e4 | (register, 0x4040, 8) = cast((unique, 0x10000b54, 8)) | (register, 0x4040, 8) | (unique, 0x10000b54, 8) | inferred |
| 399 | 0x5d11e8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 400 | 0x5d11e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 401 | 0x5d11ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x5d11ec | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 403 | 0x5d11f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 404 | 0x5d11f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 405 | 0x5d11f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x5d11f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 407 | 0x5d11f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x5d11f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 409 | 0x5d11fc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 410 | 0x5d1200 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 411 | 0x5d1200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 412 | 0x5d1204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x5d1204 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 414 | 0x5d1208 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 415 | 0x5d1208 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 416 | 0x5d120c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x5d120c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 418 | 0x5d1210 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 419 | 0x5d1210 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 420 | 0x5d1214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x5d1214 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 422 | 0x5d1218 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 423 | 0x5d1218 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 424 | 0x5d121c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x5d121c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 426 | 0x5d1220 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 427 | 0x5d1220 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 428 | 0x5d1224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 429 | 0x5d1224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 430 | 0x5d1228 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 431 | 0x5d122c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 432 | 0x5d122c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 433 | 0x5d1244 | return  |  | (const, 0x0, 8) | inferred |
| 434 | 0x5d1244 | return  |  | (const, 0x0, 8) | inferred |
| 435 | 0x5d1258 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | exact |
| 436 | 0x5d1258 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 437 | 0x5d1258 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x10000abc, 8) | exact |
| 438 | 0x5d1258 | (register, 0x5022, 2) = *((const, 0x1b1, 4)) | (register, 0x5022, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 439 | 0x5d1258 | (register, 0x5042, 2) = *((const, 0x1b1, 4)) | (register, 0x5042, 2) | (const, 0x1b1, 4), (unique, 0x10000ad4, 8) | exact |
| 440 | 0x5d1258 | (register, 0x5062, 2) = *((const, 0x1b1, 4)) | (register, 0x5062, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 441 | 0x5d1258 | (register, 0x5024, 2) = *((const, 0x1b1, 4)) | (register, 0x5024, 2) | (const, 0x1b1, 4), (unique, 0x10000aec, 8) | exact |
| 442 | 0x5d1258 | (register, 0x5044, 2) = *((const, 0x1b1, 4)) | (register, 0x5044, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 443 | 0x5d1258 | (register, 0x5064, 2) = *((const, 0x1b1, 4)) | (register, 0x5064, 2) | (const, 0x1b1, 4), (unique, 0x10000b04, 8) | exact |
| 444 | 0x5d1258 | (register, 0x5026, 2) = *((const, 0x1b1, 4)) | (register, 0x5026, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 445 | 0x5d1258 | (register, 0x5046, 2) = *((const, 0x1b1, 4)) | (register, 0x5046, 2) | (const, 0x1b1, 4), (unique, 0x10000b1c, 8) | exact |
| 446 | 0x5d1258 | (register, 0x5066, 2) = *((const, 0x1b1, 4)) | (register, 0x5066, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 447 | 0x5d1258 | (register, 0x4060, 8) = phi((unique, 0x100009ac, 8), (unique, 0x100009b4, 8), (unique, 0x100009b4, 8)) | (register, 0x4060, 8) | (unique, 0x100009ac, 8), (unique, 0x100009b4, 8), (unique, 0x100009... | inferred |
| 448 | 0x5d1258 | (register, 0x4068, 8) = phi((unique, 0x100009c4, 8), (unique, 0x100009cc, 8), (unique, 0x100009cc, 8)) | (register, 0x4068, 8) | (unique, 0x100009c4, 8), (unique, 0x100009cc, 8), (unique, 0x100009... | inferred |
| 449 | 0x5d1258 | (register, 0x4070, 8) = phi((unique, 0x100009dc, 8), (unique, 0x100009e4, 8), (unique, 0x100009e4, 8)) | (register, 0x4070, 8) | (unique, 0x100009dc, 8), (unique, 0x100009e4, 8), (unique, 0x100009... | inferred |
| 450 | 0x5d1258 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5d1258 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5d1258 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5d1258 | (unique, 0x10000509, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5d1258 | (unique, 0x10000519, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5d1258 | (unique, 0x10000529, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 456 | 0x5d1258 | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 457 | 0x5d1258 | (unique, 0x10000541, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 458 | 0x5d1258 | (unique, 0x10000549, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000549, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 459 | 0x5d1258 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 460 | 0x5d1258 | (unique, 0x10000561, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000561, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 461 | 0x5d1258 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5d1258 | (unique, 0x10000579, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000579, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 463 | 0x5d1258 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5d1258 | (unique, 0x10000591, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000591, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 465 | 0x5d1258 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5d1258 | (unique, 0x100005a9, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100005a9, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 467 | 0x5d1258 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5d1258 | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 469 | 0x5d1258 | (unique, 0x10000731, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5d1258 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5d1258 | (unique, 0x10000741, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 472 | 0x5d1258 | (unique, 0x10000ab4, 8) = (unique, 0x10000aac, 8) + (const, 0x2, 8) | (unique, 0x10000ab4, 8) | (unique, 0x10000aac, 8), (const, 0x2, 8) | exact |
| 473 | 0x5d1258 | (register, 0x3104, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 474 | 0x5d1258 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x4, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000509, 8), (const, 0x4, 8) | inferred |
| 475 | 0x5d1258 | (unique, 0x10000acc, 8) = (unique, 0x10000ac4, 8) + (const, 0x2, 8) | (unique, 0x10000acc, 8) | (unique, 0x10000ac4, 8), (const, 0x2, 8) | exact |
| 476 | 0x5d1258 | (register, 0x3104, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000519, 8), (const, 0x8, 8) | inferred |
| 477 | 0x5d1258 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x8, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000529, 8), (const, 0x8, 8) | inferred |
| 478 | 0x5d1258 | (unique, 0x10000ae4, 8) = (unique, 0x10000adc, 8) + (const, 0x2, 8) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x2, 8) | exact |
| 479 | 0x5d1258 | (unique, 0x10000781, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5d1258 | (unique, 0x10000afc, 8) = (unique, 0x10000af4, 8) + (const, 0x2, 8) | (unique, 0x10000afc, 8) | (unique, 0x10000af4, 8), (const, 0x2, 8) | exact |
| 481 | 0x5d1258 | (register, 0x3104, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 482 | 0x5d1258 | (unique, 0x10000799, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x4, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000581, 8), (const, 0x4, 8) | inferred |
| 483 | 0x5d1258 | (unique, 0x10000b14, 8) = (unique, 0x10000b0c, 8) + (const, 0x2, 8) | (unique, 0x10000b14, 8) | (unique, 0x10000b0c, 8), (const, 0x2, 8) | exact |
| 484 | 0x5d1258 | (register, 0x3104, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |
| 485 | 0x5d1258 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x8, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100005b1, 8), (const, 0x8, 8) | inferred |
| 486 | 0x5d1258 | (unique, 0x10000b2c, 8) = (unique, 0x10000b24, 8) + (const, 0x2, 8) | (unique, 0x10000b2c, 8) | (unique, 0x10000b24, 8), (const, 0x2, 8) | exact |
| 487 | 0x5d1258 | (unique, 0x10000aa4, 8) = cast((unique, 0x10000731, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000731, 8) | inferred |
| 488 | 0x5d1258 | (unique, 0x10000aac, 8) = cast((unique, 0x10000741, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000741, 8) | inferred |
| 489 | 0x5d1258 | (register, 0x3104, 8) = cast((unique, 0x10000ab4, 8)) | (register, 0x3104, 8) | (unique, 0x10000ab4, 8) | inferred |
| 490 | 0x5d1258 | (unique, 0x10000abc, 8) = cast((register, 0x3104, 8)) | (unique, 0x10000abc, 8) | (register, 0x3104, 8) | inferred |
| 491 | 0x5d1258 | (unique, 0x10000ac4, 8) = cast((unique, 0x10000759, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000759, 8) | inferred |
| 492 | 0x5d1258 | (register, 0x3104, 8) = cast((unique, 0x10000acc, 8)) | (register, 0x3104, 8) | (unique, 0x10000acc, 8) | inferred |
| 493 | 0x5d1258 | (unique, 0x10000ad4, 8) = cast((register, 0x3104, 8)) | (unique, 0x10000ad4, 8) | (register, 0x3104, 8) | inferred |
| 494 | 0x5d1258 | (unique, 0x10000adc, 8) = cast((unique, 0x10000771, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000771, 8) | inferred |
| 495 | 0x5d1258 | (register, 0x3104, 8) = cast((unique, 0x10000ae4, 8)) | (register, 0x3104, 8) | (unique, 0x10000ae4, 8) | inferred |
| 496 | 0x5d1258 | (unique, 0x10000aec, 8) = cast((unique, 0x10000739, 8)) | (unique, 0x10000aec, 8) | (unique, 0x10000739, 8) | inferred |
| 497 | 0x5d1258 | (unique, 0x10000af4, 8) = cast((unique, 0x10000781, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000781, 8) | inferred |
| 498 | 0x5d1258 | (register, 0x3104, 8) = cast((unique, 0x10000afc, 8)) | (register, 0x3104, 8) | (unique, 0x10000afc, 8) | inferred |
| 499 | 0x5d1258 | (unique, 0x10000b04, 8) = cast((register, 0x3104, 8)) | (unique, 0x10000b04, 8) | (register, 0x3104, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined2 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0e74\n0x5d0f8c"]
    BB1["Block 1\n0x5d1230\n0x5d1244"]
    BB2["Block 2\n0x5d0f90\n0x5d1044"]
    BB3["Block 3\n0x5d1044\n0x5d1044"]
    BB4["Block 4\n0x5d1044\n0x5d105c"]
    BB5["Block 5\n0x5d105c\n0x5d105c"]
    BB6["Block 6\n0x5d105c\n0x5d1074"]
    BB7["Block 7\n0x5d1074\n0x5d1074"]
    BB8["Block 8\n0x5d1074\n0x5d1080"]
    BB9["Block 9\n0x5d10e0\n0x5d10e0"]
    BB10["Block 10\n0x5d1084\n0x5d1094"]
    BB11["Block 11\n0x5d1098\n0x5d10a4"]
    BB12["Block 12\n0x5d10a8\n0x5d10d8"]
    BB13["Block 13\n0x5d10e4\n0x5d10f0"]
    BB14["Block 14\n0x5d11c8\n0x5d11c8"]
    BB15["Block 15\n0x5d10f4\n0x5d1110"]
    BB16["Block 16\n0x5d1114\n0x5d1120"]
    BB17["Block 17\n0x5d1124\n0x5d112c"]
    BB18["Block 18\n0x5d1130\n0x5d113c"]
    BB19["Block 19\n0x5d1140\n0x5d114c"]
    BB20["Block 20\n0x5d1150\n0x5d1150"]
    BB21["Block 21\n0x5d1258\n0x5d1288"]
    BB22["Block 22\n0x5d128c\n0x5d128c"]
    BB23["Block 23\n0x5d1154\n0x5d1174"]
    BB24["Block 24\n0x5d1178\n0x5d11c0"]
    BB25["Block 25\n0x5d11cc\n0x5d1244"]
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
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0e74 | 0x5d0f8c | 0 | 2 |
| 1 | 0x5d1230 | 0x5d1244 | 1 | 0 |
| 2 | 0x5d0f90 | 0x5d1044 | 1 | 2 |
| 3 | 0x5d1044 | 0x5d1044 | 1 | 1 |
| 4 | 0x5d1044 | 0x5d105c | 2 | 2 |
| 5 | 0x5d105c | 0x5d105c | 1 | 1 |
| 6 | 0x5d105c | 0x5d1074 | 2 | 2 |
| 7 | 0x5d1074 | 0x5d1074 | 1 | 1 |
| 8 | 0x5d1074 | 0x5d1080 | 2 | 2 |
| 9 | 0x5d10e0 | 0x5d10e0 | 1 | 1 |
| 10 | 0x5d1084 | 0x5d1094 | 1 | 2 |
| 11 | 0x5d1098 | 0x5d10a4 | 1 | 1 |
| 12 | 0x5d10a8 | 0x5d10d8 | 2 | 2 |
| 13 | 0x5d10e4 | 0x5d10f0 | 3 | 2 |
| 14 | 0x5d11c8 | 0x5d11c8 | 1 | 1 |
| 15 | 0x5d10f4 | 0x5d1110 | 1 | 2 |
| 16 | 0x5d1114 | 0x5d1120 | 1 | 2 |
| 17 | 0x5d1124 | 0x5d112c | 1 | 2 |
| 18 | 0x5d1130 | 0x5d113c | 1 | 2 |
| 19 | 0x5d1140 | 0x5d114c | 1 | 2 |
| 20 | 0x5d1150 | 0x5d1150 | 2 | 1 |
| 21 | 0x5d1258 | 0x5d1288 | 3 | 2 |
| 22 | 0x5d128c | 0x5d128c | 1 | 2 |
| 23 | 0x5d1154 | 0x5d1174 | 3 | 1 |
| 24 | 0x5d1178 | 0x5d11c0 | 2 | 2 |
| 25 | 0x5d11cc | 0x5d1244 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0e74\n0x5d0ebf"]
    BB1["Block 1\n0x5d0ec0\n0x5d0edb"]
    BB2["Block 2\n0x5d0edc\n0x5d0efb"]
    BB3["Block 3\n0x5d0efc\n0x5d0f17"]
    BB4["Block 4\n0x5d0f18\n0x5d0f37"]
    BB5["Block 5\n0x5d0f38\n0x5d0f53"]
    BB6["Block 6\n0x5d0f54\n0x5d0f8f"]
    BB7["Block 7\n0x5d0f90\n0x5d1083"]
    BB8["Block 8\n0x5d1084\n0x5d1097"]
    BB9["Block 9\n0x5d1098\n0x5d10a7"]
    BB10["Block 10\n0x5d10a8\n0x5d10db"]
    BB11["Block 11\n0x5d10dc\n0x5d10df"]
    BB12["Block 12\n0x5d10e0\n0x5d10e3"]
    BB13["Block 13\n0x5d10e4\n0x5d10f3"]
    BB14["Block 14\n0x5d10f4\n0x5d1113"]
    BB15["Block 15\n0x5d1114\n0x5d1123"]
    BB16["Block 16\n0x5d1124\n0x5d112f"]
    BB17["Block 17\n0x5d1130\n0x5d113f"]
    BB18["Block 18\n0x5d1140\n0x5d114f"]
    BB19["Block 19\n0x5d1150\n0x5d1153"]
    BB20["Block 20\n0x5d1154\n0x5d1177"]
    BB21["Block 21\n0x5d1178\n0x5d11c3"]
    BB22["Block 22\n0x5d11c4\n0x5d11c7"]
    BB23["Block 23\n0x5d11c8\n0x5d11cb"]
    BB24["Block 24\n0x5d11cc\n0x5d122f"]
    BB25["Block 25\n0x5d1230\n0x5d1247"]
    BB26["Block 26\n0x5d1248\n0x5d1257"]
    BB27["Block 27\n0x5d1258\n0x5d128b"]
    BB28["Block 28\n0x5d128c\n0x5d128f"]
    BB29["Block 29\n0x5d1290\n0x5d1293"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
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
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB20
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d0e74 | 0x5d0ebf | 19 |
| 1 | 0x5d0ec0 | 0x5d0edb | 7 |
| 2 | 0x5d0edc | 0x5d0efb | 8 |
| 3 | 0x5d0efc | 0x5d0f17 | 7 |
| 4 | 0x5d0f18 | 0x5d0f37 | 8 |
| 5 | 0x5d0f38 | 0x5d0f53 | 7 |
| 6 | 0x5d0f54 | 0x5d0f8f | 15 |
| 7 | 0x5d0f90 | 0x5d1083 | 61 |
| 8 | 0x5d1084 | 0x5d1097 | 5 |
| 9 | 0x5d1098 | 0x5d10a7 | 4 |
| 10 | 0x5d10a8 | 0x5d10db | 13 |
| 11 | 0x5d10dc | 0x5d10df | 1 |
| 12 | 0x5d10e0 | 0x5d10e3 | 1 |
| 13 | 0x5d10e4 | 0x5d10f3 | 4 |
| 14 | 0x5d10f4 | 0x5d1113 | 8 |
| 15 | 0x5d1114 | 0x5d1123 | 4 |
| 16 | 0x5d1124 | 0x5d112f | 3 |
| 17 | 0x5d1130 | 0x5d113f | 4 |
| 18 | 0x5d1140 | 0x5d114f | 4 |
| 19 | 0x5d1150 | 0x5d1153 | 1 |
| 20 | 0x5d1154 | 0x5d1177 | 9 |
| 21 | 0x5d1178 | 0x5d11c3 | 19 |
| 22 | 0x5d11c4 | 0x5d11c7 | 1 |
| 23 | 0x5d11c8 | 0x5d11cb | 1 |
| 24 | 0x5d11cc | 0x5d122f | 25 |
| 25 | 0x5d1230 | 0x5d1247 | 6 |
| 26 | 0x5d1248 | 0x5d1257 | 4 |
| 27 | 0x5d1258 | 0x5d128b | 13 |
| 28 | 0x5d128c | 0x5d128f | 1 |
| 29 | 0x5d1290 | 0x5d1293 | 1 |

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
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 18 | 21 |
| 21 | 22 |
| 16 | 23 |
| 23 | 24 |
| 13 | 25 |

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
| global_write | addr: (unique, 0x100009f4, 8) |
| global_write | addr: (unique, 0x100008c2, 8) |
| global_write | addr: (unique, 0x100008e2, 8) |
| global_write | addr: (unique, 0x10000902, 8) |
| global_write | addr: (unique, 0x10000922, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100009fc, 8) |
| global_write | addr: (unique, 0x10000942, 8) |
| global_write | addr: (unique, 0x10000962, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000a34, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000a5c, 8) |
| global_write | addr: (unique, 0x10000a64, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModelVer2["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller --> LoadCollisionModelVer2
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModelVer2
    CBoundingBox_callee["CBoundingBox"]
    LoadCollisionModelVer2 -->|"call"| CBoundingBox_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer2 -->|"call"| memcpy_callee
    Malloc_callee["Malloc"]
    LoadCollisionModelVer2 -->|"call"| Malloc_callee
    memcpy_callee["memcpy"]
    LoadCollisionModelVer2 -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer2 -->|"call"| malloc_callee
    GetNoVectors_callee["GetNoVectors"]
    LoadCollisionModelVer2 -->|"call"| GetNoVectors_callee
    malloc_callee["malloc"]
    LoadCollisionModelVer2 -->|"call"| malloc_callee
    None_callee[""]
    LoadCollisionModelVer2 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer2 -->|"call"| None_callee
    None_callee[""]
    LoadCollisionModelVer2 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x325ce0` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBoundingBox` | `CBoundingBox` | `0x326580` | `0x5d0e9c` | No | Yes | CBoundingBox |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d0eac` | No | Yes | memcpy |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d0f9c` | No | Yes | Malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5d0fb8` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d108c` | No | Yes | malloc |
| `GetNoVectors` | `CCollisionData` | `0x32b9b0` | `0x5d10f8` | No | Yes | GetNoVectors |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d1108` | No | Yes | malloc |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d126c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1270` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d1278` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f20` | — | — | DATA | No | Yes |
| `0x325cec` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878450` | — | — | INDIRECTION | No | Yes |
| `0x8cf290` | — | — | DATA | No | Yes |
| `0x5d09f8` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

