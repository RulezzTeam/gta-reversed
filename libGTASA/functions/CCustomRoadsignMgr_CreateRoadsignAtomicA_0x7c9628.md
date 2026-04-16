# Function: `CreateRoadsignAtomicA`

> **Qualified Name:** `CCustomRoadsignMgr::CreateRoadsignAtomicA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9628` |
| **Signature** | `RpAtomic * CreateRoadsignAtomicA(float fRsWidth, float fRsHeight, int32 nNumLines, char * RoadsignText1, char * RoadsignText2, char * RoadsignText3, char * RoadsignText4, int32 nNumLettersInLine, uint8 nPalID)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x7c9628` .. `0x7c9b47` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:721
DWARF DIE: 121e13b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9628
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * CreateRoadsignAtomicA(float fRsWidth, float fRsHeight, int32 nNumLines, char * RoadsignText1, char * RoadsignText2, char * RoadsignText3, char * RoadsignText4, int32 nNumLettersInLine, uint8 nPalID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialCreate @ 0x319fd0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CreateRoadsignTexture @ 0x7c9168 | CCustomRoadsignMgr
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RpGeometryCreate @ 0x32de30 | (global)
 * CALLEE: RpMaterialDestroy @ 0x32d4b0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RpGeometryTriangleSetVertexIndices @ 0x322ff0 | (global)
 * CALLEE: RpGeometryTriangleSetMaterial @ 0x330d80 | (global)
 * CALLEE: RpMorphTargetCalcBoundingSphere @ 0x31dd20 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * CALLEE: RpAtomicCreate @ 0x329870 | (global)
 * CALLEE: RpAtomicSetGeometry @ 0x32f7e0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: RpMaterial *[4] | RpMaterial *[4
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: char *[4] | char *[4
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* CustomRoadsignMgr.cpp:721
   DWARF DIE: 121e13b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic *
CCustomRoadsignMgr::CreateRoadsignAtomicA
          (float fRsWidth,float fRsHeight,int32 nNumLines,char *RoadsignText1,char *RoadsignText2,
          char *RoadsignText3,char *RoadsignText4,int32 nNumLettersInLine,uint8 nPalID)

{
  RpTriangle *pRVar1;
  byte bVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar3;
  RpMaterial *pRVar4;
  RwTexture *texture;
  RpGeometry *geometry;
  RpAtomic *atomic;
  RpAtomic *pRVar5;
  RwFrame *frame;
  RpMorphTarget *morphTarget;
  RwTexCoords *pRVar6;
  uint uVar7;
  ulong uVar8;
  RwTexCoords *pRVar9;
  long lVar10;
  RwV3d *pRVar11;
  RpMaterial **ppRVar12;
  RwUInt16 vert3;
  long lVar13;
  ulong uVar14;
  RpTriangle *pRVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  RpMaterial *local_b0 [4];
  char *local_90 [4];
  
                    /* Unresolved local var: char *[4] pTextsTab@[DW_OP_breg31(sp): +64]
                       Unresolved local var: RpMaterial *[4] pMaterials@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwV3d scale@[???]
                       Unresolved local var: int32 numVerts@[???]
                       Unresolved local var: int32 numTris@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: CVector[4] vtab@[???]
                       Unresolved local var: float SCALE_Z@[???]
                       Unresolved local var: float SCALE_Y@[???]
                       Unresolved local var: float SCALE_X@[???]
                       Unresolved local var: RpMorphTarget * pMorphTarget@[???]
                       Unresolved local var: RwV3d * verts@[???]
                       Unresolved local var: float LineHeight@[???]
                       Unresolved local var: RwTexCoords * texCoord@[???]
                       Unresolved local var: RpTriangle * tlist@[???]
                       Unresolved local var: RwSphere boundingSphere@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwRGBA * prelitColors@[???] */
  uVar14 = (ulong)(uint)nNumLines;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  local_b0[1] = (RpMaterial *)0x0;
  local_b0[0] = (RpMaterial *)0x0;
  local_b0[3] = (RpMaterial *)0x0;
  local_b0[2] = (RpMaterial *)0x0;
  local_90[0] = RoadsignText1;
  local_90[1] = RoadsignText2;
  local_90[2] = RoadsignText3;
  local_90[3] = RoadsignText4;
  if (0 < nNumLines) {
    lVar13 = 0;
    bVar2 = nPalID - 1;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpMaterial * pMaterial@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: RwSurfaceProperties surfProp@[???]
                       Unresolved local var: CRGBA matColor@[???] */
      pRVar4 = RpMaterialCreate();
      if (pRVar4 == (RpMaterial *)0x0) goto LAB_007c98e4;
      CRGBA::CRGBA((CRGBA *)&local_c0.field_0,0xff,0xff,0xff,0xff);
      local_c0.field_0.green = bVar2 * -0x80;
      local_c0.field_0.red = (RwUInt8)(0xff8000 >> (ulong)((bVar2 & 3) << 3));
      if (2 < bVar2) {
        local_c0.field_0.red = 0xff;
        local_c0.field_0.green = 0xff;
      }
      aVar3.field_0.green = local_c0.field_0.green;
      aVar3.field_0.red = local_c0.field_0.red;
      aVar3.field_0.blue = local_c0.field_0.green;
      aVar3.field_0.alpha = local_c0.field_0.alpha;
      (pRVar4->color).super_RwRGBA_Base.field_0 = aVar3;
      local_c0.field_0.blue = local_c0.field_0.green;
      texture = CreateRoadsignTexture(local_90[lVar13],nNumLettersInLine);
      if (texture == (RwTexture *)0x0) goto LAB_007c98e4;
      RpMaterialSetTexture(pRVar4,texture);
      RwTextureDestroy(texture);
      (pRVar4->surfaceProps).ambient = 0.3;
      (pRVar4->surfaceProps).specular = 0.3;
      (pRVar4->surfaceProps).diffuse = 0.7;
      local_b0[lVar13] = pRVar4;
      lVar13 = lVar13 + 1;
    } while (lVar13 < nNumLines);
  }
  geometry = RpGeometryCreate(nNumLines << 2,nNumLines << 1,0x4e);
  if (geometry == (RpGeometry *)0x0) {
LAB_007c98e4:
    if (local_b0[0] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[0]);
    }
    if (local_b0[1] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[1]);
    }
    if (local_b0[2] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[2]);
    }
    if (local_b0[3] == (RpMaterial *)0x0) {
      return (RpAtomic *)0x0;
    }
    RpMaterialDestroy(local_b0[3]);
    return (RpAtomic *)0x0;
  }
  morphTarget = geometry->morphTarget;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (nNumLines < 1) goto LAB_007c9a34;
  fVar17 = fRsHeight / (float)nNumLines;
  fVar18 = fRsWidth * 0.0;
  fVar21 = fVar17 * 0.95;
  lVar13 = 0;
  uVar8 = 0;
  fVar19 = fRsWidth * -0.5 + fVar18;
  fVar20 = fRsWidth * -0.5 + fRsWidth;
  pRVar11 = morphTarget->verts + 2;
  fVar22 = fVar21 * 0.0;
  do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwV3d trans@[???]
                       Unresolved local var: float TRANS_Y@[???]
                       Unresolved local var: RwV3d * currVerts@[???] */
    pRVar11[-2].z = 0.0;
    pRVar11[-1].z = 0.0;
    pRVar11->z = 0.0;
    pRVar11[1].z = 0.0;
    pRVar11[-2].x = fVar18;
    pRVar11[-2].y = fVar22;
    pRVar11[-1].x = fRsWidth;
    pRVar11[-1].y = fVar22;
    pRVar11->x = fRsWidth;
    pRVar11->y = fVar21;
    pRVar11[1].x = fVar18;
    pRVar11[1].y = fVar21;
    uVar7 = (uint)uVar8;
    fVar23 = 0.0;
    switch(nNumLines) {
    case 1:
      fVar23 = fVar17 * -0.5;
      break;
    case 2:
      fVar23 = -fVar17;
      if ((uVar7 != 1) && (fVar23 = 0.0, uVar7 == 0)) {
switchD_007c9874_caseD_1:
        fVar23 = fVar17 * 0.0;
      }
      break;
    case 3:
      fVar23 = 0.0;
      if (uVar7 < 3) {
        fVar23 = fVar17 * *(float *)(&UNK_00864110 + (lVar13 >> 0x1e));
      }
      break;
    case 4:
      fVar23 = fVar17;
      switch(uVar8 & 0xffffffff) {
      case 1:
        goto switchD_007c9874_caseD_1;
      case 2:
        fVar23 = -fVar17;
        break;
      case 3:
        fVar23 = fVar17 * -2.0;
      }
    }
    uVar8 = uVar8 + 1;
    pRVar11[-2].z = 0.0;
    pRVar11[-1].z = 0.0;
    pRVar11->z = 0.0;
    pRVar11[1].z = 0.0;
    lVar13 = lVar13 + 0x100000000;
    pRVar11[-2].x = fVar19;
    pRVar11[-2].y = fVar23 + fVar22;
    pRVar11[-1].x = fVar20;
    pRVar11[-1].y = fVar23 + fVar22;
    pRVar11->x = fVar20;
    pRVar11->y = fVar23 + fVar21;
    pRVar11[1].x = fVar19;
    pRVar11[1].y = fVar23 + fVar21;
    pRVar11 = pRVar11 + 4;
  } while (uVar14 != uVar8);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (nNumLines < 1) goto LAB_007c9a34;
  pRVar6 = geometry->texCoords[0];
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwTexCoords * currTC@[???] */
  if (nNumLines == 1) {
    lVar13 = 0;
LAB_007c9950:
    pRVar6 = pRVar6 + lVar13 * 4 + 2;
    lVar13 = uVar14 - lVar13;
    do {
      pRVar6[-1].u = 1.0;
      pRVar6[-1].v = 1.0;
      pRVar6[-2].u = 0.0;
      pRVar6[-2].v = 1.0;
      pRVar6[1].u = 0.0;
      pRVar6[1].v = 0.0;
      pRVar6->u = 1.0;
      pRVar6->v = 0.0;
      lVar13 = lVar13 + -1;
      pRVar6 = pRVar6 + 4;
    } while (lVar13 != 0);
  }
  else {
    lVar13 = uVar14 - (nNumLines & 1);
    if (lVar13 == 0) goto LAB_007c9950;
    pRVar9 = pRVar6 + 4;
    lVar10 = lVar13;
    do {
      pRVar9[-3].u = 1.0;
      pRVar9[-3].v = 1.0;
      pRVar9[-4].u = 0.0;
      pRVar9[-4].v = 1.0;
      pRVar9[-1].u = 0.0;
      pRVar9[-1].v = 0.0;
      pRVar9[-2].u = 1.0;
      pRVar9[-2].v = 0.0;
      pRVar9[1].u = 1.0;
      pRVar9[1].v = 1.0;
      pRVar9->u = 0.0;
      pRVar9->v = 1.0;
      pRVar9[3].u = 0.0;
      pRVar9[3].v = 0.0;
      pRVar9[2].u = 1.0;
      pRVar9[2].v = 0.0;
      lVar10 = lVar10 + -2;
      pRVar9 = pRVar9 + 8;
    } while (lVar10 != 0);
    if ((nNumLines & 1U) != 0) goto LAB_007c9950;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < nNumLines) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwRGBA * currCol@[???] */
    memset(geometry->preLitLum,0xff,(ulong)(nNumLines - 1) * 0x10 + 0x10);
    pRVar15 = geometry->triangles;
    lVar13 = 0;
    iVar16 = 1;
    vert3 = 3;
    ppRVar12 = local_b0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
      pRVar1 = (RpTriangle *)((long)pRVar15->vertIndex + (lVar13 >> 0x1d));
      RpGeometryTriangleSetVertexIndices(geometry,pRVar1,vert3 - 3,vert3 - 2,vert3 - 1);
      RpGeometryTriangleSetMaterial(geometry,pRVar1,*ppRVar12);
      pRVar1 = pRVar15 + iVar16;
      RpGeometryTriangleSetVertexIndices(geometry,pRVar1,vert3 - 3,vert3 - 1,vert3);
      pRVar4 = *ppRVar12;
      RpGeometryTriangleSetMaterial(geometry,pRVar1,pRVar4);
      RpMaterialDestroy(pRVar4);
      *ppRVar12 = (RpMaterial *)0x0;
      iVar16 = iVar16 + 2;
      lVar13 = lVar13 + 0x200000000;
      uVar14 = uVar14 - 1;
      vert3 = vert3 + 4;
      ppRVar12 = ppRVar12 + 1;
    } while (uVar14 != 0);
  }
LAB_007c9a34:
  RpMorphTargetCalcBoundingSphere(morphTarget,(RwSphere *)&local_c0.field_0);
  *(undefined8 *)&(morphTarget->boundingSphere).center.z = uStack_b8;
  (morphTarget->boundingSphere).center.x =
       (RwReal)CONCAT13(local_c0.field_0.alpha,
                        CONCAT12(local_c0.field_0.blue,
                                 CONCAT11(local_c0.field_0.green,local_c0.field_0.red)));
  (morphTarget->boundingSphere).center.y = (RwReal)uStack_bc;
  RpGeometryUnlock(geometry);
  atomic = RpAtomicCreate();
  if (atomic == (RpAtomic *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???] */
    if (local_b0[0] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[0]);
    }
    if (local_b0[1] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[1]);
    }
    if (local_b0[2] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[2]);
    }
    if (local_b0[3] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[3]);
    }
    RpGeometryDestroy(geometry);
  }
  else {
    pRVar5 = RpAtomicSetGeometry(atomic,geometry,0);
    if (pRVar5 != (RpAtomic *)0x0) {
      RpGeometryDestroy(geometry);
      (atomic->object).object.flags = '\x04';
      frame = RwFrameCreate();
      RwFrameSetIdentity(frame);
      RpAtomicSetFrame(atomic,frame);
      return atomic;
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
    if (local_b0[0] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[0]);
    }
    if (local_b0[1] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[1]);
    }
    if (local_b0[2] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[2]);
    }
    if (local_b0[3] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_b0[3]);
    }
    RpGeometryDestroy(geometry);
    RpAtomicDestroy(atomic);
  }
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9628` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000084f, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c9628` | **CAST** | `(unique, 0x1000084f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7c966c` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7c966c` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7c966c` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c966c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7c9670` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 7 | `0x7c9670` | **CBRANCH** | `` | `(ram, 0x7c9740, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c9670` | **COPY** | `(unique, 0x1000080b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 9 | `0x7c9670` | **COPY** | `(unique, 0x1000081b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c9670` | **COPY** | `(unique, 0x1000082b, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c9670` | **COPY** | `(unique, 0x1000083b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 12 | `0x7c967c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7c9684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7c9688` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(register, 0x4030, 1), (const, 0x1, 1)` | Integer subtraction |
| 15 | `0x7c968c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x78c00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7c9690` | **INT_MULT** | `(unique, 0x4fd00, 1)` | `(unique, 0x78c00, 1), (const, 0x80, 1)` | Integer multiplication |
| 17 | `0x7c969c` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x1000027f, 4), (const, 0x3, 4)` | Left bit shift |
| 18 | `0x7c969c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7c969c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xff8000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 20 | `0x7c969c` | **INT_AND** | `(unique, 0x1000027f, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Bitwise AND |
| 21 | `0x7c969c` | **SUBPIECE** | `(unique, 0x50400, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7c96a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319fd0, 8)` | Direct function call |
| 23 | `0x7c96a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7c96a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c96a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7c96ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x7c96ac` | **CBRANCH** | `` | `(ram, 0x7c98e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7c96b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7c96c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000085b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 56 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c96c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c96c4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c96c4` | **CAST** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 72 | `0x7c96c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x78c00, 1)` | Unsigned integer less-than (<) |
| 73 | `0x7c96cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7c96cc` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 75 | `0x7c96cc` | **COPY** | `(unique, 0x10000808, 1)` | `(unique, 0x4fd00, 1)` | Direct copy/assignment of a value |
| 76 | `0x7c96cc` | **COPY** | `(unique, 0x10000809, 1)` | `(unique, 0x50400, 1)` | Direct copy/assignment of a value |
| 77 | `0x7c96d0` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 78 | `0x7c96d0` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x10000808, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c96d0` | **MULTIEQUAL** | `(unique, 0x10000293, 1)` | `(unique, 0x10000809, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c96e0` | **PIECE** | `(unique, 0x10000294, 2)` | `(unique, 0x10000295, 1), (unique, 0x10000294, 1)` | Concatenate two values into a larger one |
| 81 | `0x7c96e0` | **PIECE** | `(unique, 0x10000294, 3)` | `(unique, 0x10000296, 1), (unique, 0x10000294, 2)` | Concatenate two values into a larger one |
| 82 | `0x7c96e0` | **PIECE** | `(unique, 0x10000294, 4)` | `(unique, 0x10000297, 1), (unique, 0x10000294, 3)` | Concatenate two values into a larger one |
| 83 | `0x7c96e0` | **COPY** | `(unique, 0x10000297, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 84 | `0x7c96e0` | **COPY** | `(unique, 0x10000296, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 85 | `0x7c96e0` | **COPY** | `(unique, 0x10000295, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 86 | `0x7c96e0` | **COPY** | `(unique, 0x10000294, 1)` | `(unique, 0x10000293, 1)` | Direct copy/assignment of a value |
| 87 | `0x7c96e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x10000294, 4)` | Store value to memory address |
| 88 | `0x7c96e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c96e8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7c96e8` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7c96ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x7c96ec` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7c96ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000301, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7c96f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c9168, 8), (register, 0x4000, 8), (register, 0x4028, 4)` | Direct function call |
| 95 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(unique, 0x10000293, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(unique, 0x3cc00, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(unique, 0x1000080a, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c96f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c96f0` | **COPY** | `(unique, 0x1000080a, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 110 | `0x7c96f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x7c96f8` | **CBRANCH** | `` | `(ram, 0x7c98e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7c9704` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c9704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c970c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c970c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c9718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 143 | `0x7c9718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7c9718` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7c972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 146 | `0x7c972c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7c972c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7c972c` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7c972c` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7c972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000624, 8), (const, 0x3f333333, 4)` | Store value to memory address |
| 151 | `0x7c9730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 152 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c9730` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c9730` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7c9730` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000339, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7c9734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x7c973c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 164 | `0x7c973c` | **CBRANCH** | `` | `(ram, 0x7c96a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7c9740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7c9748` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 180 | `0x7c974c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Left bit shift |
| 181 | `0x7c9750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de30, 8), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (cons...` | Direct function call |
| 182 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c9750` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c9758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x7c9758` | **CBRANCH** | `` | `(ram, 0x7c98e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7c975c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x7c975c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c9768` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 201 | `0x7c9768` | **CBRANCH** | `` | `(ram, 0x7c9a34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7c9778` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 203 | `0x7c977c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x7c977c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7c9788` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 206 | `0x7c9798` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 207 | `0x7c979c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 208 | `0x7c97a0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 209 | `0x7c97a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x7c97ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x7c97c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 212 | `0x7c97c4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 213 | `0x7c97c8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 214 | `0x7c97cc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 215 | `0x7c97d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 216 | `0x7c97d4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 217 | `0x7c97d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7c97dc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 219 | `0x7c97e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7c97e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7c97e4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7c97e8` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x7c97ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x7c97ec` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7c97ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7c97f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 227 | `0x7c97f0` | **PTRADD** | `(unique, 0x10000371, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7c97f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7c97f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x7c97f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7c97f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x7c97f8` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7c97f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7c97fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 235 | `0x7c97fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 236 | `0x7c97fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7c97fc` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7c97fc` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7c97fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7c9800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 241 | `0x7c9800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 242 | `0x7c9800` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7c9800` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7c9800` | **PTRADD** | `(unique, 0x100003c9, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7c9800` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7c9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x7c9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 248 | `0x7c9804` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7c9804` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7c9808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 251 | `0x7c9808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 252 | `0x7c9808` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7c9808` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7c9808` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7c9808` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7c9818` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 257 | `0x7c9818` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x7c9818` | **COPY** | `(unique, 0x100007e4, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 259 | `0x7c9820` | **BRANCH** | `` | `(ram, 0x7c988c, 1)` | Unconditional jump to target address |
| 260 | `0x7c9820` | **COPY** | `(unique, 0x100007fc, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 261 | `0x7c9824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 262 | `0x7c982c` | **CBRANCH** | `` | `(ram, 0x7c988c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7c982c` | **COPY** | `(unique, 0x100007f4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 264 | `0x7c9830` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x7c9834` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x7c9834` | **CBRANCH** | `` | `(ram, 0x7c9878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7c9840` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x7c9844` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 269 | `0x7c9844` | **CBRANCH** | `` | `(ram, 0x7c988c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7c9844` | **COPY** | `(unique, 0x100007ec, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 271 | `0x7c9848` | **INT_SRIGHT** | `(register, 0x4080, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Signed (arithmetic) right bit shift |
| 272 | `0x7c984c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002c9, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7c984c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 274 | `0x7c984c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0x864110, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7c984c` | **CAST** | `(unique, 0x10000863, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 276 | `0x7c9850` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 277 | `0x7c9854` | **BRANCH** | `` | `(ram, 0x7c988c, 1)` | Unconditional jump to target address |
| 278 | `0x7c9854` | **COPY** | `(unique, 0x100007f0, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 279 | `0x7c9864` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 280 | `0x7c9874` | **BRANCHIND** | `` | `(register, 0x4080, 8)` | Indirect (computed) branch; target from register/memory |
| 281 | `0x7c9874` | **COPY** | `(unique, 0x100007e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 282 | `0x7c987c` | **BRANCH** | `` | `(ram, 0x7c988c, 1)` | Unconditional jump to target address |
| 283 | `0x7c987c` | **COPY** | `(unique, 0x100007f8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 284 | `0x7c9884` | **BRANCH** | `` | `(ram, 0x7c988c, 1)` | Unconditional jump to target address |
| 285 | `0x7c9884` | **COPY** | `(unique, 0x10000804, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 286 | `0x7c9888` | **COPY** | `(unique, 0x10000800, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 287 | `0x7c988c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point addition |
| 288 | `0x7c988c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c9890` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point addition |
| 290 | `0x7c9894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 291 | `0x7c9898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x7c9898` | **PTRADD** | `(unique, 0x10000409, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7c9898` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7c989c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x7c989c` | **PTRADD** | `(unique, 0x10000419, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7c989c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000419, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7c98a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x7c98a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7c98a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x7c98a4` | **PTRADD** | `(unique, 0x10000431, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7c98a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7c98a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 303 | `0x7c98ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 304 | `0x7c98ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 305 | `0x7c98ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7c98ac` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7c98ac` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7c98ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7c98b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 310 | `0x7c98b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 311 | `0x7c98b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7c98b0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7c98b0` | **PTRADD** | `(unique, 0x10000471, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7c98b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7c98b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 316 | `0x7c98b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 317 | `0x7c98b4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7c98b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7c98b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 320 | `0x7c98b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 321 | `0x7c98b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7c98b8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7c98b8` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7c98b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7c98bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 326 | `0x7c98c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7c98c4` | **CBRANCH** | `` | `(ram, 0x7c97e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7c98c8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 329 | `0x7c98c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x7c98cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 331 | `0x7c98cc` | **CBRANCH** | `` | `(ram, 0x7c9a34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x7c98d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x7c98d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7c98d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 335 | `0x7c98d8` | **CBRANCH** | `` | `(ram, 0x7c9918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7c98dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x7c98e0` | **BRANCH** | `` | `(ram, 0x7c9950, 1)` | Unconditional jump to target address |
| 338 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7c98e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7c98e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x7c98e8` | **CBRANCH** | `` | `(ram, 0x7c98f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7c98ec` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff50, 8)` | Direct function call |
| 352 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c98ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7c98f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7c98f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 375 | `0x7c98f4` | **CBRANCH** | `` | `(ram, 0x7c98fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7c98f8` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff58, 8)` | Direct function call |
| 377 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c98f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7c98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7c9900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 400 | `0x7c9900` | **CBRANCH** | `` | `(ram, 0x7c9908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 401 | `0x7c9904` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 402 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c9904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7c9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7c990c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 425 | `0x7c990c` | **CBRANCH** | `` | `(ram, 0x7c9b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x7c9910` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff68, 8)` | Direct function call |
| 427 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c9910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c9918` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 439 | `0x7c9918` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x7c9918` | **INT_AND** | `(unique, 0x100002c5, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 441 | `0x7c991c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8)` | Integer subtraction |
| 442 | `0x7c9920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 443 | `0x7c9920` | **CBRANCH** | `` | `(ram, 0x7c9950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7c9934` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7c9938` | **COPY** | `(unique, 0x100007bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 446 | `0x7c9938` | **COPY** | `(unique, 0x100007cc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 447 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000634, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 448 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000654, 8), (const, 0x0, 4)` | Store value to memory address |
| 449 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000674, 8), (const, 0x0, 4)` | Store value to memory address |
| 450 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 451 | `0x7c993c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100007bc, 8), (unique, 0x100007c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7c993c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100007cc, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7c993c` | **PTRADD** | `(unique, 0x1000062c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7c993c` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000644, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 458 | `0x7c993c` | **PTRADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7c993c` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 463 | `0x7c993c` | **PTRADD** | `(unique, 0x1000066c, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7c993c` | **PTRADD** | `(unique, 0x1000067c, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 4)` | Store value to memory address |
| 468 | `0x7c993c` | **PTRADD** | `(unique, 0x1000068c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7c993c` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7c993c` | **PTRADD** | `(unique, 0x1000069c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x7c993c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7c993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 473 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 474 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 475 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 476 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000704, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 477 | `0x7c9940` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x7c9940` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7c9940` | **PTRADD** | `(unique, 0x100006bc, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 483 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 486 | `0x7c9940` | **PTRADD** | `(unique, 0x100006dc, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7c9940` | **PTRADD** | `(unique, 0x100006ec, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x7c9940` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 491 | `0x7c9940` | **PTRADD** | `(unique, 0x100006fc, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x7c9940` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7c9940` | **PTRADD** | `(unique, 0x1000070c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7c9940` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7c9940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000714, 8), (const, 0x0, 4)` | Store value to memory address |
| 496 | `0x7c9944` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 497 | `0x7c9948` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 498 | `0x7c9948` | **CBRANCH** | `` | `(ram, 0x7c993c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7c9948` | **COPY** | `(unique, 0x100007c4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 500 | `0x7c994c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 501 | `0x7c994c` | **CBRANCH** | `` | `(ram, 0x7c997c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 502 | `0x7c9950` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7c9964` | **INT_MULT** | `(unique, 0x10000511, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 504 | `0x7c9964` | **INT_ADD** | `(unique, 0x10000519, 8)` | `(unique, 0x10000511, 8), (const, 0x2, 8)` | Integer addition |
| 505 | `0x7c9964` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x10000519, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7c9968` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8)` | Integer subtraction |
| 507 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000724, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 508 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000744, 8), (const, 0x0, 4)` | Store value to memory address |
| 509 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000764, 8), (const, 0x0, 4)` | Store value to memory address |
| 510 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 511 | `0x7c996c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7c996c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7c996c` | **PTRADD** | `(unique, 0x1000071c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7c996c` | **PTRADD** | `(unique, 0x1000072c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000734, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 518 | `0x7c996c` | **PTRADD** | `(unique, 0x1000073c, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7c996c` | **PTRADD** | `(unique, 0x1000074c, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000754, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 523 | `0x7c996c` | **PTRADD** | `(unique, 0x1000075c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000075c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7c996c` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000774, 8), (const, 0x0, 4)` | Store value to memory address |
| 528 | `0x7c996c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7c996c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7c996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000784, 8), (const, 0x0, 4)` | Store value to memory address |
| 531 | `0x7c9970` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 532 | `0x7c9974` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7c9978` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x7c9978` | **CBRANCH** | `` | `(ram, 0x7c996c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 535 | `0x7c9980` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 536 | `0x7c9980` | **CBRANCH** | `` | `(ram, 0x7c9a34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x7c9984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x7c9984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7c9988` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 540 | `0x7c998c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 541 | `0x7c9994` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xff, 4), (unique,...` | Direct function call |
| 542 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c9994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c9998` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x7c9998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7c999c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 559 | `0x7c99a0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 560 | `0x7c99a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7c99a8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 562 | `0x7c99a8` | **COPY** | `(unique, 0x100007d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 563 | `0x7c99ac` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40d0, 8), (const, 0x1d, 4)` | Signed (arithmetic) right bit shift |
| 564 | `0x7c99ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100007d4, 8), (unique, 0x100007dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c99ac` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c99ac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c99ac` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7c99ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7c99ac` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7c99ac` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7c99ac` | **INT_ADD** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (unique, 0x8c00, 8)` | Integer addition |
| 585 | `0x7c99ac` | **CAST** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 586 | `0x7c99ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 587 | `0x7c99b0` | **INT_SUB** | `(register, 0x4010, 2)` | `(register, 0x40a8, 2), (const, 0x3, 2)` | Integer subtraction |
| 588 | `0x7c99b4` | **INT_SUB** | `(register, 0x4020, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer subtraction |
| 589 | `0x7c99b8` | **INT_SUB** | `(register, 0x4018, 2)` | `(register, 0x40a8, 2), (const, 0x2, 2)` | Integer subtraction |
| 590 | `0x7c99cc` | **CALL** | `` | `(ram, 0x322ff0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 591 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c99cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c99d0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 606 | `0x7c99dc` | **CALL** | `` | `(ram, 0x330d80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 607 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c99dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c99e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 622 | `0x7c99e0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x7c99f8` | **CALL** | `` | `(ram, 0x322ff0, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 624 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c99f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c99fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 639 | `0x7c9a0c` | **CALL** | `` | `(ram, 0x330d80, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 640 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c9a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c9a14` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x40b8, 8)` | Direct function call |
| 655 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c9a14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c9a1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 670 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c9a1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c9a1c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x7c9a20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer addition |
| 680 | `0x7c9a24` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (const, 0x200000000, 8)` | Integer addition |
| 681 | `0x7c9a28` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 682 | `0x7c9a2c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x4, 2)` | Integer addition |
| 683 | `0x7c9a30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x7c9a30` | **CBRANCH** | `` | `(ram, 0x7c99ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 685 | `0x7c9a30` | **COPY** | `(unique, 0x100007dc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 686 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7c9a34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c9a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7c9a40` | **CALL** | `` | `(ram, 0x31dd20, 8), (register, 0x4040, 8), (unique, 0x10000883, 8)` | Direct function call |
| 702 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c9a40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c9a40` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x7c9a40` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 718 | `0x7c9a44` | **PIECE** | `(unique, 0x100002a5, 2)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 719 | `0x7c9a44` | **PIECE** | `(unique, 0x100002a7, 3)` | `(stack, 0xffffffffffffff42, 1), (unique, 0x100002a5, 2)` | Concatenate two values into a larger one |
| 720 | `0x7c9a44` | **PIECE** | `(unique, 0x100002aa, 4)` | `(stack, 0xffffffffffffff43, 1), (unique, 0x100002a7, 3)` | Concatenate two values into a larger one |
| 721 | `0x7c9a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088b, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 722 | `0x7c9a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8), (unique, 0x10000893, 4)` | Store value to memory address |
| 723 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100005d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7c9a4c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7c9a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8), (unique, 0x10000897, 4)` | Store value to memory address |
| 733 | `0x7c9a4c` | **CAST** | `(unique, 0x1000088b, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 734 | `0x7c9a4c` | **CAST** | `(unique, 0x10000893, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| 735 | `0x7c9a4c` | **CAST** | `(unique, 0x10000897, 4)` | `(stack, 0xffffffffffffff44, 4)` | Type cast without changing bit representation |
| 736 | `0x7c9a50` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 737 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c9a50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c9a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329870, 8)` | Direct function call |
| 749 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c9a54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c9a5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 761 | `0x7c9a5c` | **CBRANCH** | `` | `(ram, 0x7c9aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 762 | `0x7c9a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 763 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c9a6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c9a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 775 | `0x7c9a70` | **CBRANCH** | `` | `(ram, 0x7c9adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 776 | `0x7c9a78` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 777 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c9a78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 789 | `0x7c9a80` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7c9a80` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7c9a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7c9a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 793 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c9a84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c9a8c` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x4000, 8)` | Direct function call |
| 805 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c9a8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c9a98` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 817 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c9a98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c9aa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 829 | `0x7c9aa4` | **CBRANCH** | `` | `(ram, 0x7c9aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 830 | `0x7c9aa8` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff50, 8)` | Direct function call |
| 831 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c9aa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7c9aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7c9ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 854 | `0x7c9ab0` | **CBRANCH** | `` | `(ram, 0x7c9ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 855 | `0x7c9ab4` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff58, 8)` | Direct function call |
| 856 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7c9ab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7c9ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7c9abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x7c9abc` | **CBRANCH** | `` | `(ram, 0x7c9ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 880 | `0x7c9ac0` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 881 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c9ac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7c9ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7c9ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 904 | `0x7c9ac8` | **CBRANCH** | `` | `(ram, 0x7c9ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 905 | `0x7c9acc` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff68, 8)` | Direct function call |
| 906 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c9acc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7c9ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7c9ad4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 929 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c9ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c9ad8` | **BRANCH** | `` | `(ram, 0x7c9b1c, 1)` | Unconditional jump to target address |
| 941 | `0x7c9ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 942 | `0x7c9ae0` | **CBRANCH** | `` | `(ram, 0x7c9ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 943 | `0x7c9ae4` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff50, 8)` | Direct function call |
| 944 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7c9ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7c9aec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 967 | `0x7c9aec` | **CBRANCH** | `` | `(ram, 0x7c9af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 968 | `0x7c9af0` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff58, 8)` | Direct function call |
| 969 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c9af0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7c9af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7c9af8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 992 | `0x7c9af8` | **CBRANCH** | `` | `(ram, 0x7c9b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 993 | `0x7c9afc` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 994 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c9afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7c9b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7c9b04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1017 | `0x7c9b04` | **CBRANCH** | `` | `(ram, 0x7c9b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x7c9b08` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff68, 8)` | Direct function call |
| 1019 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7c9b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7c9b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7c9b10` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1042 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c9b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c9b18` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 1054 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7c9b18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7c9b20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1066 | `0x7c9b20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1067 | `0x7c9b20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1068 | `0x7c9b20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1069 | `0x7c9b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1070 | `0x7c9b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1071 | `0x7c9b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1072 | `0x7c9b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (register, 0x4000, 8) | ? | — | 517 | 3122 | 2605 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 716 | 3122 | 2406 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 716 | 3122 | 2406 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 228 | 3106 | 2878 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 493 | 2650 | 2157 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 712 | 3129 | 2417 |
| lVar13 | (register, 0x4048, 8) | ? | — | 493 | 2650 | 2157 |
| lVar13 | (register, 0x4048, 8) | ? | — | 327 | 2650 | 2323 |
| lVar13 | (register, 0x4050, 8) | ? | — | 590 | 2705 | 2115 |
| lVar13 | (register, 0x4050, 8) | ? | — | 585 | 2705 | 2120 |
| lVar13 | (register, 0x4050, 8) | ? | — | 590 | 2705 | 2115 |
| lVar13 | (register, 0x4050, 8) | ? | — | 585 | 8567 | 7982 |
| lVar13 | (register, 0x4050, 8) | ? | — | 558 | 2708 | 2150 |
| lVar13 | (register, 0x4050, 8) | ? | — | 894 | 8684 | 7790 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 228 | 8591 | 8363 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 95 | 3106 | 3011 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 642 | 3129 | 2487 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 630 | 3129 | 2499 |
| vert3 | (unique, 0x22f00, 2) | ? | — | 8481 | 8482 | 1 |
| vert3 | (register, 0x40a8, 2) | ? | — | 650 | 8482 | 7832 |
| vert3 | (register, 0x40a8, 2) | ? | — | 8481 | 8483 | 2 |
| ppRVar12 | (unique, 0x100007d4, 8) | ? | — | 3072 | 8685 | 5613 |
| ppRVar12 | (unique, 0x100007dc, 8) | ? | — | 3072 | 8686 | 5614 |
| ppRVar12 | (register, 0x40a0, 8) | ? | — | 663 | 8580 | 7917 |
| fVar18 | (register, 0x5020, 4) | ? | — | 316 | 438 | 122 |
| fVar17 | (register, 0x5000, 4) | ? | — | 299 | 8688 | 8389 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 705 | 6691 | 5986 |
| iVar16 | (register, 0x40e0, 4) | ? | — | 668 | 6691 | 6023 |
| iVar16 | (register, 0x40e0, 4) | ? | — | 6691 | 6693 | 2 |
| pRVar15 | (register, 0x40d8, 8) | ? | — | 629 | 8579 | 7950 |
| fVar22 | (register, 0x5220, 4) | ? | — | 383 | 459 | 76 |
| fVar21 | (register, 0x5200, 4) | ? | — | 321 | 464 | 143 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 371 | 506 | 135 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 366 | 510 | 144 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1166 | 7244 | 6078 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7191 | 7246 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7191 | 7244 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7192 | 7193 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7193 | 7246 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7194 | 7195 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7195 | 7226 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7226 | 7244 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7196 | 7243 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7196 | 7246 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 931 | 7248 | 6317 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7197 | 7248 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7198 | 7248 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7198 | 7247 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7199 | 7247 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7199 | 7245 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7200 | 7245 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7200 | 7200 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7201 | 7232 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7202 | 7232 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7202 | 7203 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7203 | 7204 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7204 | 7205 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7205 | 7206 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7206 | 7227 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7227 | 7232 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7207 | 7231 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7207 | 7208 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7208 | 7209 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 866 | 7242 | 6376 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 835 | 7239 | 6404 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7222 | 7223 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7223 | 7224 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7224 | 7225 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7225 | 7225 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7210 | 7242 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7211 | 7242 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7211 | 7240 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7212 | 7240 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7212 | 7238 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7213 | 7238 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7213 | 7236 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7214 | 7236 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7214 | 7214 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7216 | 7239 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7217 | 7239 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7217 | 7237 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7218 | 7237 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7218 | 7235 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7219 | 7235 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7219 | 7234 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7220 | 7234 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7220 | 7221 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7221 | 7221 | 0 |
| fRsHeight | (register, 0x5020, 4) | ? | — | 299 | 299 | 0 |
| fRsWidth | (register, 0x5000, 4) | ? | — | 311 | 434 | 123 |
| fVar23 | (unique, 0x100007e4, 4) | ? | — | 6637 | 8687 | 2050 |
| fVar23 | (unique, 0x100007e8, 4) | ? | — | 6637 | 8688 | 2051 |
| fVar23 | (unique, 0x100007ec, 4) | ? | — | 6637 | 8689 | 2052 |
| fVar23 | (unique, 0x100007f0, 4) | ? | — | 6637 | 8690 | 2053 |
| fVar23 | (unique, 0x100007f4, 4) | ? | — | 6637 | 8691 | 2054 |
| fVar23 | (unique, 0x100007f8, 4) | ? | — | 6637 | 8692 | 2055 |
| fVar23 | (unique, 0x100007fc, 4) | ? | — | 6637 | 8693 | 2056 |
| fVar23 | (unique, 0x10000800, 4) | ? | — | 6637 | 8694 | 2057 |
| fVar23 | (unique, 0x10000804, 4) | ? | — | 6637 | 8695 | 2058 |
| fVar23 | (register, 0x5240, 4) | ? | — | 459 | 6637 | 6178 |
| fVar23 | (register, 0x5240, 4) | ? | — | 6637 | 6646 | 9 |
| local_c0 | (unique, 0x3cc00, 1) | ? | — | 6704 | 6719 | 15 |
| local_c0 | (unique, 0x10000293, 1) | ? | — | 6719 | 8611 | 1892 |
| local_c0 | (unique, 0x10000809, 1) | ? | — | 6719 | 8697 | 1978 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6895 | 6896 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6843 | 6898 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6843 | 6896 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6844 | 6844 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6845 | 6898 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6846 | 6847 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6847 | 6896 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6848 | 6895 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6848 | 6898 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6849 | 6900 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6849 | 6900 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6850 | 6900 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6850 | 6899 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6851 | 6899 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6851 | 6897 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6852 | 6897 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6852 | 6852 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6853 | 6884 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6854 | 6884 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6854 | 6855 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6855 | 6856 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6856 | 6857 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6857 | 6858 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6858 | 6884 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6859 | 6883 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6839 | 6860 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6860 | 6861 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6861 | 6894 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6867 | 6891 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6874 | 6875 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6875 | 6876 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6876 | 6877 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6877 | 6877 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6862 | 6894 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6863 | 6894 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6863 | 6892 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6864 | 6892 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6864 | 6890 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6865 | 6890 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6865 | 6888 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6866 | 6888 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6866 | 6866 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6868 | 6891 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6869 | 6891 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6869 | 6889 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6870 | 6889 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6870 | 6887 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6871 | 6887 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6871 | 6886 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6872 | 6886 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6872 | 6873 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 6873 | 6873 | 0 |
| RoadsignText1 | (register, 0x4008, 8) | ? | — | 8699 | 8699 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 124 | 8614 | 8490 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 686 | 694 | 8 |
| aVar3 | (unique, 0x10000294, 4) | ? | — | 185 | 6838 | 6653 |
| nNumLines | (register, 0x4000, 4) | ? | — | 88 | 8708 | 8620 |
| RoadsignText3 | (register, 0x4018, 8) | ? | — | 8703 | 8703 | 0 |
| bVar2 | (unique, 0x78c00, 1) | ? | — | 150 | 6716 | 6566 |
| RoadsignText2 | (register, 0x4010, 8) | ? | — | 8701 | 8701 | 0 |
| local_90 | (unique, 0x1000080b, 8) | ? | — | 7475 | 8699 | 1224 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7423 | 7478 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7423 | 7476 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7424 | 7425 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7425 | 7478 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7426 | 7427 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7427 | 7458 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7458 | 7476 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7428 | 7475 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7428 | 7478 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7429 | 7480 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7429 | 7480 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7430 | 7480 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7430 | 7479 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7431 | 7479 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7431 | 7477 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7432 | 7477 | 45 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7432 | 7432 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7433 | 7464 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7434 | 7464 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7434 | 7435 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7435 | 7436 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7436 | 7437 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7437 | 7438 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7438 | 7459 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7459 | 7464 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7439 | 7463 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7439 | 7440 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7440 | 7441 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7441 | 7474 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7447 | 7471 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7454 | 7455 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7455 | 7456 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7456 | 7457 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7457 | 7457 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7442 | 7474 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7443 | 7474 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7443 | 7472 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7444 | 7472 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7444 | 7470 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7445 | 7470 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7445 | 7468 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7446 | 7468 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7446 | 7446 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7448 | 7471 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7449 | 7471 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7449 | 7469 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7450 | 7469 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7450 | 7467 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7451 | 7467 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7451 | 7466 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7452 | 7466 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7452 | 7453 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 7453 | 7453 | 0 |
| pRVar1 | (unique, 0x22800, 8) | ? | — | 684 | 8579 | 7895 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 661 | 8713 | 8052 |
| nNumLettersInLine | (register, 0x4028, 4) | ? | — | 192 | 192 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 757 | 758 | 1 |
| RoadsignText4 | (register, 0x4020, 8) | ? | — | 8705 | 8705 | 0 |
| atomic | (register, 0x4000, 8) | ? | — | 748 | 8599 | 7851 |
| geometry | (register, 0x4000, 8) | ? | — | 251 | 8575 | 8324 |
| nPalID | (register, 0x4030, 1) | ? | — | 6715 | 6715 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 192 | 202 | 10 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1009 | 6662 | 5653 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2639 | 8569 | 5930 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2639 | 8573 | 5934 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 2639 | 8671 | 6032 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 545 | 8569 | 8024 |
| morphTarget | (register, 0x4040, 8) | ? | — | 256 | 8678 | 8422 |
| frame | (register, 0x4000, 8) | ? | — | 768 | 775 | 7 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 2940 | 8512 | 5572 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 2940 | 8555 | 5615 |
| pRVar11 | (register, 0x4070, 8) | ? | — | 2940 | 8555 | 5615 |
| lVar10 | (unique, 0x100007cc, 8) | ? | — | 2871 | 8684 | 5813 |
| lVar10 | (register, 0x4068, 8) | ? | — | 924 | 2871 | 1947 |
| lVar10 | (register, 0x4068, 8) | ? | — | 924 | 2871 | 1947 |
| pRVar9 | (unique, 0x100007bc, 8) | ? | — | 2815 | 8682 | 5867 |
| pRVar9 | (unique, 0x100007c4, 8) | ? | — | 2815 | 8683 | 5868 |
| pRVar9 | (register, 0x4060, 8) | ? | — | 2815 | 8652 | 5837 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 472 | 2718 | 2246 |
| uVar8 | (register, 0x4050, 8) | ? | — | 472 | 6662 | 6190 |
| uVar8 | (register, 0x4050, 8) | ? | — | 328 | 2718 | 2390 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7185 | 7186 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7133 | 7134 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7133 | 7186 | 53 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7134 | 7135 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7135 | 7136 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7136 | 7137 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7137 | 7186 | 49 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7138 | 7185 | 47 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7138 | 7173 | 35 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7143 | 7174 | 31 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7144 | 7174 | 30 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7144 | 7145 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7145 | 7146 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7146 | 7147 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7147 | 7148 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7148 | 7174 | 26 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7149 | 7173 | 24 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1174 | 7149 | 5975 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7127 | 7128 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7075 | 7076 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7075 | 7128 | 53 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7076 | 7077 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7077 | 7078 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7078 | 7079 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7079 | 7128 | 49 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7080 | 7127 | 47 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7080 | 7115 | 35 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7085 | 7116 | 31 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7086 | 7116 | 30 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7086 | 7087 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7087 | 7088 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7088 | 7089 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7089 | 7090 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7090 | 7116 | 26 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7091 | 7115 | 24 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7091 | 8718 | 1627 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRsHeight | float | 1 |
| fRsWidth | float | 1 |
| RoadsignText1 | char * | 1 |
| nNumLines | typedef int32 sdword | 1 |
| RoadsignText3 | char * | 1 |
| RoadsignText2 | char * | 1 |
| nNumLettersInLine | typedef int32 sdword | 1 |
| RoadsignText4 | char * | 1 |
| nPalID | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar14 | ulong | (register, 0x4000, 8) |
| pRVar4 | RpMaterial * | (register, 0x4000, 8) |
| pRVar5 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (register, 0x40c8, 8) | 0x7c99ac | INT_SUB@0x7c9a28 |
| lVar13 | (register, 0x4048, 8) | 0x7c97e4 | INT_SRIGHT@0x7c9848, INT_ADD@0x7c98a8 |
| lVar13 | (register, 0x4050, 8) | 0x7c996c | INT_ADD@0x7c9970 |
| lVar13 | (register, 0x4050, 8) | 0x7c9950 | INT_MULT@0x7c9964, INT_SUB@0x7c9968 |
| lVar13 | (register, 0x40b8, 8) | 0x7c96a4 | PTRADD@0x7c96ec, PTRADD@0x7c9730, INT_ADD@0x7c9734 |
| lVar13 | (register, 0x40d0, 8) | 0x7c99ac | INT_SRIGHT@0x7c99ac, INT_ADD@0x7c9a24 |
| vert3 | (register, 0x40a8, 2) | 0x7c99ac | INT_SUB@0x7c99b0, INT_SUB@0x7c99b4, INT_SUB@0x7c99b8, CALL@0x7c99f8, INT_ADD@0x7c9a2c |
| ppRVar12 | (register, 0x40a0, 8) | 0x7c99ac | LOAD@0x7c99d0, LOAD@0x7c99fc, PTRADD@0x7c9a1c, STORE@0x7c9a1c |
| iVar16 | (register, 0x40e0, 4) | 0x7c99ac | INT_SEXT@0x7c99e0, INT_ADD@0x7c9a20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c96a4 | INDIRECT@0x7c96a4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9740 | INDIRECT@0x7c9750 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c98e4 | INT_NOTEQUAL@0x7c98e8, INDIRECT@0x7c98ec, CALL@0x7c98ec, MULTIEQUAL@0x7c98f0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c98f0 | INDIRECT@0x7c98f8, MULTIEQUAL@0x7c98fc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c98fc | INDIRECT@0x7c9904, MULTIEQUAL@0x7c9908 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9908 | INDIRECT@0x7c9910 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c99ac | INDIRECT@0x7c99cc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9a34 | INDIRECT@0x7c9a40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9aac | INDIRECT@0x7c9ab4, MULTIEQUAL@0x7c9ab8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9ab8 | INDIRECT@0x7c9ac0, MULTIEQUAL@0x7c9ac4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9ac4 | INDIRECT@0x7c9acc, MULTIEQUAL@0x7c9ad0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9ad0 | INDIRECT@0x7c9ad4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9ae8 | INDIRECT@0x7c9af0, MULTIEQUAL@0x7c9af4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9af4 | INDIRECT@0x7c9afc, MULTIEQUAL@0x7c9b00 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9b00 | INDIRECT@0x7c9b08, MULTIEQUAL@0x7c9b0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c9b0c | INDIRECT@0x7c9b10 |
| fVar23 | (register, 0x5240, 4) | 0x7c988c | FLOAT_ADD@0x7c988c, FLOAT_ADD@0x7c9890 |
| local_c0 | (unique, 0x10000293, 1) | 0x7c96d0 | COPY@0x7c96e0, INDIRECT@0x7c96f0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c96a4 | INDIRECT@0x7c96a4 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9740 | INDIRECT@0x7c9750 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c98e4 | INDIRECT@0x7c98ec, MULTIEQUAL@0x7c98f0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c98f0 | INDIRECT@0x7c98f8, MULTIEQUAL@0x7c98fc |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c98fc | INDIRECT@0x7c9904, MULTIEQUAL@0x7c9908 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9908 | INDIRECT@0x7c9910 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c99ac | INDIRECT@0x7c99cc |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9a34 | INDIRECT@0x7c9a40 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9aac | INDIRECT@0x7c9ab4, MULTIEQUAL@0x7c9ab8 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9ab8 | INDIRECT@0x7c9ac0, MULTIEQUAL@0x7c9ac4 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9ac4 | INDIRECT@0x7c9acc, MULTIEQUAL@0x7c9ad0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9ad0 | INDIRECT@0x7c9ad4 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9ae8 | INDIRECT@0x7c9af0, MULTIEQUAL@0x7c9af4 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9af4 | INDIRECT@0x7c9afc, MULTIEQUAL@0x7c9b00 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9b00 | INDIRECT@0x7c9b08, MULTIEQUAL@0x7c9b0c |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x7c9b0c | INDIRECT@0x7c9b10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c96a4 | INDIRECT@0x7c96a4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9740 | INDIRECT@0x7c9750 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c98e4 | INDIRECT@0x7c98ec, MULTIEQUAL@0x7c98f0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c98f0 | INDIRECT@0x7c98f8, MULTIEQUAL@0x7c98fc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c98fc | INDIRECT@0x7c9904, MULTIEQUAL@0x7c9908 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9908 | INDIRECT@0x7c9910 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c99ac | INDIRECT@0x7c99cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9a34 | INDIRECT@0x7c9a40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9aac | INDIRECT@0x7c9ab4, MULTIEQUAL@0x7c9ab8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9ab8 | INDIRECT@0x7c9ac0, MULTIEQUAL@0x7c9ac4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9ac4 | INDIRECT@0x7c9acc, MULTIEQUAL@0x7c9ad0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9ad0 | INDIRECT@0x7c9ad4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9ae8 | INDIRECT@0x7c9af0, MULTIEQUAL@0x7c9af4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9af4 | INDIRECT@0x7c9afc, MULTIEQUAL@0x7c9b00 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9b00 | INDIRECT@0x7c9b08, MULTIEQUAL@0x7c9b0c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7c9b0c | INDIRECT@0x7c9b10 |
| pRVar6 | (register, 0x4048, 8) | 0x7c996c | PTRADD@0x7c996c, PTRADD@0x7c996c, PTRADD@0x7c996c, PTRADD@0x7c996c, PTRADD@0x7c996c, PT... |
| pRVar11 | (register, 0x4070, 8) | 0x7c97e4 | PTRADD@0x7c97ec, PTRADD@0x7c97f0, PTRSUB@0x7c97f4, PTRADD@0x7c97f8, PTRADD@0x7c97fc, PT... |
| lVar10 | (register, 0x4068, 8) | 0x7c993c | INT_ADD@0x7c9944 |
| pRVar9 | (register, 0x4060, 8) | 0x7c993c | PTRADD@0x7c993c, PTRADD@0x7c993c, PTRADD@0x7c993c, PTRADD@0x7c993c, PTRADD@0x7c993c, PT... |
| uVar8 | (register, 0x4050, 8) | 0x7c97e4 | SUBPIECE@0x7c9818, INT_AND@0x7c9864, INT_ADD@0x7c9894 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c96a4 | INDIRECT@0x7c96a4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c9740 | INDIRECT@0x7c9750 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c99ac | INDIRECT@0x7c99cc |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c9a34 | INDIRECT@0x7c9a40 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c96a4 | INDIRECT@0x7c96a4 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c9740 | INDIRECT@0x7c9750 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c99ac | INDIRECT@0x7c99cc |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c9a34 | INDIRECT@0x7c9a40 |

### SSA Def-Use Graph

Nodes: 282 | Edges: 772

## Decompiler AST

Nodes: 2211 | Edges: 2210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9628 | — |
| block_1 | BlockNode | B1 | 0x7c9674 | — |
| block_2 | BlockNode | B2 | 0x7c96a4 | — |
| block_3 | BlockNode | B3 | 0x7c96b0 | — |
| block_4 | BlockNode | B4 | 0x7c96cc | — |
| block_5 | BlockNode | B5 | 0x7c96d0 | — |
| block_6 | BlockNode | B6 | 0x7c96fc | — |
| block_7 | BlockNode | B7 | 0x7c9740 | — |
| block_8 | BlockNode | B8 | 0x7c98e4 | — |
| block_9 | BlockNode | B9 | 0x7c98ec | — |
| block_10 | BlockNode | B10 | 0x7c98f0 | — |
| block_11 | BlockNode | B11 | 0x7c98f8 | — |
| block_12 | BlockNode | B12 | 0x7c98fc | — |
| block_13 | BlockNode | B13 | 0x7c9904 | — |
| block_14 | BlockNode | B14 | 0x7c9908 | — |
| block_15 | BlockNode | B15 | 0x7c9910 | — |
| block_16 | BlockNode | B16 | 0x7c9b1c | — |
| block_17 | BlockNode | B17 | 0x7c975c | — |
| block_18 | BlockNode | B18 | 0x7c976c | — |
| block_19 | BlockNode | B19 | 0x7c97e4 | — |
| block_20 | BlockNode | B20 | 0x7c9858 | — |
| block_21 | BlockNode | B21 | 0x7c9888 | — |
| block_22 | BlockNode | B22 | 0x7c9880 | — |
| block_23 | BlockNode | B23 | 0x7c983c | — |
| block_24 | BlockNode | B24 | 0x7c9848 | — |
| block_25 | BlockNode | B25 | 0x7c9824 | — |
| block_26 | BlockNode | B26 | 0x7c9830 | — |
| block_27 | BlockNode | B27 | 0x7c9878 | — |
| block_28 | BlockNode | B28 | 0x7c981c | — |
| block_29 | BlockNode | B29 | 0x7c988c | — |
| block_30 | BlockNode | B30 | 0x7c98c8 | — |
| block_31 | BlockNode | B31 | 0x7c98d0 | — |
| block_32 | BlockNode | B32 | 0x7c9918 | — |
| block_33 | BlockNode | B33 | 0x7c9924 | — |
| block_34 | BlockNode | B34 | 0x7c993c | — |
| block_35 | BlockNode | B35 | 0x7c994c | — |
| block_36 | BlockNode | B36 | 0x7c98dc | — |
| block_37 | BlockNode | B37 | 0x7c9950 | — |
| block_38 | BlockNode | B38 | 0x7c996c | — |
| block_39 | BlockNode | B39 | 0x7c997c | — |
| block_40 | BlockNode | B40 | 0x7c9984 | — |
| block_41 | BlockNode | B41 | 0x7c99ac | — |
| block_42 | BlockNode | B42 | 0x7c9a34 | — |
| block_43 | BlockNode | B43 | 0x7c9aa0 | — |
| block_44 | BlockNode | B44 | 0x7c9aa8 | — |
| block_45 | BlockNode | B45 | 0x7c9aac | — |
| block_46 | BlockNode | B46 | 0x7c9ab4 | — |
| block_47 | BlockNode | B47 | 0x7c9ab8 | — |
| block_48 | BlockNode | B48 | 0x7c9ac0 | — |
| block_49 | BlockNode | B49 | 0x7c9ac4 | — |
| block_50 | BlockNode | B50 | 0x7c9acc | — |
| block_51 | BlockNode | B51 | 0x7c9ad0 | — |
| block_52 | BlockNode | B52 | 0x7c9a60 | — |
| block_53 | BlockNode | B53 | 0x7c9a74 | — |
| block_54 | BlockNode | B54 | 0x7c9adc | — |
| block_55 | BlockNode | B55 | 0x7c9ae4 | — |
| block_56 | BlockNode | B56 | 0x7c9ae8 | — |
| block_57 | BlockNode | B57 | 0x7c9af0 | — |
| block_58 | BlockNode | B58 | 0x7c9af4 | — |
| block_59 | BlockNode | B59 | 0x7c9afc | — |
| block_60 | BlockNode | B60 | 0x7c9b00 | — |
| block_61 | BlockNode | B61 | 0x7c9b08 | — |
| block_62 | BlockNode | B62 | 0x7c9b0c | — |
| block_63 | BlockNode | B63 | 0x7c9b1c | — |
| stmt_0 | StmtNode | assignment | 0x7c9628 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x1000084f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9628 | 1 |
| expr_3 | ExprNode | (unique, 0x1000084f, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c966c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c966c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c966c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c966c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9670 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c9670 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c9740, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9670 | 8 |
| expr_17 | ExprNode | (unique, 0x1000080b, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9670 | 9 |
| expr_19 | ExprNode | (unique, 0x1000081b, 8) (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9670 | 10 |
| expr_21 | ExprNode | (unique, 0x1000082b, 8) (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c9670 | 11 |
| expr_23 | ExprNode | (unique, 0x1000083b, 8) (register, 0x4020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c967c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9684 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9688 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 1) (register, 0x4030, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c968c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x78c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9690 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 1) (unique, 0x78c00, 1), (const, 0x80, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c969c | 17 |
| expr_35 | ExprNode | (unique, 0x50000, 4) (unique, 0x1000027f, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c969c | 18 |
| expr_37 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c969c | 19 |
| expr_39 | ExprNode | (unique, 0x50400, 4) (const, 0xff8000, 4), (unique, 0x50200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c969c | 20 |
| expr_41 | ExprNode | (unique, 0x1000027f, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c969c | 21 |
| expr_43 | ExprNode | (unique, 0x50400, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x7c96a4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x319fd0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c96a4 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c96a4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x7c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c96a4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x7c96a4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x7c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c96a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7c96a4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x7c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c96a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7c96a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x7c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c96a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7c96a4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x7c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c96a4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7c96a4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x7c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c96a4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7c96a4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c96a4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7c96a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c96a4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7c96a4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c96a4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7c96a4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c96a4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7c96a4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c96a4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000080b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7c96a4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c96a4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x1000081b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x7c96a4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c96a4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000082b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c96a4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c96a4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000083b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7c96ac | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7c96ac | 53 |
| expr_107 | ExprNode | None (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c96b0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7c96c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000085b, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x7c96c4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c96c4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c96c4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x94, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c96c4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x94, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c96c4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c96c4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c96c4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c96c4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c96c4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c96c4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c96c4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x94, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c96c4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c96c4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c96c4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c96c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000853, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c96c4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000853, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c96c8 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (const, 0x2, 1), (unique, 0x78c00, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7c96cc | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c96cc | 74 |
| expr_149 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c96cc | 75 |
| expr_151 | ExprNode | (unique, 0x10000808, 1) (unique, 0x4fd00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c96cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000809, 1) (unique, 0x50400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c96d0 | 77 |
| expr_155 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c96d0 | 78 |
| expr_157 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x10000808, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c96d0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000293, 1) (unique, 0x10000809, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c96e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000294, 2) (unique, 0x10000295, 1), (unique, 0x10000294, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c96e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000294, 3) (unique, 0x10000296, 1), (unique, 0x10000294, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c96e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000294, 4) (unique, 0x10000297, 1), (unique, 0x10000294, 3) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c96e0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000297, 1) (stack, 0xffffffffffffff43, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c96e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000296, 1) (unique, 0x3cc00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c96e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000295, 1) (unique, 0x3cc00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c96e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000294, 1) (unique, 0x10000293, 1) | — | — |
| stmt_174 | StmtNode | store | 0x7c96e8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x10000294, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c96e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c96e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c96e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7c96ec | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c96ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000301, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c96ec | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000301, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | call | 0x7c96f0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x7c9168, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x7c96f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 1) (unique, 0x10000293, 1), (const, 0xc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c96f0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff41, 1) (unique, 0x3cc00, 1), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c96f0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff42, 1) (unique, 0x1000080a, 1), (const, 0xc0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c96f0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xc0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c96f0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c96f0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xc0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c96f0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c96f0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c96f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c96f0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c96f0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c96f0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c96f0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c96f0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c96f0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000080a, 1) (unique, 0x3cc00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c96f8 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7c96f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x7c9704 | 112 |
| expr_225 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c9704 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xc7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c9704 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0xc7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c9704 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c9704 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xc7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c9704 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c9704 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xc7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c9704 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c9704 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c9704 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c9704 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c9704 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c9704 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c9704 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c9704 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | call | 0x7c970c | 127 |
| expr_255 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c970c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xca, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c970c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0xca, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c970c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xca, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c970c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xca, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c970c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xca, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c970c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xca, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c970c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xca, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c970c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xca, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c970c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xca, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c970c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xca, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c970c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c970c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xca, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c970c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c970c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7c9718 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x3e99999a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c9718 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c9718 | 144 |
| expr_289 | ExprNode | (unique, 0x10000319, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7c972c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x3e99999a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c972c | 146 |
| expr_293 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c972c | 147 |
| expr_295 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c972c | 148 |
| expr_297 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c972c | 149 |
| expr_299 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000061c, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x7c972c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000624, 8), (const, 0x3f333333, 4) | — | — |
| stmt_302 | StmtNode | store | 0x7c9730 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c9730 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c9730 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c9730 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c9730 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c9730 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c9730 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c9730 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c9730 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c9730 | 160 |
| expr_321 | ExprNode | (unique, 0x10000339, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c9730 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000339, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x7c9734 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c973c | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7c973c | 164 |
| expr_329 | ExprNode | None (ram, 0x7c96a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c9740 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7c9740 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7c9740 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7c9740 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7c9740 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7c9740 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7c9740 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7c9740 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7c9740 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7c9740 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7c9740 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000080b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7c9740 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x1000081b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7c9740 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000082b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7c9740 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000083b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7c9748 | 179 |
| expr_359 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c974c | 180 |
| expr_361 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | call | 0x7c9750 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x32de30, 8), (unique, 0x4fd00, 4), (unique, 0x4f... | — | — |
| stmt_364 | StmtNode | assignment | 0x7c9750 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xfb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c9750 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0xfb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c9750 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xfb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c9750 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xfb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c9750 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xfb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c9750 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xfb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c9750 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xfb, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c9750 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xfb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c9750 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xfb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c9750 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xfb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c9750 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c9750 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c9750 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c9750 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c9758 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x7c9758 | 197 |
| expr_395 | ExprNode | None (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | load | 0x7c975c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c975c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c9768 | 200 |
| expr_401 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x7c9768 | 201 |
| expr_403 | ExprNode | None (ram, 0x7c9a34, 1), (unique, 0x2400, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c9778 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | load | 0x7c977c | 203 |
| expr_407 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c977c | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c9788 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c9798 | 206 |
| expr_413 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c979c | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c97a0 | 208 |
| expr_417 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c97a8 | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c97ac | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c97c0 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c97c4 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c97c8 | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c97cc | 214 |
| expr_429 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c97d0 | 215 |
| expr_431 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c97d4 | 216 |
| expr_433 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c97d8 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9628 | (register, 0x4000, 8) = int_zext((unique, 0x1000084f, 4)) | (register, 0x4000, 8) | (unique, 0x1000084f, 4) | inferred |
| 1 | 0x7c9628 | (unique, 0x1000084f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000084f, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7c966c | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7c966c | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7c966c | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7c966c | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7c9670 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x7c9670 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9740, 1) |  | (ram, 0x7c9740, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x7c9670 | (unique, 0x1000080b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000080b, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x7c9670 | (unique, 0x1000081b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000081b, 8) | (register, 0x4010, 8) | inferred |
| 10 | 0x7c9670 | (unique, 0x1000082b, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000082b, 8) | (register, 0x4018, 8) | inferred |
| 11 | 0x7c9670 | (unique, 0x1000083b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000083b, 8) | (register, 0x4020, 8) | inferred |
| 12 | 0x7c967c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7c9684 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x7c9688 | (unique, 0x78c00, 1) = (register, 0x4030, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (register, 0x4030, 1), (const, 0x1, 1) | exact |
| 15 | 0x7c968c | (register, 0x4050, 4) = int_zext((unique, 0x78c00, 1)) | (register, 0x4050, 4) | (unique, 0x78c00, 1) | inferred |
| 16 | 0x7c9690 | (unique, 0x4fd00, 1) = int_mult((unique, 0x78c00, 1), (const, 0x80, 1)) | (unique, 0x4fd00, 1) | (unique, 0x78c00, 1), (const, 0x80, 1) | inferred |
| 17 | 0x7c969c | (unique, 0x50000, 4) = int_left((unique, 0x1000027f, 4), (const, 0x3, 4)) | (unique, 0x50000, 4) | (unique, 0x1000027f, 4), (const, 0x3, 4) | inferred |
| 18 | 0x7c969c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 19 | 0x7c969c | (unique, 0x50400, 4) = int_right((const, 0xff8000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xff8000, 4), (unique, 0x50200, 8) | inferred |
| 20 | 0x7c969c | (unique, 0x1000027f, 4) = int_and((register, 0x4050, 4), (const, 0x3, 4)) | (unique, 0x1000027f, 4) | (register, 0x4050, 4), (const, 0x3, 4) | inferred |
| 21 | 0x7c969c | (unique, 0x50400, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x50400, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7c96a4 | (register, 0x4000, 8) = (ram, 0x319fd0, 8)() | (register, 0x4000, 8) | (ram, 0x319fd0, 8) | inferred |
| 23 | 0x7c96a4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x7c96a4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x7c, 4) | inferred |
| 25 | 0x7c96a4 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 26 | 0x7c96a4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x7c, 4) | inferred |
| 27 | 0x7c96a4 | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1) | inferred |
| 28 | 0x7c96a4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x7c, 4) | inferred |
| 29 | 0x7c96a4 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 30 | 0x7c96a4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x7c, 4) | inferred |
| 31 | 0x7c96a4 | (stack, 0xffffffffffffff43, 1) = phi((stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1) | inferred |
| 32 | 0x7c96a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7c, 4) | inferred |
| 33 | 0x7c96a4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 34 | 0x7c96a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x7c, 4) | inferred |
| 35 | 0x7c96a4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 36 | 0x7c96a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7c, 4) | inferred |
| 37 | 0x7c96a4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 38 | 0x7c96a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x7c, 4) | inferred |
| 39 | 0x7c96a4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 40 | 0x7c96a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | inferred |
| 41 | 0x7c96a4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 42 | 0x7c96a4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7c, 4) | inferred |
| 43 | 0x7c96a4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 44 | 0x7c96a4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | inferred |
| 45 | 0x7c96a4 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 46 | 0x7c96a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | inferred |
| 47 | 0x7c96a4 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 48 | 0x7c96a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7c, 4) | inferred |
| 49 | 0x7c96a4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 50 | 0x7c96a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x7c96a4 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 52 | 0x7c96ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7c96ac | if ((unique, 0x31600, 1)) goto (ram, 0x7c98e4, 1) |  | (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x7c96b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 55 | 0x7c96c4 | (ram, 0x327980, 8)((unique, 0x1000085b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000085b, 8), (const, 0xff, 1), (con... | inferred |
| 56 | 0x7c96c4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x94, 4) | inferred |
| 57 | 0x7c96c4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x94, 4) | inferred |
| 58 | 0x7c96c4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x94, 4) | inferred |
| 59 | 0x7c96c4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x94, 4) | inferred |
| 60 | 0x7c96c4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x94, 4) | inferred |
| 61 | 0x7c96c4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x94, 4) | inferred |
| 62 | 0x7c96c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x94, 4) | inferred |
| 63 | 0x7c96c4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x94, 4) | inferred |
| 64 | 0x7c96c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x94, 4) | inferred |
| 65 | 0x7c96c4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x94, 4) | inferred |
| 66 | 0x7c96c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x94, 4) | inferred |
| 67 | 0x7c96c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x94, 4) | inferred |
| 68 | 0x7c96c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x94, 4) | inferred |
| 69 | 0x7c96c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x94, 4) | inferred |
| 70 | 0x7c96c4 | (unique, 0x10000853, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000853, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x7c96c4 | (unique, 0x1000085b, 8) = cast((unique, 0x10000853, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8) | inferred |
| 72 | 0x7c96c8 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x78c00, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x78c00, 1) | inferred |
| 73 | 0x7c96cc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 74 | 0x7c96cc | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 75 | 0x7c96cc | (unique, 0x10000808, 1) = copy((unique, 0x4fd00, 1)) | (unique, 0x10000808, 1) | (unique, 0x4fd00, 1) | inferred |
| 76 | 0x7c96cc | (unique, 0x10000809, 1) = copy((unique, 0x50400, 1)) | (unique, 0x10000809, 1) | (unique, 0x50400, 1) | inferred |
| 77 | 0x7c96d0 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 78 | 0x7c96d0 | (unique, 0x3cc00, 1) = phi((unique, 0x10000808, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x10000808, 1), (unique, 0x3cc00, 1) | inferred |
| 79 | 0x7c96d0 | (unique, 0x10000293, 1) = phi((unique, 0x10000809, 1), (unique, 0x3cc00, 1)) | (unique, 0x10000293, 1) | (unique, 0x10000809, 1), (unique, 0x3cc00, 1) | inferred |
| 80 | 0x7c96e0 | (unique, 0x10000294, 2) = piece((unique, 0x10000295, 1), (unique, 0x10000294, 1)) | (unique, 0x10000294, 2) | (unique, 0x10000295, 1), (unique, 0x10000294, 1) | inferred |
| 81 | 0x7c96e0 | (unique, 0x10000294, 3) = piece((unique, 0x10000296, 1), (unique, 0x10000294, 2)) | (unique, 0x10000294, 3) | (unique, 0x10000296, 1), (unique, 0x10000294, 2) | inferred |
| 82 | 0x7c96e0 | (unique, 0x10000294, 4) = piece((unique, 0x10000297, 1), (unique, 0x10000294, 3)) | (unique, 0x10000294, 4) | (unique, 0x10000297, 1), (unique, 0x10000294, 3) | inferred |
| 83 | 0x7c96e0 | (unique, 0x10000297, 1) = copy((stack, 0xffffffffffffff43, 1)) | (unique, 0x10000297, 1) | (stack, 0xffffffffffffff43, 1) | inferred |
| 84 | 0x7c96e0 | (unique, 0x10000296, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x10000296, 1) | (unique, 0x3cc00, 1) | inferred |
| 85 | 0x7c96e0 | (unique, 0x10000295, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x10000295, 1) | (unique, 0x3cc00, 1) | inferred |
| 86 | 0x7c96e0 | (unique, 0x10000294, 1) = copy((unique, 0x10000293, 1)) | (unique, 0x10000294, 1) | (unique, 0x10000293, 1) | inferred |
| 87 | 0x7c96e8 | *((unique, 0x100005b9, 8)) = (unique, 0x10000294, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b9, 8), (unique, 0x10000294, 4) | exact |
| 88 | 0x7c96e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7c96e8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7c96e8 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7c96ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x7c96ec | (unique, 0x10000301, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000301, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 93 | 0x7c96ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000301, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000301, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7c96f0 | (register, 0x4000, 8) = (ram, 0x7c9168, 8)((register, 0x4000, 8), (register, 0x4028, 4)) | (register, 0x4000, 8) | (ram, 0x7c9168, 8), (register, 0x4000, 8), (register, 0x4028, 4) | inferred |
| 95 | 0x7c96f0 | (stack, 0xffffffffffffff40, 1) = indirect((unique, 0x10000293, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff40, 1) | (unique, 0x10000293, 1), (const, 0xc0, 4) | inferred |
| 96 | 0x7c96f0 | (stack, 0xffffffffffffff41, 1) = indirect((unique, 0x3cc00, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff41, 1) | (unique, 0x3cc00, 1), (const, 0xc0, 4) | inferred |
| 97 | 0x7c96f0 | (stack, 0xffffffffffffff42, 1) = indirect((unique, 0x1000080a, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff42, 1) | (unique, 0x1000080a, 1), (const, 0xc0, 4) | inferred |
| 98 | 0x7c96f0 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xc0, 4) | inferred |
| 99 | 0x7c96f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc0, 4) | inferred |
| 100 | 0x7c96f0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc0, 4) | inferred |
| 101 | 0x7c96f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc0, 4) | inferred |
| 102 | 0x7c96f0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc0, 4) | inferred |
| 103 | 0x7c96f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc0, 4) | inferred |
| 104 | 0x7c96f0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc0, 4) | inferred |
| 105 | 0x7c96f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc0, 4) | inferred |
| 106 | 0x7c96f0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc0, 4) | inferred |
| 107 | 0x7c96f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc0, 4) | inferred |
| 108 | 0x7c96f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc0, 4) | inferred |
| 109 | 0x7c96f0 | (unique, 0x1000080a, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x1000080a, 1) | (unique, 0x3cc00, 1) | inferred |
| 110 | 0x7c96f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7c96f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c98e4, 1) |  | (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x7c9704 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x7c9704 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xc7, 4) | inferred |
| 114 | 0x7c9704 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xc7, 4) | inferred |
| 115 | 0x7c9704 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xc7, 4) | inferred |
| 116 | 0x7c9704 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xc7, 4) | inferred |
| 117 | 0x7c9704 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc7, 4) | inferred |
| 118 | 0x7c9704 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc7, 4) | inferred |
| 119 | 0x7c9704 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | inferred |
| 120 | 0x7c9704 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc7, 4) | inferred |
| 121 | 0x7c9704 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | inferred |
| 122 | 0x7c9704 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | inferred |
| 123 | 0x7c9704 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | inferred |
| 124 | 0x7c9704 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | inferred |
| 125 | 0x7c9704 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | inferred |
| 126 | 0x7c9704 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | inferred |
| 127 | 0x7c970c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x7c970c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xca, 4) | inferred |
| 129 | 0x7c970c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xca, 4) | inferred |
| 130 | 0x7c970c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xca, 4) | inferred |
| 131 | 0x7c970c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xca, 4) | inferred |
| 132 | 0x7c970c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xca, 4) | inferred |
| 133 | 0x7c970c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xca, 4) | inferred |
| 134 | 0x7c970c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xca, 4) | inferred |
| 135 | 0x7c970c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xca, 4) | inferred |
| 136 | 0x7c970c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xca, 4) | inferred |
| 137 | 0x7c970c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xca, 4) | inferred |
| 138 | 0x7c970c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | inferred |
| 139 | 0x7c970c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xca, 4) | inferred |
| 140 | 0x7c970c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | inferred |
| 141 | 0x7c970c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | inferred |
| 142 | 0x7c9718 | *((unique, 0x10000319, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x3e99999a, 4) | exact |
| 143 | 0x7c9718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7c9718 | (unique, 0x10000319, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7c972c | *((unique, 0x10000614, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000614, 8), (const, 0x3e99999a, 4) | exact |
| 146 | 0x7c972c | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x7c972c | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7c972c | (unique, 0x1000061c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000061c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 149 | 0x7c972c | (unique, 0x10000624, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x8, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7c972c | *((unique, 0x10000624, 8)) = (const, 0x3f333333, 4) |  | (const, 0x1b1, 4), (unique, 0x10000624, 8), (const, 0x3f333333, 4) | exact |
| 151 | 0x7c9730 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 152 | 0x7c9730 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe0, 4) | inferred |
| 153 | 0x7c9730 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe0, 4) | inferred |
| 154 | 0x7c9730 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe0, 4) | inferred |
| 155 | 0x7c9730 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe0, 4) | inferred |
| 156 | 0x7c9730 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe0, 4) | inferred |
| 157 | 0x7c9730 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe0, 4) | inferred |
| 158 | 0x7c9730 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe0, 4) | inferred |
| 159 | 0x7c9730 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | inferred |
| 160 | 0x7c9730 | (unique, 0x10000339, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000339, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 161 | 0x7c9730 | (unique, 0xe300, 8) = ptradd((unique, 0x10000339, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000339, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7c9734 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 163 | 0x7c973c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 164 | 0x7c973c | if ((unique, 0x2400, 1)) goto (ram, 0x7c96a4, 1) |  | (ram, 0x7c96a4, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x7c9740 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 166 | 0x7c9740 | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1) | inferred |
| 167 | 0x7c9740 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 168 | 0x7c9740 | (stack, 0xffffffffffffff43, 1) = phi((stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1) | inferred |
| 169 | 0x7c9740 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 170 | 0x7c9740 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 171 | 0x7c9740 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 172 | 0x7c9740 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 173 | 0x7c9740 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 174 | 0x7c9740 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 175 | 0x7c9740 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000080b, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 176 | 0x7c9740 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000081b, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 177 | 0x7c9740 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000082b, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 178 | 0x7c9740 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000083b, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 179 | 0x7c9748 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 180 | 0x7c974c | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 181 | 0x7c9750 | (register, 0x4000, 8) = (ram, 0x32de30, 8)((unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (const, 0x4e, 4)) | (register, 0x4000, 8) | (ram, 0x32de30, 8), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (co... | inferred |
| 182 | 0x7c9750 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xfb, 4) | inferred |
| 183 | 0x7c9750 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xfb, 4) | inferred |
| 184 | 0x7c9750 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xfb, 4) | inferred |
| 185 | 0x7c9750 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xfb, 4) | inferred |
| 186 | 0x7c9750 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xfb, 4) | inferred |
| 187 | 0x7c9750 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xfb, 4) | inferred |
| 188 | 0x7c9750 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xfb, 4) | inferred |
| 189 | 0x7c9750 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xfb, 4) | inferred |
| 190 | 0x7c9750 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xfb, 4) | inferred |
| 191 | 0x7c9750 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xfb, 4) | inferred |
| 192 | 0x7c9750 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfb, 4) | inferred |
| 193 | 0x7c9750 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfb, 4) | inferred |
| 194 | 0x7c9750 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfb, 4) | inferred |
| 195 | 0x7c9750 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfb, 4) | inferred |
| 196 | 0x7c9758 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7c9758 | if ((unique, 0x31600, 1)) goto (ram, 0x7c98e4, 1) |  | (ram, 0x7c98e4, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x7c975c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x7c975c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 200 | 0x7c9768 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 201 | 0x7c9768 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9a34, 1) |  | (ram, 0x7c9a34, 1), (unique, 0x2400, 1) | inferred |
| 202 | 0x7c9778 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 203 | 0x7c977c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x7c977c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 205 | 0x7c9788 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x7c9798 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 207 | 0x7c979c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x7c97a0 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 209 | 0x7c97a8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x7c97ac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x7c97c0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 212 | 0x7c97c4 | (register, 0x5060, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x7c97c8 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 214 | 0x7c97cc | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 215 | 0x7c97d0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x7c97d4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x7c97d8 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 218 | 0x7c97dc | (register, 0x5220, 4) = float_mult((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 219 | 0x7c97e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 220 | 0x7c97e4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x7c97e4 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x7c97e8 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x7c97ec | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 224 | 0x7c97ec | (unique, 0x10000361, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000361, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 225 | 0x7c97ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7c97f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 227 | 0x7c97f0 | (unique, 0x10000371, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000371, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 228 | 0x7c97f0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 229 | 0x7c97f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 230 | 0x7c97f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 231 | 0x7c97f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 232 | 0x7c97f8 | (unique, 0x10000389, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000389, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 233 | 0x7c97f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x8, 8) | inferred |
| 234 | 0x7c97fc | *((unique, 0x100003a1, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x5020, 4) | exact |
| 235 | 0x7c97fc | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 236 | 0x7c97fc | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 237 | 0x7c97fc | (unique, 0x100003a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7c97fc | (unique, 0x100003a9, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x100003a9, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 239 | 0x7c97fc | (unique, 0x282500, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003a9, 8), (const, 0x4, 8) | inferred |
| 240 | 0x7c9800 | *((unique, 0x100003c1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x5000, 4) | exact |
| 241 | 0x7c9800 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 242 | 0x7c9800 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 243 | 0x7c9800 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7c9800 | (unique, 0x100003c9, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100003c9, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 245 | 0x7c9800 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 246 | 0x7c9804 | *((unique, 0x100003d9, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x5000, 4) | exact |
| 247 | 0x7c9804 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 248 | 0x7c9804 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7c9804 | (unique, 0x282500, 8) = ptrsub((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7c9808 | *((unique, 0x100003f1, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (register, 0x5020, 4) | exact |
| 251 | 0x7c9808 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 252 | 0x7c9808 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 253 | 0x7c9808 | (unique, 0x100003f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7c9808 | (unique, 0x100003f9, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003f9, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 255 | 0x7c9808 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 256 | 0x7c9818 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 257 | 0x7c9818 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 258 | 0x7c9818 | (unique, 0x100007e4, 4) = copy((register, 0x5240, 4)) | (unique, 0x100007e4, 4) | (register, 0x5240, 4) | inferred |
| 259 | 0x7c9820 | branch((ram, 0x7c988c, 1)) |  | (ram, 0x7c988c, 1) | inferred |
| 260 | 0x7c9820 | (unique, 0x100007fc, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007fc, 4) | (register, 0x50a0, 4) | inferred |
| 261 | 0x7c9824 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 262 | 0x7c982c | if ((register, 0x108, 1)) goto (ram, 0x7c988c, 1) |  | (ram, 0x7c988c, 1), (register, 0x108, 1) | inferred |
| 263 | 0x7c982c | (unique, 0x100007f4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007f4, 4) | (register, 0x5060, 4) | inferred |
| 264 | 0x7c9830 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x7c9834 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 266 | 0x7c9834 | if ((unique, 0x31500, 1)) goto (ram, 0x7c9878, 1) |  | (ram, 0x7c9878, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x7c9840 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x7c9844 | (unique, 0x1d00, 1) = int_less((register, 0x4050, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (register, 0x4050, 4), (const, 0x3, 4) | inferred |
| 269 | 0x7c9844 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c988c, 1) |  | (ram, 0x7c988c, 1), (unique, 0x1d00, 1) | inferred |
| 270 | 0x7c9844 | (unique, 0x100007ec, 4) = copy((register, 0x5240, 4)) | (unique, 0x100007ec, 4) | (register, 0x5240, 4) | inferred |
| 271 | 0x7c9848 | (register, 0x4080, 8) = int_sright((register, 0x4048, 8), (const, 0x1e, 8)) | (register, 0x4080, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 272 | 0x7c984c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002c9, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002c9, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 273 | 0x7c984c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000863, 8) | exact |
| 274 | 0x7c984c | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0x864110, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0x864110, 8) | inferred |
| 275 | 0x7c984c | (unique, 0x10000863, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000863, 8) | (unique, 0x1a5b00, 8) | inferred |
| 276 | 0x7c9850 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 277 | 0x7c9854 | branch((ram, 0x7c988c, 1)) |  | (ram, 0x7c988c, 1) | inferred |
| 278 | 0x7c9854 | (unique, 0x100007f0, 4) = copy((register, 0x5240, 4)) | (unique, 0x100007f0, 4) | (register, 0x5240, 4) | inferred |
| 279 | 0x7c9864 | (register, 0x4080, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (register, 0x4080, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 280 | 0x7c9874 | goto *((register, 0x4080, 8)) |  | (register, 0x4080, 8) | inferred |
| 281 | 0x7c9874 | (unique, 0x100007e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007e8, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x7c987c | branch((ram, 0x7c988c, 1)) |  | (ram, 0x7c988c, 1) | inferred |
| 283 | 0x7c987c | (unique, 0x100007f8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007f8, 4) | (register, 0x5040, 4) | inferred |
| 284 | 0x7c9884 | branch((ram, 0x7c988c, 1)) |  | (ram, 0x7c988c, 1) | inferred |
| 285 | 0x7c9884 | (unique, 0x10000804, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000804, 4) | (register, 0x5060, 4) | inferred |
| 286 | 0x7c9888 | (unique, 0x10000800, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000800, 4) | (register, 0x5080, 4) | inferred |
| 287 | 0x7c988c | (register, 0x5260, 4) = float_add((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 288 | 0x7c988c | (register, 0x5240, 4) = phi((unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007ec, 4), (unique, 0x100007f0, 4), (unique, 0x100007f4, 4), (unique, 0x100007f8, 4), (unique, 0x100007fc, 4), (unique, 0x10000800, 4), (unique, 0x10000804, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007... | inferred |
| 289 | 0x7c9890 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 290 | 0x7c9894 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 291 | 0x7c9898 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 292 | 0x7c9898 | (unique, 0x10000409, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000409, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 293 | 0x7c9898 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 294 | 0x7c989c | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 295 | 0x7c989c | (unique, 0x10000419, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000419, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 296 | 0x7c989c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000419, 8), (const, 0x8, 8) | inferred |
| 297 | 0x7c98a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 298 | 0x7c98a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 299 | 0x7c98a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 300 | 0x7c98a4 | (unique, 0x10000431, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000431, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 301 | 0x7c98a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 302 | 0x7c98a8 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x100000000, 8) | exact |
| 303 | 0x7c98ac | *((unique, 0x10000449, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x50c0, 4) | exact |
| 304 | 0x7c98ac | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 305 | 0x7c98ac | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 306 | 0x7c98ac | (unique, 0x10000449, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7c98ac | (unique, 0x10000451, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000451, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 308 | 0x7c98ac | (unique, 0x282500, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | inferred |
| 309 | 0x7c98b0 | *((unique, 0x10000469, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x50e0, 4) | exact |
| 310 | 0x7c98b0 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 311 | 0x7c98b0 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 312 | 0x7c98b0 | (unique, 0x10000469, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7c98b0 | (unique, 0x10000471, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000471, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 314 | 0x7c98b0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 315 | 0x7c98b4 | *((unique, 0x10000481, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (register, 0x50e0, 4) | exact |
| 316 | 0x7c98b4 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 317 | 0x7c98b4 | (unique, 0x10000481, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7c98b4 | (unique, 0x282500, 8) = ptrsub((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 319 | 0x7c98b8 | *((unique, 0x10000499, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x50c0, 4) | exact |
| 320 | 0x7c98b8 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 321 | 0x7c98b8 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 322 | 0x7c98b8 | (unique, 0x10000499, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7c98b8 | (unique, 0x100004a1, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100004a1, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 324 | 0x7c98b8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004a1, 8), (const, 0x4, 8) | inferred |
| 325 | 0x7c98bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 326 | 0x7c98c0 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 327 | 0x7c98c4 | if ((register, 0x108, 1)) goto (ram, 0x7c97e4, 1) |  | (ram, 0x7c97e4, 1), (register, 0x108, 1) | inferred |
| 328 | 0x7c98c8 | (unique, 0x7a800, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 329 | 0x7c98c8 | (register, 0x4040, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4040, 8) | (unique, 0x7a800, 4) | inferred |
| 330 | 0x7c98cc | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 331 | 0x7c98cc | if ((unique, 0x2400, 1)) goto (ram, 0x7c9a34, 1) |  | (ram, 0x7c9a34, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x7c98d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x7c98d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 334 | 0x7c98d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 335 | 0x7c98d8 | if ((register, 0x108, 1)) goto (ram, 0x7c9918, 1) |  | (ram, 0x7c9918, 1), (register, 0x108, 1) | inferred |
| 336 | 0x7c98dc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x7c98e0 | branch((ram, 0x7c9950, 1)) |  | (ram, 0x7c9950, 1) | inferred |
| 338 | 0x7c98e4 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (st... | inferred |
| 339 | 0x7c98e4 | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (st... | inferred |
| 340 | 0x7c98e4 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (st... | inferred |
| 341 | 0x7c98e4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 342 | 0x7c98e4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 343 | 0x7c98e4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 344 | 0x7c98e4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 345 | 0x7c98e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 346 | 0x7c98e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 347 | 0x7c98e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 348 | 0x7c98e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 349 | 0x7c98e8 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7c98e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c98f0, 1) |  | (ram, 0x7c98f0, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x7c98ec | (ram, 0x32d4b0, 8)((stack, 0xffffffffffffff50, 8)) |  | (ram, 0x32d4b0, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 352 | 0x7c98ec | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x3a6, 4) | inferred |
| 353 | 0x7c98ec | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x3a6, 4) | inferred |
| 354 | 0x7c98ec | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3a6, 4) | inferred |
| 355 | 0x7c98ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3a6, 4) | inferred |
| 356 | 0x7c98ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3a6, 4) | inferred |
| 357 | 0x7c98ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3a6, 4) | inferred |
| 358 | 0x7c98ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3a6, 4) | inferred |
| 359 | 0x7c98ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3a6, 4) | inferred |
| 360 | 0x7c98ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4) | inferred |
| 361 | 0x7c98ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4) | inferred |
| 362 | 0x7c98ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3a6, 4) | inferred |
| 363 | 0x7c98f0 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 364 | 0x7c98f0 | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1) | inferred |
| 365 | 0x7c98f0 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 366 | 0x7c98f0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 367 | 0x7c98f0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 368 | 0x7c98f0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 369 | 0x7c98f0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 370 | 0x7c98f0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 371 | 0x7c98f0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 372 | 0x7c98f0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 373 | 0x7c98f0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 374 | 0x7c98f4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7c98f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c98fc, 1) |  | (ram, 0x7c98fc, 1), (unique, 0x31600, 1) | inferred |
| 376 | 0x7c98f8 | (ram, 0x32d4b0, 8)((stack, 0xffffffffffffff58, 8)) |  | (ram, 0x32d4b0, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 377 | 0x7c98f8 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x3ac, 4) | inferred |
| 378 | 0x7c98f8 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x3ac, 4) | inferred |
| 379 | 0x7c98f8 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3ac, 4) | inferred |
| 380 | 0x7c98f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3ac, 4) | inferred |
| 381 | 0x7c98f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3ac, 4) | inferred |
| 382 | 0x7c98f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3ac, 4) | inferred |
| 383 | 0x7c98f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3ac, 4) | inferred |
| 384 | 0x7c98f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3ac, 4) | inferred |
| 385 | 0x7c98f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3ac, 4) | inferred |
| 386 | 0x7c98f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3ac, 4) | inferred |
| 387 | 0x7c98f8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3ac, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3ac, 4) | inferred |
| 388 | 0x7c98fc | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 389 | 0x7c98fc | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1) | inferred |
| 390 | 0x7c98fc | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 391 | 0x7c98fc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 392 | 0x7c98fc | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 393 | 0x7c98fc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 394 | 0x7c98fc | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 395 | 0x7c98fc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 396 | 0x7c98fc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 397 | 0x7c98fc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 398 | 0x7c98fc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 399 | 0x7c9900 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 400 | 0x7c9900 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9908, 1) |  | (ram, 0x7c9908, 1), (unique, 0x31600, 1) | inferred |
| 401 | 0x7c9904 | (ram, 0x32d4b0, 8)((stack, 0xffffffffffffff60, 8)) |  | (ram, 0x32d4b0, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 402 | 0x7c9904 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x3b2, 4) | inferred |
| 403 | 0x7c9904 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x3b2, 4) | inferred |
| 404 | 0x7c9904 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3b2, 4) | inferred |
| 405 | 0x7c9904 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3b2, 4) | inferred |
| 406 | 0x7c9904 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3b2, 4) | inferred |
| 407 | 0x7c9904 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3b2, 4) | inferred |
| 408 | 0x7c9904 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3b2, 4) | inferred |
| 409 | 0x7c9904 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3b2, 4) | inferred |
| 410 | 0x7c9904 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4) | inferred |
| 411 | 0x7c9904 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4) | inferred |
| 412 | 0x7c9904 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3b2, 4) | inferred |
| 413 | 0x7c9908 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 414 | 0x7c9908 | (stack, 0xffffffffffffff41, 1) = phi((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1) | inferred |
| 415 | 0x7c9908 | (stack, 0xffffffffffffff42, 1) = phi((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1) | inferred |
| 416 | 0x7c9908 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 417 | 0x7c9908 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 418 | 0x7c9908 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 419 | 0x7c9908 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 420 | 0x7c9908 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 421 | 0x7c9908 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 422 | 0x7c9908 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 423 | 0x7c9908 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 424 | 0x7c990c | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7c990c | if ((unique, 0x31600, 1)) goto (ram, 0x7c9b1c, 1) |  | (ram, 0x7c9b1c, 1), (unique, 0x31600, 1) | inferred |
| 426 | 0x7c9910 | (ram, 0x32d4b0, 8)((stack, 0xffffffffffffff68, 8)) |  | (ram, 0x32d4b0, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 427 | 0x7c9910 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x3b8, 4) | inferred |
| 428 | 0x7c9910 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x3b8, 4) | inferred |
| 429 | 0x7c9910 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x3b8, 4) | inferred |
| 430 | 0x7c9910 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3b8, 4) | inferred |
| 431 | 0x7c9910 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3b8, 4) | inferred |
| 432 | 0x7c9910 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3b8, 4) | inferred |
| 433 | 0x7c9910 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3b8, 4) | inferred |
| 434 | 0x7c9910 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3b8, 4) | inferred |
| 435 | 0x7c9910 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4) | inferred |
| 436 | 0x7c9910 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b8, 4) | inferred |
| 437 | 0x7c9910 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3b8, 4) | inferred |
| 438 | 0x7c9918 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 439 | 0x7c9918 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 440 | 0x7c9918 | (unique, 0x100002c5, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100002c5, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 441 | 0x7c991c | (register, 0x4050, 8) = (register, 0x4000, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4000, 8), (register, 0x4058, 8) | exact |
| 442 | 0x7c9920 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7c9920 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9950, 1) |  | (ram, 0x7c9950, 1), (unique, 0x31600, 1) | inferred |
| 444 | 0x7c9934 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 445 | 0x7c9938 | (unique, 0x100007bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007bc, 8) | (unique, 0x23700, 8) | inferred |
| 446 | 0x7c9938 | (unique, 0x100007cc, 8) = copy((register, 0x4050, 8)) | (unique, 0x100007cc, 8) | (register, 0x4050, 8) | inferred |
| 447 | 0x7c993c | *((unique, 0x10000634, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000634, 8), (const, 0x3f800000, 4) | exact |
| 448 | 0x7c993c | *((unique, 0x10000654, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000654, 8), (const, 0x0, 4) | exact |
| 449 | 0x7c993c | *((unique, 0x10000674, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000674, 8), (const, 0x0, 4) | exact |
| 450 | 0x7c993c | *((unique, 0x10000694, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000694, 8), (const, 0x3f800000, 4) | exact |
| 451 | 0x7c993c | (register, 0x4060, 8) = phi((unique, 0x100007bc, 8), (unique, 0x100007c4, 8)) | (register, 0x4060, 8) | (unique, 0x100007bc, 8), (unique, 0x100007c4, 8) | inferred |
| 452 | 0x7c993c | (register, 0x4068, 8) = phi((unique, 0x100007cc, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100007cc, 8), (register, 0x4068, 8) | inferred |
| 453 | 0x7c993c | (unique, 0x1000062c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x1000062c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 454 | 0x7c993c | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7c993c | (unique, 0x1000063c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x1000063c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 456 | 0x7c993c | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x4, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x4, 8) | inferred |
| 457 | 0x7c993c | *((unique, 0x10000644, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000644, 8), (const, 0x3f800000, 4) | exact |
| 458 | 0x7c993c | (unique, 0x1000064c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x1000064c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 459 | 0x7c993c | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7c993c | (unique, 0x1000065c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x1000065c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 461 | 0x7c993c | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x4, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x4, 8) | inferred |
| 462 | 0x7c993c | *((unique, 0x10000664, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x3f800000, 4) | exact |
| 463 | 0x7c993c | (unique, 0x1000066c, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000066c, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 464 | 0x7c993c | (unique, 0x10000674, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7c993c | (unique, 0x1000067c, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000067c, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7c993c | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x4, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000067c, 8), (const, 0x4, 8) | inferred |
| 467 | 0x7c993c | *((unique, 0x10000684, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 4) | exact |
| 468 | 0x7c993c | (unique, 0x1000068c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x1000068c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 469 | 0x7c993c | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7c993c | (unique, 0x1000069c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x1000069c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 471 | 0x7c993c | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x4, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x4, 8) | inferred |
| 472 | 0x7c993c | *((unique, 0x100006a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a4, 8), (const, 0x0, 4) | exact |
| 473 | 0x7c9940 | *((unique, 0x100006b4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b4, 8), (const, 0x3f800000, 4) | exact |
| 474 | 0x7c9940 | *((unique, 0x100006cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x0, 4) | exact |
| 475 | 0x7c9940 | *((unique, 0x100006e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e4, 8), (const, 0x0, 4) | exact |
| 476 | 0x7c9940 | *((unique, 0x10000704, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000704, 8), (const, 0x3f800000, 4) | exact |
| 477 | 0x7c9940 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 478 | 0x7c9940 | (unique, 0x100006ac, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100006ac, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 479 | 0x7c9940 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7c9940 | (unique, 0x100006bc, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100006bc, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 481 | 0x7c9940 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x4, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x4, 8) | inferred |
| 482 | 0x7c9940 | *((unique, 0x100006c4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x3f800000, 4) | exact |
| 483 | 0x7c9940 | (unique, 0x100006cc, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7c9940 | (unique, 0x100006d4, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x100006d4, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 485 | 0x7c9940 | *((unique, 0x100006d4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d4, 8), (const, 0x3f800000, 4) | exact |
| 486 | 0x7c9940 | (unique, 0x100006dc, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100006dc, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 487 | 0x7c9940 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7c9940 | (unique, 0x100006ec, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100006ec, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 489 | 0x7c9940 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x4, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x4, 8) | inferred |
| 490 | 0x7c9940 | *((unique, 0x100006f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f4, 8), (const, 0x0, 4) | exact |
| 491 | 0x7c9940 | (unique, 0x100006fc, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100006fc, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 492 | 0x7c9940 | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7c9940 | (unique, 0x1000070c, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000070c, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 494 | 0x7c9940 | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x4, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0x4, 8) | inferred |
| 495 | 0x7c9940 | *((unique, 0x10000714, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000714, 8), (const, 0x0, 4) | exact |
| 496 | 0x7c9944 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 497 | 0x7c9948 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7c9948 | if ((unique, 0x31400, 1)) goto (ram, 0x7c993c, 1) |  | (ram, 0x7c993c, 1), (unique, 0x31400, 1) | inferred |
| 499 | 0x7c9948 | (unique, 0x100007c4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100007c4, 8) | (register, 0x4060, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9628\n0x7c9670"]
    BB1["Block 1\n0x7c9674\n0x7c96a0"]
    BB2["Block 2\n0x7c96a4\n0x7c96ac"]
    BB3["Block 3\n0x7c96b0\n0x7c96cc"]
    BB4["Block 4\n0x7c96cc\n0x7c96d0"]
    BB5["Block 5\n0x7c96d0\n0x7c96f8"]
    BB6["Block 6\n0x7c96fc\n0x7c973c"]
    BB7["Block 7\n0x7c9740\n0x7c9758"]
    BB8["Block 8\n0x7c98e4\n0x7c98e8"]
    BB9["Block 9\n0x7c98ec\n0x7c98ec"]
    BB10["Block 10\n0x7c98f0\n0x7c98f4"]
    BB11["Block 11\n0x7c98f8\n0x7c98f8"]
    BB12["Block 12\n0x7c98fc\n0x7c9900"]
    BB13["Block 13\n0x7c9904\n0x7c9904"]
    BB14["Block 14\n0x7c9908\n0x7c990c"]
    BB15["Block 15\n0x7c9910\n0x7c9b44"]
    BB16["Block 16\n0x7c9b1c\n0x7c9b44"]
    BB17["Block 17\n0x7c975c\n0x7c9768"]
    BB18["Block 18\n0x7c976c\n0x7c97e0"]
    BB19["Block 19\n0x7c97e4\n0x7c9818"]
    BB20["Block 20\n0x7c9858\n0x7c9874"]
    BB21["Block 21\n0x7c9888\n0x7c9888"]
    BB22["Block 22\n0x7c9880\n0x7c9884"]
    BB23["Block 23\n0x7c983c\n0x7c9844"]
    BB24["Block 24\n0x7c9848\n0x7c9854"]
    BB25["Block 25\n0x7c9824\n0x7c982c"]
    BB26["Block 26\n0x7c9830\n0x7c9834"]
    BB27["Block 27\n0x7c9878\n0x7c987c"]
    BB28["Block 28\n0x7c981c\n0x7c9820"]
    BB29["Block 29\n0x7c988c\n0x7c98c4"]
    BB30["Block 30\n0x7c98c8\n0x7c98cc"]
    BB31["Block 31\n0x7c98d0\n0x7c98d8"]
    BB32["Block 32\n0x7c9918\n0x7c9920"]
    BB33["Block 33\n0x7c9924\n0x7c9938"]
    BB34["Block 34\n0x7c993c\n0x7c9948"]
    BB35["Block 35\n0x7c994c\n0x7c994c"]
    BB36["Block 36\n0x7c98dc\n0x7c98e0"]
    BB37["Block 37\n0x7c9950\n0x7c9968"]
    BB38["Block 38\n0x7c996c\n0x7c9978"]
    BB39["Block 39\n0x7c997c\n0x7c9980"]
    BB40["Block 40\n0x7c9984\n0x7c99a8"]
    BB41["Block 41\n0x7c99ac\n0x7c9a30"]
    BB42["Block 42\n0x7c9a34\n0x7c9a5c"]
    BB43["Block 43\n0x7c9aa0\n0x7c9aa4"]
    BB44["Block 44\n0x7c9aa8\n0x7c9aa8"]
    BB45["Block 45\n0x7c9aac\n0x7c9ab0"]
    BB46["Block 46\n0x7c9ab4\n0x7c9ab4"]
    BB47["Block 47\n0x7c9ab8\n0x7c9abc"]
    BB48["Block 48\n0x7c9ac0\n0x7c9ac0"]
    BB49["Block 49\n0x7c9ac4\n0x7c9ac8"]
    BB50["Block 50\n0x7c9acc\n0x7c9acc"]
    BB51["Block 51\n0x7c9ad0\n0x7c9ad8"]
    BB52["Block 52\n0x7c9a60\n0x7c9a70"]
    BB53["Block 53\n0x7c9a74\n0x7c9b44"]
    BB54["Block 54\n0x7c9adc\n0x7c9ae0"]
    BB55["Block 55\n0x7c9ae4\n0x7c9ae4"]
    BB56["Block 56\n0x7c9ae8\n0x7c9aec"]
    BB57["Block 57\n0x7c9af0\n0x7c9af0"]
    BB58["Block 58\n0x7c9af4\n0x7c9af8"]
    BB59["Block 59\n0x7c9afc\n0x7c9afc"]
    BB60["Block 60\n0x7c9b00\n0x7c9b04"]
    BB61["Block 61\n0x7c9b08\n0x7c9b08"]
    BB62["Block 62\n0x7c9b0c\n0x7c9b18"]
    BB63["Block 63\n0x7c9b1c\n0x7c9b44"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB63
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB42
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB28
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB27
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB19
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB42
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB52
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB63
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9628 | 0x7c9670 | 0 | 2 |
| 1 | 0x7c9674 | 0x7c96a0 | 1 | 1 |
| 2 | 0x7c96a4 | 0x7c96ac | 2 | 2 |
| 3 | 0x7c96b0 | 0x7c96cc | 1 | 2 |
| 4 | 0x7c96cc | 0x7c96d0 | 1 | 1 |
| 5 | 0x7c96d0 | 0x7c96f8 | 2 | 2 |
| 6 | 0x7c96fc | 0x7c973c | 1 | 2 |
| 7 | 0x7c9740 | 0x7c9758 | 2 | 2 |
| 8 | 0x7c98e4 | 0x7c98e8 | 3 | 2 |
| 9 | 0x7c98ec | 0x7c98ec | 1 | 1 |
| 10 | 0x7c98f0 | 0x7c98f4 | 2 | 2 |
| 11 | 0x7c98f8 | 0x7c98f8 | 1 | 1 |
| 12 | 0x7c98fc | 0x7c9900 | 2 | 2 |
| 13 | 0x7c9904 | 0x7c9904 | 1 | 1 |
| 14 | 0x7c9908 | 0x7c990c | 2 | 2 |
| 15 | 0x7c9910 | 0x7c9b44 | 1 | 0 |
| 16 | 0x7c9b1c | 0x7c9b44 | 1 | 0 |
| 17 | 0x7c975c | 0x7c9768 | 1 | 2 |
| 18 | 0x7c976c | 0x7c97e0 | 1 | 1 |
| 19 | 0x7c97e4 | 0x7c9818 | 2 | 5 |
| 20 | 0x7c9858 | 0x7c9874 | 1 | 4 |
| 21 | 0x7c9888 | 0x7c9888 | 1 | 1 |
| 22 | 0x7c9880 | 0x7c9884 | 1 | 1 |
| 23 | 0x7c983c | 0x7c9844 | 1 | 2 |
| 24 | 0x7c9848 | 0x7c9854 | 1 | 1 |
| 25 | 0x7c9824 | 0x7c982c | 1 | 2 |
| 26 | 0x7c9830 | 0x7c9834 | 1 | 2 |
| 27 | 0x7c9878 | 0x7c987c | 2 | 1 |
| 28 | 0x7c981c | 0x7c9820 | 1 | 1 |
| 29 | 0x7c988c | 0x7c98c4 | 10 | 2 |
| 30 | 0x7c98c8 | 0x7c98cc | 1 | 2 |
| 31 | 0x7c98d0 | 0x7c98d8 | 1 | 2 |
| 32 | 0x7c9918 | 0x7c9920 | 1 | 2 |
| 33 | 0x7c9924 | 0x7c9938 | 1 | 1 |
| 34 | 0x7c993c | 0x7c9948 | 2 | 2 |
| 35 | 0x7c994c | 0x7c994c | 1 | 2 |
| 36 | 0x7c98dc | 0x7c98e0 | 1 | 1 |
| 37 | 0x7c9950 | 0x7c9968 | 3 | 1 |
| 38 | 0x7c996c | 0x7c9978 | 2 | 2 |
| 39 | 0x7c997c | 0x7c9980 | 2 | 2 |
| 40 | 0x7c9984 | 0x7c99a8 | 1 | 1 |
| 41 | 0x7c99ac | 0x7c9a30 | 2 | 2 |
| 42 | 0x7c9a34 | 0x7c9a5c | 4 | 2 |
| 43 | 0x7c9aa0 | 0x7c9aa4 | 1 | 2 |
| 44 | 0x7c9aa8 | 0x7c9aa8 | 1 | 1 |
| 45 | 0x7c9aac | 0x7c9ab0 | 2 | 2 |
| 46 | 0x7c9ab4 | 0x7c9ab4 | 1 | 1 |
| 47 | 0x7c9ab8 | 0x7c9abc | 2 | 2 |
| 48 | 0x7c9ac0 | 0x7c9ac0 | 1 | 1 |
| 49 | 0x7c9ac4 | 0x7c9ac8 | 2 | 2 |
| 50 | 0x7c9acc | 0x7c9acc | 1 | 1 |
| 51 | 0x7c9ad0 | 0x7c9ad8 | 2 | 1 |
| 52 | 0x7c9a60 | 0x7c9a70 | 1 | 2 |
| 53 | 0x7c9a74 | 0x7c9b44 | 1 | 0 |
| 54 | 0x7c9adc | 0x7c9ae0 | 1 | 2 |
| 55 | 0x7c9ae4 | 0x7c9ae4 | 1 | 1 |
| 56 | 0x7c9ae8 | 0x7c9aec | 2 | 2 |
| 57 | 0x7c9af0 | 0x7c9af0 | 1 | 1 |
| 58 | 0x7c9af4 | 0x7c9af8 | 2 | 2 |
| 59 | 0x7c9afc | 0x7c9afc | 1 | 1 |
| 60 | 0x7c9b00 | 0x7c9b04 | 2 | 2 |
| 61 | 0x7c9b08 | 0x7c9b08 | 1 | 1 |
| 62 | 0x7c9b0c | 0x7c9b18 | 2 | 1 |
| 63 | 0x7c9b1c | 0x7c9b44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9628\n0x7c9673"]
    BB1["Block 1\n0x7c9674\n0x7c96a3"]
    BB2["Block 2\n0x7c96a4\n0x7c96af"]
    BB3["Block 3\n0x7c96b0\n0x7c96fb"]
    BB4["Block 4\n0x7c96fc\n0x7c973f"]
    BB5["Block 5\n0x7c9740\n0x7c975b"]
    BB6["Block 6\n0x7c975c\n0x7c976b"]
    BB7["Block 7\n0x7c976c\n0x7c97e3"]
    BB8["Block 8\n0x7c97e4\n0x7c980f"]
    BB9["Block 9\n0x7c9810\n0x7c9817"]
    BB10["Block 10\n0x7c9818\n0x7c981b"]
    BB11["Block 11\n0x7c981c\n0x7c9823"]
    BB12["Block 12\n0x7c9824\n0x7c982f"]
    BB13["Block 13\n0x7c9830\n0x7c9837"]
    BB14["Block 14\n0x7c9838\n0x7c983b"]
    BB15["Block 15\n0x7c983c\n0x7c9847"]
    BB16["Block 16\n0x7c9848\n0x7c9857"]
    BB17["Block 17\n0x7c9858\n0x7c9863"]
    BB18["Block 18\n0x7c9864\n0x7c9873"]
    BB19["Block 19\n0x7c9874\n0x7c9877"]
    BB20["Block 20\n0x7c9878\n0x7c987f"]
    BB21["Block 21\n0x7c9880\n0x7c9887"]
    BB22["Block 22\n0x7c9888\n0x7c988b"]
    BB23["Block 23\n0x7c988c\n0x7c98c7"]
    BB24["Block 24\n0x7c98c8\n0x7c98cf"]
    BB25["Block 25\n0x7c98d0\n0x7c98db"]
    BB26["Block 26\n0x7c98dc\n0x7c98e3"]
    BB27["Block 27\n0x7c98e4\n0x7c98eb"]
    BB28["Block 28\n0x7c98ec\n0x7c98ef"]
    BB29["Block 29\n0x7c98f0\n0x7c98f7"]
    BB30["Block 30\n0x7c98f8\n0x7c98fb"]
    BB31["Block 31\n0x7c98fc\n0x7c9903"]
    BB32["Block 32\n0x7c9904\n0x7c9907"]
    BB33["Block 33\n0x7c9908\n0x7c990f"]
    BB34["Block 34\n0x7c9910\n0x7c9917"]
    BB35["Block 35\n0x7c9918\n0x7c9923"]
    BB36["Block 36\n0x7c9924\n0x7c993b"]
    BB37["Block 37\n0x7c993c\n0x7c994b"]
    BB38["Block 38\n0x7c994c\n0x7c994f"]
    BB39["Block 39\n0x7c9950\n0x7c996b"]
    BB40["Block 40\n0x7c996c\n0x7c997b"]
    BB41["Block 41\n0x7c997c\n0x7c9983"]
    BB42["Block 42\n0x7c9984\n0x7c99ab"]
    BB43["Block 43\n0x7c99ac\n0x7c9a33"]
    BB44["Block 44\n0x7c9a34\n0x7c9a5f"]
    BB45["Block 45\n0x7c9a60\n0x7c9a73"]
    BB46["Block 46\n0x7c9a74\n0x7c9a9f"]
    BB47["Block 47\n0x7c9aa0\n0x7c9aa7"]
    BB48["Block 48\n0x7c9aa8\n0x7c9aab"]
    BB49["Block 49\n0x7c9aac\n0x7c9ab3"]
    BB50["Block 50\n0x7c9ab4\n0x7c9ab7"]
    BB51["Block 51\n0x7c9ab8\n0x7c9abf"]
    BB52["Block 52\n0x7c9ac0\n0x7c9ac3"]
    BB53["Block 53\n0x7c9ac4\n0x7c9acb"]
    BB54["Block 54\n0x7c9acc\n0x7c9acf"]
    BB55["Block 55\n0x7c9ad0\n0x7c9adb"]
    BB56["Block 56\n0x7c9adc\n0x7c9ae3"]
    BB57["Block 57\n0x7c9ae4\n0x7c9ae7"]
    BB58["Block 58\n0x7c9ae8\n0x7c9aef"]
    BB59["Block 59\n0x7c9af0\n0x7c9af3"]
    BB60["Block 60\n0x7c9af4\n0x7c9afb"]
    BB61["Block 61\n0x7c9afc\n0x7c9aff"]
    BB62["Block 62\n0x7c9b00\n0x7c9b07"]
    BB63["Block 63\n0x7c9b08\n0x7c9b0b"]
    BB64["Block 64\n0x7c9b0c\n0x7c9b1b"]
    BB65["Block 65\n0x7c9b1c\n0x7c9b1f"]
    BB66["Block 66\n0x7c9b20\n0x7c9b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB44
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB12
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"COMPUTED JUMP"| BB23
    BB19 -->|"COMPUTED JUMP"| BB20
    BB19 -->|"COMPUTED JUMP"| BB21
    BB19 -->|"COMPUTED JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB8
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB39
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB65
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB65
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB66
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB65
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9628 | 0x7c9673 | 19 |
| 1 | 0x7c9674 | 0x7c96a3 | 12 |
| 2 | 0x7c96a4 | 0x7c96af | 3 |
| 3 | 0x7c96b0 | 0x7c96fb | 19 |
| 4 | 0x7c96fc | 0x7c973f | 17 |
| 5 | 0x7c9740 | 0x7c975b | 7 |
| 6 | 0x7c975c | 0x7c976b | 4 |
| 7 | 0x7c976c | 0x7c97e3 | 30 |
| 8 | 0x7c97e4 | 0x7c980f | 11 |
| 9 | 0x7c9810 | 0x7c9817 | 2 |
| 10 | 0x7c9818 | 0x7c981b | 1 |
| 11 | 0x7c981c | 0x7c9823 | 2 |
| 12 | 0x7c9824 | 0x7c982f | 3 |
| 13 | 0x7c9830 | 0x7c9837 | 2 |
| 14 | 0x7c9838 | 0x7c983b | 1 |
| 15 | 0x7c983c | 0x7c9847 | 3 |
| 16 | 0x7c9848 | 0x7c9857 | 4 |
| 17 | 0x7c9858 | 0x7c9863 | 3 |
| 18 | 0x7c9864 | 0x7c9873 | 4 |
| 19 | 0x7c9874 | 0x7c9877 | 1 |
| 20 | 0x7c9878 | 0x7c987f | 2 |
| 21 | 0x7c9880 | 0x7c9887 | 2 |
| 22 | 0x7c9888 | 0x7c988b | 1 |
| 23 | 0x7c988c | 0x7c98c7 | 15 |
| 24 | 0x7c98c8 | 0x7c98cf | 2 |
| 25 | 0x7c98d0 | 0x7c98db | 3 |
| 26 | 0x7c98dc | 0x7c98e3 | 2 |
| 27 | 0x7c98e4 | 0x7c98eb | 2 |
| 28 | 0x7c98ec | 0x7c98ef | 1 |
| 29 | 0x7c98f0 | 0x7c98f7 | 2 |
| 30 | 0x7c98f8 | 0x7c98fb | 1 |
| 31 | 0x7c98fc | 0x7c9903 | 2 |
| 32 | 0x7c9904 | 0x7c9907 | 1 |
| 33 | 0x7c9908 | 0x7c990f | 2 |
| 34 | 0x7c9910 | 0x7c9917 | 2 |
| 35 | 0x7c9918 | 0x7c9923 | 3 |
| 36 | 0x7c9924 | 0x7c993b | 6 |
| 37 | 0x7c993c | 0x7c994b | 4 |
| 38 | 0x7c994c | 0x7c994f | 1 |
| 39 | 0x7c9950 | 0x7c996b | 7 |
| 40 | 0x7c996c | 0x7c997b | 4 |
| 41 | 0x7c997c | 0x7c9983 | 2 |
| 42 | 0x7c9984 | 0x7c99ab | 10 |
| 43 | 0x7c99ac | 0x7c9a33 | 34 |
| 44 | 0x7c9a34 | 0x7c9a5f | 11 |
| 45 | 0x7c9a60 | 0x7c9a73 | 5 |
| 46 | 0x7c9a74 | 0x7c9a9f | 11 |
| 47 | 0x7c9aa0 | 0x7c9aa7 | 2 |
| 48 | 0x7c9aa8 | 0x7c9aab | 1 |
| 49 | 0x7c9aac | 0x7c9ab3 | 2 |
| 50 | 0x7c9ab4 | 0x7c9ab7 | 1 |
| 51 | 0x7c9ab8 | 0x7c9abf | 2 |
| 52 | 0x7c9ac0 | 0x7c9ac3 | 1 |
| 53 | 0x7c9ac4 | 0x7c9acb | 2 |
| 54 | 0x7c9acc | 0x7c9acf | 1 |
| 55 | 0x7c9ad0 | 0x7c9adb | 3 |
| 56 | 0x7c9adc | 0x7c9ae3 | 2 |
| 57 | 0x7c9ae4 | 0x7c9ae7 | 1 |
| 58 | 0x7c9ae8 | 0x7c9aef | 2 |
| 59 | 0x7c9af0 | 0x7c9af3 | 1 |
| 60 | 0x7c9af4 | 0x7c9afb | 2 |
| 61 | 0x7c9afc | 0x7c9aff | 1 |
| 62 | 0x7c9b00 | 0x7c9b07 | 2 |
| 63 | 0x7c9b08 | 0x7c9b0b | 1 |
| 64 | 0x7c9b0c | 0x7c9b1b | 4 |
| 65 | 0x7c9b1c | 0x7c9b1f | 1 |
| 66 | 0x7c9b20 | 0x7c9b47 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 7 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 19 | 25 |
| 25 | 26 |
| 19 | 27 |
| 19 | 28 |
| 19 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 31 | 36 |
| 31 | 37 |
| 37 | 38 |
| 31 | 39 |
| 39 | 40 |
| 40 | 41 |
| 17 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 42 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 0 | 63 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 19 | — | 5 | 0..4 | 28, 25, 23, 20, 29 | out_edges=5 |
| cfg_multiway | 20 | — | 4 | 0..3 | 29, 27, 22, 21 | out_edges=4 |
| jump_table_candidate | 19 | 0x7c9818 | None | unknown |  | PTRADD |
| jump_table_candidate | 20 | 0x7c9874 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRsHeight | float |
| parameter | fRsWidth | float |
| parameter | RoadsignText1 | char * |
| parameter | nNumLines | typedef int32 sdword |
| parameter | RoadsignText3 | char * |
| parameter | RoadsignText2 | char * |
| parameter | nNumLettersInLine | typedef int32 sdword |
| parameter | RoadsignText4 | char * |
| parameter | nPalID | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319fd0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100005b9, 8) |
| call_arg | callee: (ram, 0x7c9168, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x10000614, 8) |
| global_write | addr: (unique, 0x10000624, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32de30, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003d9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003f1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000469, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateRoadsignAtomicA["CreateRoadsignAtomicA"]
    CreateRoadsignAtomic_caller["CreateRoadsignAtomic"]
    CreateRoadsignAtomic_caller --> CreateRoadsignAtomicA
    RpMaterialCreate_callee["RpMaterialCreate"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialCreate_callee
    CRGBA_callee["CRGBA"]
    CreateRoadsignAtomicA -->|"call"| CRGBA_callee
    CreateRoadsignTexture_callee["CreateRoadsignTexture"]
    CreateRoadsignAtomicA -->|"call"| CreateRoadsignTexture_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialSetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    CreateRoadsignAtomicA -->|"call"| RwTextureDestroy_callee
    RpGeometryCreate_callee["RpGeometryCreate"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryCreate_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    memset_callee["memset"]
    CreateRoadsignAtomicA -->|"call"| memset_callee
    RpGeometryTriangleSetVertexIndices_callee["RpGeometryTriangleSetVertexIndices"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryTriangleSetVertexIndices_callee
    RpGeometryTriangleSetMaterial_callee["RpGeometryTriangleSetMaterial"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryTriangleSetMaterial_callee
    RpGeometryTriangleSetVertexIndices_callee["RpGeometryTriangleSetVertexIndices"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryTriangleSetVertexIndices_callee
    RpGeometryTriangleSetMaterial_callee["RpGeometryTriangleSetMaterial"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryTriangleSetMaterial_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMorphTargetCalcBoundingSphere_callee["RpMorphTargetCalcBoundingSphere"]
    CreateRoadsignAtomicA -->|"call"| RpMorphTargetCalcBoundingSphere_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryUnlock_callee
    RpAtomicCreate_callee["RpAtomicCreate"]
    CreateRoadsignAtomicA -->|"call"| RpAtomicCreate_callee
    RpAtomicSetGeometry_callee["RpAtomicSetGeometry"]
    CreateRoadsignAtomicA -->|"call"| RpAtomicSetGeometry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryDestroy_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateRoadsignAtomicA -->|"call"| RwFrameCreate_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    CreateRoadsignAtomicA -->|"call"| RwFrameSetIdentity_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateRoadsignAtomicA -->|"call"| RpAtomicSetFrame_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpMaterialDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpGeometryDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    CreateRoadsignAtomicA -->|"call"| RpAtomicDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9b48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialCreate` | `—` | `0x319fd0` | `0x7c96a4` | No | Yes | RpMaterialCreate |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7c96c4` | No | Yes | CRGBA |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` | `0x7c96f0` | No | No |  |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c9704` | No | Yes | RpMaterialSetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c970c` | No | Yes | RwTextureDestroy |
| `RpGeometryCreate` | `—` | `0x32de30` | `0x7c9750` | No | Yes | RpGeometryCreate |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c98ec` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c98f8` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9904` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9910` | No | Yes | RpMaterialDestroy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7c9994` | No | Yes | memset |
| `RpGeometryTriangleSetVertexIndices` | `—` | `0x322ff0` | `0x7c99cc` | No | Yes | RpGeometryTriangleSetVertexIndices |
| `RpGeometryTriangleSetMaterial` | `—` | `0x330d80` | `0x7c99dc` | No | Yes | RpGeometryTriangleSetMaterial |
| `RpGeometryTriangleSetVertexIndices` | `—` | `0x322ff0` | `0x7c99f8` | No | Yes | RpGeometryTriangleSetVertexIndices |
| `RpGeometryTriangleSetMaterial` | `—` | `0x330d80` | `0x7c9a0c` | No | Yes | RpGeometryTriangleSetMaterial |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9a14` | No | Yes | RpMaterialDestroy |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x31dd20` | `0x7c9a40` | No | Yes | RpMorphTargetCalcBoundingSphere |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x7c9a50` | No | Yes | RpGeometryUnlock |
| `RpAtomicCreate` | `—` | `0x329870` | `0x7c9a54` | No | Yes | RpAtomicCreate |
| `RpAtomicSetGeometry` | `—` | `0x32f7e0` | `0x7c9a6c` | No | Yes | RpAtomicSetGeometry |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7c9a78` | No | Yes | RpGeometryDestroy |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x7c9a84` | No | Yes | RwFrameCreate |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7c9a8c` | No | Yes | RwFrameSetIdentity |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7c9a98` | No | Yes | RpAtomicSetFrame |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9aa8` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9ab4` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9ac0` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9acc` | No | Yes | RpMaterialDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7c9ad4` | No | Yes | RpGeometryDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9ae4` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9af0` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9afc` | No | Yes | RpMaterialDestroy |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7c9b08` | No | Yes | RpMaterialDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7c9b10` | No | Yes | RpGeometryDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7c9b18` | No | Yes | RpAtomicDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886248` | — | — | INDIRECTION | No | Yes |
| `0x9097c0` | — | — | DATA | No | Yes |
| `0x7c9b98` | CCustomRoadsignMgr::CreateRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

