_Part 1 of 2_ | [Next part](CClothesBuilder_CreateSkinnedClump_0x6424f0_2.md)

---

# Function: `CreateSkinnedClump`

> **Qualified Name:** `CClothesBuilder::CreateSkinnedClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6424f0` |
| **Signature** | `RpClump * CreateSkinnedClump(RpClump * pBones, RwTexDictionary * pTxd, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 479 |
| **Body Range** | `0x6424f0` .. `0x642c6b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:556
DWARF DIE: bcda72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6424f0
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RpClump * CreateSkinnedClump(RpClump * pBones, RwTexDictionary * pTxd, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedClothesDesc @ 0x31b230 | CPedClothesDesc
 * CALLEE: Init @ 0x31f3b0 | CDirectory
 * CALLEE: ReadDirFile @ 0x31f750 | CDirectory
 * CALLEE: SetModel @ 0x3237a0 | CPedClothesDesc
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: PreprocessClothesDesc @ 0x641d20 | CClothesBuilder
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: ConstructTextures @ 0x642c98 | CClothesBuilder
 * CALLEE: RwTexDictionaryFindNamedTexture @ 0x31ba90 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RpMaterialCreate @ 0x319fd0 | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: ConstructGeometryArray @ 0x643128 | CClothesBuilder
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * CALLEE: ConstructGeometryAndSkinArrays @ 0x643344 | CClothesBuilder
 * CALLEE: RpSkinGetNumBones @ 0x3236f0 | (global)
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x330e50 | (global)
 * CALLEE: RpSkinCreate @ 0x32bdc0 | (global)
 * CALLEE: RpSkinGeometrySetSkin @ 0x322f90 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: RpHAnimHierarchyCreateFromHierarchy @ 0x325bd0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpHAnimFrameSetHierarchy @ 0x32e640 | (global)
 * CALLEE: RpAtomicCreate @ 0x329870 | (global)
 * CALLEE: RpAtomicSetGeometry @ 0x32f7e0 | (global)
 * CALLEE: RpSkinAtomicSetHAnimHierarchy @ 0x325590 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpSkinAtomicSetType @ 0x31c6c0 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpClump * | RpClump
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: RpMaterial *[10] | RpMaterial *[10
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: byte | byte
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/clothes.h/CPedClothesDesc
pack()
Structure CPedClothesDesc {
   0   uint32[10]   40   modelsK | /DWARF/clothes.h/CPedClothesDesc
pack()
Structure CPedClothesDesc {
   0   uint32[10]   40   modelsKeyArray   ""
   40   uint32[18]   72   texturesKeyArray   ""
   112   float   4   m_fatStat   ""
   116   float   4   m_strengthStat   ""
}
Length: 120 Alignment: 4
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* ClothesBuilder.cpp:556
   DWARF DIE: bcda72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * CClothesBuilder::CreateSkinnedClump
                    (RpClump *pBones,RwTexDictionary *pTxd,CPedClothesDesc *clothesDesc,
                    CPedClothesDesc *pOldClothesDesc,bool bCutsceneVersion)

{
  uint32 uVar1;
  RwUInt32 numVertices;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  RwUInt32 numBones;
  RwTexture *texture;
  RpMaterial *material;
  RpAtomic *pRVar5;
  RpSkin *pRVar6;
  RpHAnimHierarchy *pRVar7;
  RwMatrix *inverseMatrices;
  RwFrame *frame;
  RwFrame *parent;
  RpClump *clump;
  long lVar8;
  float fVar9;
  float normal;
  float strength;
  float fatness;
  RwUInt32 *local_1a0;
  RwMatrixWeights *pRStack_198;
  RpGeometry *local_190;
  CPedClothesDesc CStack_188;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_110;
  undefined4 uStack_10c;
  RpGeometry *local_108;
  RpGeometry *local_100;
  RpGeometry *local_f8;
  RpGeometry *local_f0;
  RpGeometry *local_e8;
  RpGeometry *local_e0;
  RpGeometry *local_d8;
  RpGeometry *local_d0;
  RpGeometry *local_c8;
  RpMaterial *local_c0 [10];
  
                    /* Unresolved local var: RpMaterial *[10] materialArray@[DW_OP_fbreg: -176]
                       Unresolved local var: RpGeometry *[10] geomArray@[DW_OP_breg31(sp): +144]
                       Unresolved local var: CPedClothesDesc clothesDescCopy@[???]
                       Unresolved local var: float strength@[???]
                       Unresolved local var: float fatness@[???]
                       Unresolved local var: float normal@[???]
                       Unresolved local var: RpAtomic * pBoneAtomic@[???]
                       Unresolved local var: RpGeometry * pBoneGeometry@[???]
                       Unresolved local var: RpSkin * pBoneSkin@[???]
                       Unresolved local var: RpHAnimHierarchy * pBoneHier@[???]
                       Unresolved local var: uint32 * pIndices@[???]
                       Unresolved local var: RwMatrixWeights * pWeights@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: int32 numVerts@[???]
                       Unresolved local var: int32 numBones@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: RpHAnimHierarchy * pHier@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: uint32 geomFlags@[???]
                       Unresolved local var: int32 numTris@[???] */
  CPedClothesDesc::CPedClothesDesc(&CStack_188);
                    /* Begin: inline void LoadCdDirectory(void) */
  CDirectory::Init(&gPlayerImageDir,0x226,directoryBuffer);
  CDirectory::ReadDirFile(&gPlayerImageDir,"TEXDB\\PLAYER.IMG");
  if (clothesDesc->modelsKeyArray[0] == 0) {
    CPedClothesDesc::SetModel(clothesDesc,torsoDffName,0);
    if (clothesDesc->modelsKeyArray[1] != 0) goto LAB_00642570;
LAB_006427d8:
    CPedClothesDesc::SetModel(clothesDesc,headDffName,1);
    if (clothesDesc->modelsKeyArray[2] != 0) goto LAB_00642578;
LAB_006427f8:
    CPedClothesDesc::SetModel(clothesDesc,handsDffName,2);
    if (clothesDesc->modelsKeyArray[3] != 0) goto LAB_00642580;
LAB_00642818:
    CPedClothesDesc::SetModel(clothesDesc,legsDffName,3);
    uVar1 = clothesDesc->modelsKeyArray[4];
  }
  else {
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
    if (clothesDesc->modelsKeyArray[1] == 0) goto LAB_006427d8;
LAB_00642570:
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
    if (clothesDesc->modelsKeyArray[2] == 0) goto LAB_006427f8;
LAB_00642578:
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
    if (clothesDesc->modelsKeyArray[3] == 0) goto LAB_00642818;
LAB_00642580:
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
    uVar1 = clothesDesc->modelsKeyArray[4];
  }
  if (uVar1 == 0) {
    CPedClothesDesc::SetModel(clothesDesc,feetDffName,4);
  }
  if (pOldClothesDesc == (CPedClothesDesc *)0x0) {
    bVar4 = 1;
    ms_ratiosHaveChanged = true;
    ms_geometryHasChanged = true;
    bVar3 = 1;
  }
  else {
    ms_geometryHasChanged = false;
    ms_textureHasChanged = false;
    if ((clothesDesc->m_fatStat == pOldClothesDesc->m_fatStat) &&
       (clothesDesc->m_strengthStat == pOldClothesDesc->m_strengthStat)) {
      bVar3 = 0;
      ms_ratiosHaveChanged = false;
    }
    else {
      bVar3 = 1;
      ms_geometryHasChanged = true;
      ms_ratiosHaveChanged = true;
    }
                    /* Begin: lexical_block_10
                       Unresolved local var: int32 i@[???]
                       Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
    if ((((((clothesDesc->modelsKeyArray[0] != pOldClothesDesc->modelsKeyArray[0]) ||
           (clothesDesc->modelsKeyArray[1] != pOldClothesDesc->modelsKeyArray[1])) ||
          (clothesDesc->modelsKeyArray[2] != pOldClothesDesc->modelsKeyArray[2])) ||
         ((clothesDesc->modelsKeyArray[3] != pOldClothesDesc->modelsKeyArray[3] ||
          (clothesDesc->modelsKeyArray[4] != pOldClothesDesc->modelsKeyArray[4])))) ||
        (clothesDesc->modelsKeyArray[5] != pOldClothesDesc->modelsKeyArray[5])) ||
       (((clothesDesc->modelsKeyArray[6] != pOldClothesDesc->modelsKeyArray[6] ||
         (clothesDesc->modelsKeyArray[7] != pOldClothesDesc->modelsKeyArray[7])) ||
        ((clothesDesc->modelsKeyArray[8] != pOldClothesDesc->modelsKeyArray[8] ||
         (bVar4 = bVar3, clothesDesc->modelsKeyArray[9] != pOldClothesDesc->modelsKeyArray[9]))))))
    {
      bVar4 = 1;
      ms_geometryHasChanged = true;
    }
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 i@[???]
                       Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
    if (((((((clothesDesc->texturesKeyArray[0] == pOldClothesDesc->texturesKeyArray[0]) &&
            (clothesDesc->texturesKeyArray[1] == pOldClothesDesc->texturesKeyArray[1])) &&
           (clothesDesc->texturesKeyArray[2] == pOldClothesDesc->texturesKeyArray[2])) &&
          ((clothesDesc->texturesKeyArray[3] == pOldClothesDesc->texturesKeyArray[3] &&
           (clothesDesc->texturesKeyArray[4] == pOldClothesDesc->texturesKeyArray[4])))) &&
         (((clothesDesc->texturesKeyArray[5] == pOldClothesDesc->texturesKeyArray[5] &&
           ((clothesDesc->texturesKeyArray[6] == pOldClothesDesc->texturesKeyArray[6] &&
            (clothesDesc->texturesKeyArray[7] == pOldClothesDesc->texturesKeyArray[7])))) &&
          (clothesDesc->texturesKeyArray[8] == pOldClothesDesc->texturesKeyArray[8])))) &&
        ((((clothesDesc->texturesKeyArray[9] == pOldClothesDesc->texturesKeyArray[9] &&
           (clothesDesc->texturesKeyArray[10] == pOldClothesDesc->texturesKeyArray[10])) &&
          (clothesDesc->texturesKeyArray[0xb] == pOldClothesDesc->texturesKeyArray[0xb])) &&
         (((clothesDesc->texturesKeyArray[0xc] == pOldClothesDesc->texturesKeyArray[0xc] &&
           (clothesDesc->texturesKeyArray[0xd] == pOldClothesDesc->texturesKeyArray[0xd])) &&
          ((clothesDesc->texturesKeyArray[0xe] == pOldClothesDesc->texturesKeyArray[0xe] &&
           ((clothesDesc->texturesKeyArray[0xf] == pOldClothesDesc->texturesKeyArray[0xf] &&
            (clothesDesc->texturesKeyArray[0x10] == pOldClothesDesc->texturesKeyArray[0x10])))))))))
        ) && (clothesDesc->texturesKeyArray[0x11] == pOldClothesDesc->texturesKeyArray[0x11])) {
      bVar2 = 0;
      goto LAB_00642884;
    }
  }
  bVar2 = 1;
  ms_textureHasChanged = true;
LAB_00642884:
  ms_pOldClothesState = pOldClothesDesc;
  if ((bool)(bVar4 | bVar3 | bVar2)) {
    memcpy(&CStack_188,clothesDesc,0x78);
    PreprocessClothesDesc(&CStack_188,bCutsceneVersion);
                    /* Begin: inline void WorkOutRatios(CPedClothesDesc * clothesDesc, float *
                       normal, float * fatness, float * strength)
                       Unresolved local var: float fatStat@[???]
                       Unresolved local var: float muscleStat@[???] */
    fVar9 = CStats::GetStatValue(0x17);
    normal = 0.0;
    CStack_188.m_fatStat = CStack_188.m_fatStat + -200.0;
    if (CStack_188.m_fatStat <= 0.0) {
      CStack_188.m_fatStat = 0.0;
    }
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    fatness = (float)NEON_fminnm(CStack_188.m_fatStat /
                                 *(float *)(&DAT_00854ea4 + (ulong)(CStack_188.m_fatStat < 0.0) * 4)
                                 ,0x3f800000);
    strength = (float)NEON_fminnm(fVar9 / 1000.0,0x3f800000);
    fVar9 = strength + fatness;
    if (fVar9 <= 1.0) {
      normal = 1.0 - fVar9;
    }
    else {
                    /* Begin: lexical_block_12_1
                       Unresolved local var: float total@[???] */
      fatness = fatness / fVar9;
      strength = strength / fVar9;
    }
    if ((ms_ratiosHaveChanged != false || ms_textureHasChanged != false) && (!bCutsceneVersion)) {
      RwTexDictionaryForAllTextures(pTxd,RemoveTexturesCB,(void *)0x0);
      ConstructTextures(pTxd,CStack_188.texturesKeyArray,normal,fatness,strength);
    }
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_14
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_14_0
                       Unresolved local var: RwTexture * pTexture@[???] */
      texture = RwTexDictionaryFindNamedTexture
                          (pTxd,*(RwChar **)((long)clothesTextureNames + lVar8));
      if (texture == (RwTexture *)0x0) {
        material = (RpMaterial *)0x0;
      }
      else {
                    /* Begin: lexical_block_14_0_0
                       Unresolved local var: CRGBA white@[???] */
        CRGBA::CRGBA((CRGBA *)&local_110.field_0,0xff,0xff,0xff,0xff);
        material = RpMaterialCreate();
        (material->color).super_RwRGBA_Base.field_0 = local_110;
        RpMaterialSetTexture(material,texture);
      }
      *(RpMaterial **)((long)local_c0 + lVar8) = material;
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x50);
    ConstructGeometryArray
              ((RpGeometry **)&local_110,CStack_188.modelsKeyArray,normal,fatness,strength);
                    /* Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump) */
    pRVar5 = GetFirstAtomic(pBones);
    pRVar6 = RpSkinGeometryGetSkin(pRVar5->geometry);
    pRVar7 = RpSkinAtomicGetHAnimHierarchy(pRVar5);
    ConstructGeometryAndSkinArrays
              (pRVar7,&local_190,&pRStack_198,&local_1a0,10,(RpGeometry **)&local_110,local_c0);
    numVertices = local_190->numVertices;
    numBones = RpSkinGetNumBones(pRVar6);
    inverseMatrices = RpSkinGetSkinToBoneMatrices(pRVar6);
    pRVar6 = RpSkinCreate(numVertices,numBones,pRStack_198,local_1a0,inverseMatrices);
    RpSkinGeometrySetSkin(local_190,pRVar6);
                    /* Begin: inline void DestroySkinArrays(RwMatrixWeights * pWeights, uint32 *
                       pBones) */
    if (pRStack_198 != (RwMatrixWeights *)0x0) {
      operator_delete__(pRStack_198);
    }
    if (local_1a0 != (RwUInt32 *)0x0) {
      operator_delete__(local_1a0);
    }
    pRVar7 = RpHAnimHierarchyCreateFromHierarchy
                       (pRVar7,pRVar7->flags,pRVar7->currentAnim->maxInterpKeyFrameSize);
    frame = RwFrameCreate();
    RpHAnimFrameSetHierarchy(frame,pRVar7);
    pRVar5 = RpAtomicCreate();
    RpAtomicSetGeometry(pRVar5,local_190,0);
    RpSkinAtomicSetHAnimHierarchy(pRVar5,pRVar7);
    RpAtomicSetFrame(pRVar5,frame);
    RpSkinAtomicSetType(pRVar5,rpSKINTYPEGENERIC);
    parent = RwFrameCreate();
    RwFrameAddChild(parent,frame);
    clump = RpClumpCreate();
    (clump->object).parent = parent;
    RpClumpAddAtomic(clump,pRVar5);
    RpGeometryDestroy(local_190);
    local_190->flags = local_190->flags | 2;
    RwTexDictionarySetCurrent(pTxd);
                    /* Begin: lexical_block_17
                       Unresolved local var: int32 i@[???] */
    if ((RpGeometry *)CONCAT44(uStack_10c,local_110) != (RpGeometry *)0x0) {
      RpGeometryDestroy((RpGeometry *)CONCAT44(uStack_10c,local_110));
    }
    if (local_c0[0] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[0]);
    }
    if (local_108 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_108);
    }
    if (local_c0[1] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[1]);
    }
    if (local_100 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_100);
    }
    if (local_c0[2] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[2]);
    }
    if (local_f8 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_f8);
    }
    if (local_c0[3] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[3]);
    }
    if (local_f0 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_f0);
    }
    if (local_c0[4] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[4]);
    }
    if (local_e8 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_e8);
    }
    if (local_c0[5] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[5]);
    }
    if (local_e0 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_e0);
    }
    if (local_c0[6] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[6]);
    }
    if (local_d8 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_d8);
    }
    if (local_c0[7] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[7]);
    }
    if (local_d0 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_d0);
    }
    if (local_c0[8] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[8]);
    }
    if (local_c8 != (RpGeometry *)0x0) {
      RpGeometryDestroy(local_c8);
    }
    if (local_c0[9] != (RpMaterial *)0x0) {
      RpMaterialDestroy(local_c0[9]);
    }
  }
  else {
    clump = (RpClump *)0x0;
  }
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6424f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x64251c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x642530` | **CALL** | `` | `(ram, 0x31b230, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x642530` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x642530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x642530` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x642530` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x642530` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x642530` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x642530` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x642530` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x642530` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x642530` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x642530` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64254c` | **CALL** | `` | `(ram, 0x31f3b0, 8), (unique, 0x10000426, 8), (const, 0x226, 4), (uniq...` | Direct function call |
| 38 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64254c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x64254c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x64254c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x64254c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x64254c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x64254c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x64254c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x64254c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x64254c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x64254c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x64254c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64254c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x64254c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(const, 0x0, 8), (const, 0xd3f170, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x64255c` | **CALL** | `` | `(ram, 0x31f750, 8), (unique, 0x1000042e, 8), (unique, 0x1000040e, 8)` | Direct function call |
| 75 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x64255c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x64255c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x64255c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x64255c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x64255c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x64255c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x64255c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x64255c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x64255c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x64255c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x64255c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x64255c` | **COPY** | `(unique, 0x1000040e, 8)` | `(const, 0x854e23, 8)` | Direct copy/assignment of a value |
| 110 | `0x64255c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x642560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 112 | `0x642560` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x642564` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x642564` | **CBRANCH** | `` | `(ram, 0x6427b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x642568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x642568` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x642568` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x64256c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x64256c` | **CBRANCH** | `` | `(ram, 0x6427d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x642570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x642570` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x642570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x642570` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x642570` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x642570` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x642570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x642574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x642574` | **CBRANCH** | `` | `(ram, 0x6427f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x642578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x642578` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x642578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x642578` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x642578` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x642578` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x642578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000476, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x64257c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x64257c` | **CBRANCH** | `` | `(ram, 0x642818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x642580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x642580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x642580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x642580` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x642580` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x642580` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x642580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000486, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(unique, 0x10000344, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(unique, 0x1000034c, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(unique, 0x10000354, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000035c, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000360, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000364, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x642588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000368, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10000370, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(unique, 0x10000378, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000380, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10000388, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000390, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000398, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003a0, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100003a8, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100003b0, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100003b8, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100003c0, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100003c8, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003d0, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100003d8, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003e0, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003e8, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100003f0, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x642588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100003f8, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x642588` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x642588` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x642588` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x642588` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x642588` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x642594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x642594` | **CBRANCH** | `` | `(ram, 0x642854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6425a8` | **COPY** | `(ram, 0x989f31, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x6425ac` | **COPY** | `(ram, 0x989f32, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x6425b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x6425b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6425b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x6425b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6425b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 274 | `0x6425bc` | **CBRANCH** | `` | `(ram, 0x6425d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6425c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x6425c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6425c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x6425c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6425c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 280 | `0x6425cc` | **CBRANCH** | `` | `(ram, 0x642c58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6425d8` | **COPY** | `(unique, 0x100002f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x6425dc` | **COPY** | `(ram, 0x989f31, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x6425e0` | **COPY** | `(ram, 0x989f30, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 284 | `0x6425e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 285 | `0x6425e4` | **MULTIEQUAL** | `(unique, 0x100002ec, 1)` | `(unique, 0x100002f5, 1), (unique, 0x100002f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6425e4` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6425e4` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6425e4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6425e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004be, 8)` | Load value from memory address |
| 290 | `0x6425e8` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6425ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 292 | `0x6425f0` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6425f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x6425f4` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6425f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6425f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x6425f8` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6425f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004d6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x6425fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 300 | `0x642600` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x642604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x642604` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x642604` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x642608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x642608` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x642608` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x64260c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 308 | `0x642610` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x642614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x642614` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x642614` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000506, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x642618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x642618` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x642618` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000516, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x64261c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 316 | `0x642620` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x642624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x642624` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x642624` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x642628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x642628` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x642628` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x64262c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 324 | `0x642630` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x642634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x642634` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x642634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x642638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x642638` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x642638` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x64263c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 332 | `0x642640` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x642644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x642644` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x642644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000566, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x642648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x642648` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x642648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000576, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x64264c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 340 | `0x642650` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x642654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x642654` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x642654` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x642658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x642658` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x642658` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x64265c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 348 | `0x642660` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x642664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x642664` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x642664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x642668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x642668` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x642668` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x64266c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 356 | `0x642670` | **CBRANCH** | `` | `(ram, 0x642688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x642674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x642674` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x642674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x642678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x642678` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x642678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x64267c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 364 | `0x642684` | **CBRANCH** | `` | `(ram, 0x642690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x642684` | **COPY** | `(unique, 0x10000b32, 1)` | `(unique, 0x100002ec, 1)` | Direct copy/assignment of a value |
| 366 | `0x642688` | **COPY** | `(unique, 0x100002f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 367 | `0x64268c` | **COPY** | `(ram, 0x989f31, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 368 | `0x642690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x642690` | **MULTIEQUAL** | `(unique, 0x100002ed, 1)` | `(unique, 0x10000b32, 1), (unique, 0x100002f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x642690` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x642690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x642694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x642694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x642698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 375 | `0x64269c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6426a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x6426a0` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6426a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6426a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x6426a4` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6426a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x6426a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 383 | `0x6426ac` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x6426b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x6426b0` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6426b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x6426b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x6426b4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6426b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x6426b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 391 | `0x6426bc` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6426c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x6426c0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6426c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x6426c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x6426c4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6426c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000646, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x6426c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 399 | `0x6426cc` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6426d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x6426d0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6426d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6426d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x6426d4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6426d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6426d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 407 | `0x6426dc` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6426e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x6426e0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6426e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000676, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x6426e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x6426e4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6426e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6426e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 415 | `0x6426ec` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6426f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x6426f0` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6426f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x6426f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x6426f4` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6426f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6426f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 423 | `0x6426fc` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x642700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x642700` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x642700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x642704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x642704` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x642704` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x642708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 431 | `0x64270c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x642710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x642710` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x642710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006d6, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x642714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x642714` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x642714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e6, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x642718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 439 | `0x64271c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x642720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x642720` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x642720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006f6, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x642724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x642724` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x642724` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x642728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 447 | `0x64272c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x642730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x642730` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x642730` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x642734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x642734` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x642734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x642738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 455 | `0x64273c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x642740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x642740` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x642740` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x642744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x642744` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x642744` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x642748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 463 | `0x64274c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x642750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x642750` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x642750` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x642754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x642754` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x642754` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x642758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 471 | `0x64275c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x642760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x642760` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x642760` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000776, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x642764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x642764` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x642764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000786, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x642768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 479 | `0x64276c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x642770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x642770` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x642770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x642774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x642774` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x642774` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007a6, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x642778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 487 | `0x64277c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 488 | `0x642780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x642780` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x642780` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b6, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x642784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 492 | `0x642784` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x642784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007c6, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x642788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 495 | `0x64278c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x642790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x642790` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x642790` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007d6, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x642794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x642794` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x642794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007e6, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x642798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 503 | `0x64279c` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6427a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x6427a0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6427a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6427a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x6427a4` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6427a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000806, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x6427a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 511 | `0x6427ac` | **CBRANCH** | `` | `(ram, 0x642874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x6427b0` | **COPY** | `(unique, 0x100002e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 513 | `0x6427b4` | **BRANCH** | `` | `(ram, 0x642884, 1)` | Unconditional jump to target address |
| 514 | `0x6427cc` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4010, 8), (ram, 0x989e58, 8), (const...` | Direct function call |
| 515 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6427cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6427cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6427cc` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6427cc` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6427cc` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6427cc` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6427cc` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6427cc` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6427cc` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6427cc` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6427cc` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6427d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x6427d0` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6427d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x6427d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 553 | `0x6427d4` | **CBRANCH** | `` | `(ram, 0x642570, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 554 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6427d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6427d8` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6427ec` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4010, 8), (ram, 0x989e60, 8), (const...` | Direct function call |
| 589 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6427ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6427ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6427ec` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6427ec` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6427ec` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6427ec` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6427ec` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6427ec` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6427ec` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6427ec` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6427ec` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6427f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x6427f0` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6427f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000826, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6427f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 627 | `0x6427f4` | **CBRANCH** | `` | `(ram, 0x642578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 628 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6427f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6427f8` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x64280c` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4010, 8), (ram, 0x989e68, 8), (const...` | Direct function call |
| 663 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x64280c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x64280c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x64280c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x64280c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x64280c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x64280c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x64280c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x64280c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x64280c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x64280c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x64280c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x642810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x642810` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x642810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x642814` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 701 | `0x642814` | **CBRANCH** | `` | `(ram, 0x642580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 702 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x642818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x642818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x642818` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x642818` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x64282c` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4010, 8), (ram, 0x989e70, 8), (const...` | Direct function call |
| 737 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x64282c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x64282c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x64282c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x64282c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x64282c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x64282c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x64282c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x64282c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x64282c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x64282c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x64282c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x642830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 772 | `0x642830` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x642830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x642834` | **INT_EQUAL** | `(unique, 0x10000343, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 775 | `0x642834` | **CBRANCH** | `` | `(ram, 0x642588, 1), (unique, 0x10000343, 1)` | Conditional branch based on boolean condition |
| 776 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000344, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x642834` | **MULTIEQUAL** | `(unique, 0x1000034c, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000354, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x642834` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000368, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000370, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000378, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000380, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000388, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000390, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x642834` | **MULTIEQUAL** | `(unique, 0x10000398, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003a0, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003a8, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003b0, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003b8, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003c0, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003c8, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003d0, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003d8, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003e0, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003f0, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x642834` | **MULTIEQUAL** | `(unique, 0x100003f8, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x642834` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x642834` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x642834` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x64284c` | **CALL** | `` | `(ram, 0x3237a0, 8), (register, 0x4010, 8), (ram, 0x989e78, 8), (const...` | Direct function call |
| 812 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(unique, 0x10000344, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(unique, 0x1000034c, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(unique, 0x10000354, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000035c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000360, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000364, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x64284c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000368, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10000370, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(unique, 0x10000378, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000380, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10000388, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000390, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000398, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003a0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100003a8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100003b0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100003b8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100003c0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100003c8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003d0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100003d8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003e0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003e8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100003f0, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x64284c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100003f8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x64284c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x64284c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x64284c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x64284c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x64284c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x64284c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x64284c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x64284c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x64284c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x642850` | **BRANCH** | `` | `(ram, 0x642588, 1)` | Unconditional jump to target address |
| 847 | `0x642864` | **COPY** | `(unique, 0x100002f2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 848 | `0x642868` | **COPY** | `(ram, 0x989f30, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 849 | `0x64286c` | **COPY** | `(ram, 0x989f31, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 850 | `0x642870` | **COPY** | `(unique, 0x100002eb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 851 | `0x642874` | **MULTIEQUAL** | `(unique, 0x100002ea, 1)` | `(unique, 0x100002ec, 1), (unique, 0x100002ec, 1), (unique, 0x100002ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x642874` | **MULTIEQUAL** | `(unique, 0x100002ef, 1)` | `(unique, 0x100002ed, 1), (unique, 0x100002ed, 1), (unique, 0x100002ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x642874` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1), (ram, 0x989f30, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x642874` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1), (ram, 0x989f31, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x64287c` | **COPY** | `(unique, 0x100002e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 856 | `0x642880` | **COPY** | `(ram, 0x989f32, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 857 | `0x642884` | **MULTIEQUAL** | `(unique, 0x100002e2, 1)` | `(unique, 0x100002e4, 1), (unique, 0x100002e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x642884` | **INT_OR** | `(unique, 0x100002e5, 1)` | `(unique, 0x100002f6, 1), (unique, 0x100002e8, 1)` | Bitwise OR |
| 859 | `0x642884` | **MULTIEQUAL** | `(unique, 0x100002e8, 1)` | `(unique, 0x100002ec, 1), (unique, 0x100002ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x642884` | **MULTIEQUAL** | `(unique, 0x100002f6, 1)` | `(unique, 0x100002ed, 1), (unique, 0x100002ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x642884` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x642884` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x642884` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x642888` | **INT_OR** | `(unique, 0x100002de, 1)` | `(unique, 0x100002e5, 1), (unique, 0x100002e2, 1)` | Bitwise OR |
| 865 | `0x64288c` | **CBRANCH** | `` | `(ram, 0x642918, 1), (unique, 0x10000b4b, 1)` | Conditional branch based on boolean condition |
| 866 | `0x64288c` | **COPY** | `(unique, 0x10000b43, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 867 | `0x64288c` | **CAST** | `(unique, 0x10000b4b, 1)` | `(unique, 0x100002de, 1)` | Type cast without changing bit representation |
| 868 | `0x642890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x64289c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (con...` | Direct function call |
| 870 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x64289c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x64289c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x64289c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x64289c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x64289c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x64289c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x64289c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x64289c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x64289c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x64289c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x64289c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(unique, 0x10000b43, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6428a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6428a8` | **CALL** | `` | `(ram, 0x641d20, 8), (unique, 0x23700, 8), (register, 0x4020, 1)` | Direct function call |
| 906 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6428a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6428a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6428a8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6428a8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6428a8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6428a8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6428a8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6428a8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6428a8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6428a8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6428a8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6428b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 941 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6428b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6428b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6428b4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6428b4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6428b4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6428b4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6428b4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6428b4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6428b4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6428b4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6428b4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6428c0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 975 | `0x6428cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 976 | `0x6428d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 977 | `0x6428d0` | **CBRANCH** | `` | `(ram, 0x6428d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 978 | `0x6428d0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 979 | `0x6428d4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x6428d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 981 | `0x6428e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 982 | `0x6428e4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 983 | `0x6428e4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000416, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x6428e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8)` | Load value from memory address |
| 985 | `0x6428e4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(const, 0x0, 8), (const, 0x854ea4, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6428e4` | **CAST** | `(unique, 0x10000b4c, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 987 | `0x6428e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 988 | `0x6428e8` | **CBRANCH** | `` | `(ram, 0x6428ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 989 | `0x6428e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 990 | `0x6428ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 991 | `0x6428ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x6428f4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 993 | `0x6428f8` | **CALLOTHER** | `(unique, 0x10000b54, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 994 | `0x6428f8` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000b54, 4)` | Type cast without changing bit representation |
| 995 | `0x6428fc` | **CALLOTHER** | `(unique, 0x10000b58, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 996 | `0x6428fc` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| 997 | `0x642900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point addition |
| 998 | `0x642908` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 999 | `0x642908` | **CBRANCH** | `` | `(ram, 0x642920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x64290c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1001 | `0x642910` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1002 | `0x642914` | **BRANCH** | `` | `(ram, 0x642924, 1)` | Unconditional jump to target address |
| 1003 | `0x642918` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1004 | `0x64291c` | **BRANCH** | `` | `(ram, 0x642c2c, 1)` | Unconditional jump to target address |
| 1005 | `0x642920` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1006 | `0x642924` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x642924` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x642924` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x642944` | **CBRANCH** | `` | `(ram, 0x64297c, 1), (unique, 0x10000329, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x642944` | **INT_NOTEQUAL** | `(unique, 0x100002fa, 1)` | `(ram, 0x989f30, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1011 | `0x642944` | **INT_NOTEQUAL** | `(unique, 0x100002fb, 1)` | `(ram, 0x989f32, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1012 | `0x642944` | **BOOL_OR** | `(unique, 0x10000329, 1)` | `(unique, 0x100002fa, 1), (unique, 0x100002fb, 1)` | Boolean OR |
| 1013 | `0x642948` | **CBRANCH** | `` | `(ram, 0x64297c, 1), (unique, 0x1000032c, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x642948` | **BOOL_NEGATE** | `(unique, 0x1000032c, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 1015 | `0x64295c` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000406, 8), (...` | Direct function call |
| 1016 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x64295c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x64295c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x64295c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x64295c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x64295c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x64295c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x64295c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x64295c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x64295c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x64295c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x64295c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x64295c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(const, 0x0, 8), (const, 0x642c6c, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x642964` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x642964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000afc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x642978` | **CALL** | `` | `(ram, 0x642c98, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1053 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x642978` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x642978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x642978` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x642978` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x642978` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x642978` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x642978` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x642978` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x642978` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x642978` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x642978` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x64297c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x64297c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x64297c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x642984` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1120 | `0x64298c` | **INT_ADD** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (register, 0x40b8, 8)` | Integer addition |
| 1121 | `0x64298c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1122 | `0x64298c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x64298c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x64298c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x64298c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x64298c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(const, 0x0, 8), (const, 0x989ee0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x64298c` | **CAST** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 1158 | `0x64298c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b64, 8)` | Type cast without changing bit representation |
| 1159 | `0x642994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ba90, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 1160 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x642994` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x642994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x642994` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x642994` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x642994` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x642994` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x642994` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x642994` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x642994` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x642994` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x642994` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x64299c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1194 | `0x64299c` | **CBRANCH** | `` | `(ram, 0x6429d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x6429a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x6429b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b74, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1197 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6429b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6429b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6429b4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6429b4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6429b4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6429b4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6429b4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6429b4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6429b4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6429b4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6429b4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6429b4` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1231 | `0x6429b4` | **CAST** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000b6c, 8)` | Type cast without changing bit representation |
| 1232 | `0x6429b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319fd0, 8)` | Direct function call |
| 1233 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6429b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6429b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6429b8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6429b8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6429b8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6429b8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6429b8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6429b8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6429b8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6429b8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6429b8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6429c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 1267 | `0x6429c8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6429c8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6429c8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6429c8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6429c8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6429c8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6429c8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6429c8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6429c8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6429c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x6429c8` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x6429c8` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x6429cc` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1280 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6429cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6429cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6429cc` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6429cc` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6429cc` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6429cc` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6429cc` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6429cc` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6429cc` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6429cc` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6429cc` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6429d0` | **BRANCH** | `` | `(ram, 0x6429d8, 1)` | Unconditional jump to target address |
| 1314 | `0x6429d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1315 | `0x6429d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1316 | `0x6429d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x6429d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6429d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x6429d8` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x6429d8` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x6429d8` | **INT_ADD** | `(unique, 0x10000b84, 8)` | `(unique, 0x10000b7c, 8), (register, 0x40b8, 8)` | Integer addition |
| 1362 | `0x6429d8` | **CAST** | `(unique, 0x10000b7c, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 1363 | `0x6429d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b84, 8)` | Type cast without changing bit representation |
| 1364 | `0x6429dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 1365 | `0x6429e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x50, 8)` | Integer inequality comparison (!=) |
| 1366 | `0x6429e4` | **CBRANCH** | `` | `(ram, 0x64298c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x6429e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x6429ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x6429fc` | **CALL** | `` | `(ram, 0x643128, 8), (unique, 0x10000b8c, 8), (unique, 0x10000b94, 8),...` | Direct function call |
| 1370 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6429fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6429fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6429fc` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6429fc` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6429fc` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6429fc` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6429fc` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6429fc` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6429fc` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6429fc` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6429fc` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6429fc` | **CAST** | `(unique, 0x10000b8c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1404 | `0x6429fc` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1405 | `0x642a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1406 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x642a04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x642a04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x642a04` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x642a04` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x642a04` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x642a04` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x642a04` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x642a04` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x642a04` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x642a04` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x642a04` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x642a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1440 | `0x642a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x642a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1442 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x642a10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x642a10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x642a10` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x642a10` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x642a10` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x642a10` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x642a10` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x642a10` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x642a10` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x642a10` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x642a10` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x642a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1476 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x642a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x642a1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x642a1c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x642a1c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x642a1c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x642a1c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x642a1c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x642a1c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x642a1c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x642a1c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x642a1c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x642a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x642a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x642a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x642a34` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x642a3c` | **CALL** | `` | `(ram, 0x643344, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1514 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x642a3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x642a3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x642a3c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x642a3c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x642a3c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x642a3c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x642a3c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x642a3c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x642a3c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x642a3c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x642a3c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x642a3c` | **CAST** | `(unique, 0x10000b9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1548 | `0x642a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1549 | `0x642a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x642a4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3236f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1551 | `0x642a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x642a4c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x642a4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x642a4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x642a4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x642a4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x642a4c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x642a4c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x642a4c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x642a4c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x642a4c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x642a4c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x642a4c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x642a4c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x642a4c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x642a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4000, 8)` | Direct function call |
| 1584 | `0x642a5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x642a5c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x642a5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x642a5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x642a5c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x642a5c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x642a5c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x642a5c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x642a5c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x642a5c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x642a5c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x642a5c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x642a5c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x642a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdc0, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (sta...` | Direct function call |
| 1615 | `0x642a74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x642a74` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x642a74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x642a74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x642a74` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x642a74` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x642a74` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x642a74` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x642a74` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x642a74` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x642a74` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x642a74` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x642a74` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x642a80` | **CALL** | `` | `(ram, 0x322f90, 8), (stack, 0xfffffffffffffe70, 8), (register, 0x4000...` | Direct function call |
| 1646 | `0x642a80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x642a80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x642a80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x642a80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x642a80` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x642a80` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x642a80` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x642a80` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x642a80` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x642a80` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x642a80` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x642a80` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x642a80` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x642a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1677 | `0x642a84` | **CBRANCH** | `` | `(ram, 0x642a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x642a8c` | **CALL** | `` | `(ram, 0x31de60, 8), (stack, 0xfffffffffffffe68, 8)` | Direct function call |
| 1679 | `0x642a8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x642a8c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x642a8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x642a8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x642a8c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x642a8c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x642a8c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x642a8c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x642a8c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x642a8c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x642a8c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x642a8c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x642a8c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x642a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1710 | `0x642a90` | **CBRANCH** | `` | `(ram, 0x642a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1711 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x642a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x642a90` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x642a90` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x642a98` | **CALL** | `` | `(ram, 0x31de60, 8), (stack, 0xfffffffffffffe60, 8)` | Direct function call |
| 1742 | `0x642a98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x642a98` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x642a98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x642a98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x642a98` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x642a98` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x642a98` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x642a98` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x642a98` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x642a98` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x642a98` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x642a98` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x642a98` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x642a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1773 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x642a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x642a9c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x642a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x642aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e6, 8)` | Load value from memory address |
| 1805 | `0x642aa0` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x642aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1807 | `0x642aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x642aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325bd0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 1809 | `0x642aac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x642aac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x642aac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x642aac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x642aac` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x642aac` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x642aac` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x642aac` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x642aac` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x642aac` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x642aac` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x642aac` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x642aac` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x642ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 1840 | `0x642ab4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x642ab4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x642ab4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x642ab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x642ab4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x642ab4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x642ab4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x642ab4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x642ab4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x642ab4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x642ab4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x642ab4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x642ab4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x642ac0` | **CALL** | `` | `(ram, 0x32e640, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1871 | `0x642ac0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x642ac0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x642ac0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x642ac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x642ac0` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x642ac0` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x642ac0` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x642ac0` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x642ac0` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x642ac0` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x642ac0` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x642ac0` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x642ac0` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x642ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329870, 8)` | Direct function call |
| 1902 | `0x642ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x642ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x642ac4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x642ac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x642ac4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x642ac4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x642ac4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x642ac4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x642ac4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x642ac4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x642ac4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x642ac4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x642ac4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x642ad4` | **CALL** | `` | `(ram, 0x32f7e0, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe70...` | Direct function call |
| 1933 | `0x642ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x642ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x642ad4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x642ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x642ad4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x642ad4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x642ad4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x642ad4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x642ad4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x642ad4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x642ad4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x642ad4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x642ad4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x642ae0` | **CALL** | `` | `(ram, 0x325590, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1964 | `0x642ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x642ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x642ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x642ae0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x642ae0` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x642ae0` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x642ae0` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x642ae0` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x642ae0` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x642ae0` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x642ae0` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x642ae0` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x642ae0` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x642aec` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1995 | `0x642aec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x642aec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x642aec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x642aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x642aec` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x642aec` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x642aec` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x642aec` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x642aec` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x642aec` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x642aec` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x642aec` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x642aec` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x642af8` | **CALL** | `` | `(ram, 0x31c6c0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 2026 | `0x642af8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x642af8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x642af8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x642af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x642af8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x642af8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x642af8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x642af8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x642af8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x642af8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x642af8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x642af8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x642af8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x642afc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 2057 | `0x642afc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x642afc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x642afc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x642afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x642afc` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x642afc` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x642afc` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x642afc` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x642afc` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x642afc` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x642afc` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x642afc` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x642afc` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x642b08` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 2088 | `0x642b08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x642b08` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x642b08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x642b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x642b08` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x642b08` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x642b08` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x642b08` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x642b08` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x642b08` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x642b08` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x642b08` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x642b08` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x642b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 2119 | `0x642b0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x642b0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x642b0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x642b0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x642b0c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x642b0c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x642b0c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x642b0c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x642b0c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x642b0c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x642b0c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x642b0c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x642b0c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x642b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2150 | `0x642b18` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x642b18` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x642b18` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x642b18` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x642b18` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x642b18` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x642b18` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x642b18` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x642b18` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x642b18` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x642b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x642b1c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 2162 | `0x642b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x642b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x642b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x642b1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x642b1c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x642b1c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x642b1c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x642b1c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x642b1c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x642b1c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x642b1c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x642b1c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x642b1c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x642b24` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xfffffffffffffe70, 8)` | Direct function call |
| 2193 | `0x642b24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x642b24` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x642b24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x642b24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x642b24` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x642b24` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x642b24` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x642b24` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x642b24` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x642b24` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x642b24` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x642b24` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x642b24` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x642b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2224 | `0x642b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x642b30` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 2226 | `0x642b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 2227 | `0x642b34` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x642b34` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x642b34` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x642b34` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x642b34` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x642b34` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x642b34` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x642b34` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x642b34` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x642b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x642b38` | **CALL** | `` | `(ram, 0x3272c0, 8), (register, 0x4008, 8)` | Direct function call |
| 2238 | `0x642b38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x642b38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x642b38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x642b38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x642b38` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x642b38` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x642b38` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x642b38` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x642b38` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x642b38` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x642b38` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x642b38` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x642b38` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x642b3c` | **PIECE** | `(unique, 0x10000ba4, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 2269 | `0x642b3c` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000ba4, 8)` | Type cast without changing bit representation |
| 2270 | `0x642b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2271 | `0x642b40` | **CBRANCH** | `` | `(ram, 0x642b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2272 | `0x642b44` | **CALL** | `` | `(ram, 0x3191f0, 8), (unique, 0x100002fc, 8)` | Direct function call |
| 2273 | `0x642b44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x642b44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x642b44` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x642b44` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x642b44` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x642b44` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x642b44` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x642b44` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x642b44` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x642b44` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x642b44` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x642b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x642b48` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x642b48` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x642b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2330 | `0x642b4c` | **CBRANCH** | `` | `(ram, 0x642b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x642b50` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 2332 | `0x642b50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x642b50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x642b50` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x642b50` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x642b50` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x642b50` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x642b50` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x642b50` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x642b50` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x642b50` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x642b50` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x642b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x642b54` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x642b54` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x642b58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2387 | `0x642b58` | **CBRANCH** | `` | `(ram, 0x642b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2388 | `0x642b5c` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xfffffffffffffef8, 8)` | Direct function call |
| 2389 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x642b5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x642b5c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x642b5c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x642b5c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x642b5c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x642b5c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x642b5c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x642b5c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x642b5c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x642b5c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x642b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x642b60` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x642b60` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x642b64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2442 | `0x642b64` | **CBRANCH** | `` | `(ram, 0x642b6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2443 | `0x642b68` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff48, 8)` | Direct function call |
| 2444 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x642b68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x642b68` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x642b68` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x642b68` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x642b68` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x642b68` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x642b68` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x642b68` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x642b68` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x642b68` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x642b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x642b6c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x642b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2495 | `0x642b70` | **CBRANCH** | `` | `(ram, 0x642b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x642b74` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff00, 8)` | Direct function call |
| 2497 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x642b74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x642b74` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x642b74` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x642b74` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x642b74` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x642b74` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x642b74` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x642b74` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x642b74` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x642b74` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x642b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x642b78` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x642b78` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x642b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2546 | `0x642b7c` | **CBRANCH** | `` | `(ram, 0x642b84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2547 | `0x642b80` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff50, 8)` | Direct function call |
| 2548 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x642b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x642b80` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x642b80` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x642b80` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x642b80` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x642b80` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x642b80` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x642b80` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x642b80` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x642b80` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x642b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x642b84` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x642b84` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x642b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2595 | `0x642b88` | **CBRANCH** | `` | `(ram, 0x642b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2596 | `0x642b8c` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff08, 8)` | Direct function call |
| 2597 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x642b8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x642b8c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x642b8c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x642b8c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x642b8c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x642b8c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x642b8c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x642b8c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x642b8c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x642b8c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x642b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x642b90` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x642b90` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x642b94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2642 | `0x642b94` | **CBRANCH** | `` | `(ram, 0x642b9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2643 | `0x642b98` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff58, 8)` | Direct function call |
| 2644 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x642b98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x642b98` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x642b98` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x642b98` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x642b98` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x642b98` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x642b98` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x642b98` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x642b98` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x642b98` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x642b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x642b9c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x642ba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2687 | `0x642ba0` | **CBRANCH** | `` | `(ram, 0x642ba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2688 | `0x642ba4` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff10, 8)` | Direct function call |
| 2689 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x642ba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x642ba4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x642ba4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x642ba4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x642ba4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x642ba4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x642ba4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x642ba4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x642ba4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x642ba4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x642ba8` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x642bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2730 | `0x642bac` | **CBRANCH** | `` | `(ram, 0x642bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2731 | `0x642bb0` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 2732 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x642bb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x642bb0` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x642bb0` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x642bb0` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x642bb0` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x642bb0` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x642bb0` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x642bb0` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x642bb0` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x642bb0` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x642bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x642bb4` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x642bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2771 | `0x642bb8` | **CBRANCH** | `` | `(ram, 0x642bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2772 | `0x642bbc` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff18, 8)` | Direct function call |
| 2773 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x642bbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x642bbc` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x642bbc` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x642bbc` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x642bbc` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x642bbc` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x642bbc` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x642bbc` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x642bbc` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x642bbc` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x642bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x642bc0` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x642bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2810 | `0x642bc4` | **CBRANCH** | `` | `(ram, 0x642bcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x642bc8` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff68, 8)` | Direct function call |
| 2812 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x642bc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x642bc8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x642bc8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x642bc8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x642bc8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x642bc8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x642bc8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x642bc8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x642bc8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x642bc8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x642bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x642bcc` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x642bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2847 | `0x642bd0` | **CBRANCH** | `` | `(ram, 0x642bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2848 | `0x642bd4` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff20, 8)` | Direct function call |
| 2849 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x642bd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x642bd4` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x642bd4` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x642bd4` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x642bd4` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x642bd4` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x642bd4` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x642bd4` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x642bd4` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x642bd4` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x642bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x642bd8` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x642bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2882 | `0x642bdc` | **CBRANCH** | `` | `(ram, 0x642be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2883 | `0x642be0` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff70, 8)` | Direct function call |
| 2884 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x642be0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x642be0` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x642be0` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x642be0` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x642be0` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x642be0` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x642be0` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x642be0` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x642be0` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x642be0` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x642be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x642be4` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x642be4` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x642be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2915 | `0x642be8` | **CBRANCH** | `` | `(ram, 0x642bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x642bec` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff28, 8)` | Direct function call |
| 2917 | `0x642bec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x642bec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x642bec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x642bec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x642bec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x642bec` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x642bec` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x642bec` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x642bec` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x642bec` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x642bec` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x642bec` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x642bec` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x642bec` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x642bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x642bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x642bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x642bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x642bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x642bf0` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x642bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2946 | `0x642bf4` | **CBRANCH** | `` | `(ram, 0x642bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2947 | `0x642bf8` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 2948 | `0x642bf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x642bf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x642bf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x642bf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x642bf8` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x642bf8` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x642bf8` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x642bf8` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x642bf8` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x642bf8` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x642bf8` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x642bf8` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x642bf8` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x642bfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x642bfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x642bfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x642bfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x642bfc` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x642c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2975 | `0x642c00` | **CBRANCH** | `` | `(ram, 0x642c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2976 | `0x642c04` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff30, 8)` | Direct function call |
| 2977 | `0x642c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x642c04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x642c04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x642c04` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x642c04` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x642c04` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x642c04` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x642c04` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x642c04` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x642c04` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x642c04` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x642c04` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x642c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x642c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x642c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x642c08` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x642c08` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x642c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3002 | `0x642c0c` | **CBRANCH** | `` | `(ram, 0x642c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3003 | `0x642c10` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff80, 8)` | Direct function call |
| 3004 | `0x642c10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x642c10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x642c10` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x642c10` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x642c10` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x642c10` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x642c10` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x642c10` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x642c10` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x642c10` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x642c10` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x642c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x642c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x642c14` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x642c14` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x642c18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3027 | `0x642c18` | **CBRANCH** | `` | `(ram, 0x642c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3028 | `0x642c1c` | **CALL** | `` | `(ram, 0x3191f0, 8), (stack, 0xffffffffffffff38, 8)` | Direct function call |
| 3029 | `0x642c1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x642c1c` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x642c1c` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x642c1c` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x642c1c` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x642c1c` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x642c1c` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x642c1c` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x642c1c` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x642c1c` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x642c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x642c20` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x642c20` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x642c24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3050 | `0x642c24` | **CBRANCH** | `` | `(ram, 0x642c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3051 | `0x642c28` | **CALL** | `` | `(ram, 0x32d4b0, 8), (stack, 0xffffffffffffff88, 8)` | Direct function call |
| 3052 | `0x642c28` | **INDIRECT** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x642c28` | **INDIRECT** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x642c28` | **INDIRECT** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x642c28` | **INDIRECT** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x642c28` | **INDIRECT** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x642c28` | **INDIRECT** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x642c28` | **INDIRECT** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x642c28` | **INDIRECT** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x642c28` | **INDIRECT** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x642c2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 3062 | `0x642c2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8), (ram, 0x989e58, 8), (ram, 0x989e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8), (ram, 0x989e60, 8), (ram, 0x989e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8), (ram, 0x989e68, 8), (ram, 0x989e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8), (ram, 0x989e70, 8), (ram, 0x989e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8), (ram, 0x989e78, 8), (ram, 0x989e78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1), (ram, 0x989f30, 1), (ram, 0x989f30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1), (ram, 0x989f31, 1), (ram, 0x989f31, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1), (ram, 0x989f32, 1), (ram, 0x989f32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x642c2c` | **MULTIEQUAL** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8), (ram, 0xd3f168, 8), (unique, 0x10000b43, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x642c54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3073 | `0x642c54` | **COPY** | `(ram, 0x989e58, 8)` | `(ram, 0x989e58, 8)` | Direct copy/assignment of a value |
| 3074 | `0x642c54` | **COPY** | `(ram, 0x989e60, 8)` | `(ram, 0x989e60, 8)` | Direct copy/assignment of a value |
| 3075 | `0x642c54` | **COPY** | `(ram, 0x989e68, 8)` | `(ram, 0x989e68, 8)` | Direct copy/assignment of a value |
| 3076 | `0x642c54` | **COPY** | `(ram, 0x989e70, 8)` | `(ram, 0x989e70, 8)` | Direct copy/assignment of a value |
| 3077 | `0x642c54` | **COPY** | `(ram, 0x989e78, 8)` | `(ram, 0x989e78, 8)` | Direct copy/assignment of a value |
| 3078 | `0x642c54` | **COPY** | `(ram, 0x989f30, 1)` | `(ram, 0x989f30, 1)` | Direct copy/assignment of a value |
| 3079 | `0x642c54` | **COPY** | `(ram, 0x989f31, 1)` | `(ram, 0x989f31, 1)` | Direct copy/assignment of a value |
| 3080 | `0x642c54` | **COPY** | `(ram, 0x989f32, 1)` | `(ram, 0x989f32, 1)` | Direct copy/assignment of a value |
| 3081 | `0x642c54` | **COPY** | `(ram, 0xd3f168, 8)` | `(ram, 0xd3f168, 8)` | Direct copy/assignment of a value |
| 3082 | `0x642c60` | **COPY** | `(unique, 0x100002f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3083 | `0x642c64` | **COPY** | `(ram, 0x989f30, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3084 | `0x642c68` | **BRANCH** | `` | `(ram, 0x6425e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_d0 | (unique, 0x100003a0, 8) | ? | — | 8706 | 11272 | 2566 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8699 | 8699 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8699 | 8700 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8700 | 8701 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8701 | 8794 | 93 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8791 | 8794 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8789 | 8792 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8790 | 11272 | 2482 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8707 | 8787 | 80 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8702 | 8794 | 92 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8703 | 8793 | 90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8703 | 8792 | 89 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8704 | 8791 | 87 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8704 | 8790 | 86 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8705 | 8789 | 84 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8705 | 11272 | 2567 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8706 | 8787 | 81 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8707 | 8708 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8708 | 8709 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8709 | 8786 | 77 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8710 | 8711 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8711 | 8786 | 75 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8784 | 8786 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8712 | 8784 | 72 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8712 | 8785 | 73 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8713 | 8714 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8714 | 8715 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8715 | 8785 | 70 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8716 | 8785 | 69 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8716 | 8717 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8717 | 8718 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8718 | 8719 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8719 | 8720 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8720 | 8721 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8721 | 8722 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8722 | 8723 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8723 | 8724 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8724 | 8783 | 59 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8725 | 8783 | 58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8726 | 8783 | 57 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8726 | 8782 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8727 | 8782 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8727 | 8728 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8728 | 8729 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8729 | 8730 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8730 | 8731 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8731 | 8732 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8732 | 8733 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8733 | 8734 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8734 | 8735 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8735 | 8736 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8736 | 8737 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8737 | 8738 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8738 | 8739 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8739 | 8740 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8740 | 8781 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8741 | 8781 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8742 | 8781 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8742 | 8780 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8743 | 8780 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8743 | 8779 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8744 | 8779 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8744 | 8778 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8745 | 8778 | 33 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8745 | 8777 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8746 | 8777 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8746 | 8776 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8747 | 8776 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8747 | 8775 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8748 | 8775 | 27 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8748 | 8774 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8749 | 8774 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8749 | 8773 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8750 | 8773 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8750 | 8772 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8751 | 8772 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8751 | 8771 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8752 | 8771 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8752 | 8770 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8753 | 8770 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8753 | 8769 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8754 | 8769 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8754 | 8768 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8755 | 8768 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8755 | 8767 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8756 | 8767 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8756 | 8766 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1249 | 8766 | 7517 |
| local_c8 | (unique, 0x100003a8, 8) | ? | — | 8802 | 11273 | 2471 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8795 | 8795 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8795 | 8796 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8796 | 8797 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8797 | 8890 | 93 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8887 | 8890 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8885 | 8888 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8886 | 11273 | 2387 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8803 | 8883 | 80 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8798 | 8890 | 92 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8799 | 8889 | 90 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8799 | 8888 | 89 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8800 | 8887 | 87 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8800 | 8886 | 86 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8801 | 8885 | 84 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8801 | 11273 | 2472 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8802 | 8883 | 81 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8803 | 8804 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8804 | 8805 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8805 | 8882 | 77 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8806 | 8807 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8807 | 8882 | 75 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8880 | 8882 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8808 | 8880 | 72 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8808 | 8881 | 73 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8809 | 8810 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8810 | 8811 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8811 | 8881 | 70 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8812 | 8881 | 69 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8812 | 8813 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8813 | 8814 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8814 | 8815 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8815 | 8816 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8816 | 8817 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8817 | 8818 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8818 | 8819 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8819 | 8820 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8820 | 8879 | 59 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8821 | 8879 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8822 | 8879 | 57 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8822 | 8878 | 56 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8823 | 8878 | 55 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8823 | 8824 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8824 | 8825 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8825 | 8826 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8826 | 8827 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8827 | 8828 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8828 | 8829 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8829 | 8830 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8830 | 8831 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8831 | 8832 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8832 | 8833 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8833 | 8834 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8834 | 8835 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8835 | 8836 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8836 | 8877 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8837 | 8877 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8838 | 8877 | 39 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8838 | 8876 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8839 | 8876 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8839 | 8875 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8840 | 8875 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8840 | 8874 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8841 | 8874 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8841 | 8873 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8842 | 8873 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8842 | 8872 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8843 | 8872 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8843 | 8871 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8844 | 8871 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8844 | 8870 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8845 | 8870 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8845 | 8869 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8846 | 8869 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8846 | 8868 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8847 | 8868 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8847 | 8867 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8848 | 8867 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8848 | 8866 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8849 | 8866 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8849 | 8865 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8850 | 8865 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8850 | 8864 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8851 | 8864 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8851 | 8863 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8852 | 8863 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8852 | 8862 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8853 | 8862 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8853 | 8861 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8854 | 8861 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 8854 | 8860 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1261 | 8860 | 7599 |
| local_e0 | (unique, 0x10000390, 8) | ? | — | 8514 | 11270 | 2756 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8507 | 8507 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8507 | 8508 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8508 | 8509 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8509 | 8602 | 93 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8599 | 8602 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8597 | 8600 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8598 | 11270 | 2672 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8515 | 8595 | 80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8510 | 8602 | 92 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8511 | 8601 | 90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8511 | 8600 | 89 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8512 | 8599 | 87 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8512 | 8598 | 86 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8513 | 8597 | 84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8513 | 11270 | 2757 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8514 | 8595 | 81 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8515 | 8516 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8516 | 8517 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8517 | 8594 | 77 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8518 | 8519 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8519 | 8594 | 75 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8592 | 8594 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8520 | 8592 | 72 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8520 | 8593 | 73 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8521 | 8522 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8522 | 8523 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8523 | 8593 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8524 | 8593 | 69 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8524 | 8525 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8525 | 8526 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8526 | 8527 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8527 | 8528 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8528 | 8529 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8529 | 8530 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8530 | 8531 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8531 | 8532 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8532 | 8591 | 59 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8533 | 8591 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8534 | 8591 | 57 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8534 | 8590 | 56 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8535 | 8590 | 55 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8535 | 8536 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8536 | 8537 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8537 | 8538 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8538 | 8539 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8539 | 8540 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8540 | 8541 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8541 | 8542 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8542 | 8543 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8543 | 8544 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8544 | 8545 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8545 | 8546 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8546 | 8547 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8547 | 8548 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8548 | 8589 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8549 | 8589 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8550 | 8589 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8550 | 8588 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8551 | 8588 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8551 | 8587 | 36 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8552 | 8587 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8552 | 8586 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8553 | 8586 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8553 | 8585 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8554 | 8585 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8554 | 8584 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8555 | 8584 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8555 | 8583 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8556 | 8583 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8556 | 8582 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8557 | 8582 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8557 | 8581 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8558 | 8581 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8558 | 8580 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8559 | 8580 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8559 | 8579 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8560 | 8579 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8560 | 8578 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1225 | 8578 | 7353 |
| local_d8 | (unique, 0x10000398, 8) | ? | — | 8610 | 11271 | 2661 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8603 | 8603 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8603 | 8604 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8604 | 8605 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8605 | 8698 | 93 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8695 | 8698 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8693 | 8696 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8694 | 11271 | 2577 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8611 | 8691 | 80 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8606 | 8698 | 92 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8607 | 8697 | 90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8607 | 8696 | 89 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8608 | 8695 | 87 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8608 | 8694 | 86 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8609 | 8693 | 84 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8609 | 11271 | 2662 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8610 | 8691 | 81 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8611 | 8612 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8612 | 8613 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8613 | 8690 | 77 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8614 | 8615 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8615 | 8690 | 75 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8688 | 8690 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8616 | 8688 | 72 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8616 | 8689 | 73 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8617 | 8618 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8618 | 8619 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8619 | 8689 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8620 | 8689 | 69 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8620 | 8621 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8621 | 8622 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8622 | 8623 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8623 | 8624 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8624 | 8625 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8625 | 8626 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8626 | 8627 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8627 | 8628 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8628 | 8687 | 59 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8629 | 8687 | 58 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8630 | 8687 | 57 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8630 | 8686 | 56 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8631 | 8686 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8631 | 8632 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8632 | 8633 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8633 | 8634 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8634 | 8635 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8635 | 8636 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8636 | 8637 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8637 | 8638 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8638 | 8639 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8639 | 8640 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8640 | 8641 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8641 | 8642 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8642 | 8643 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8643 | 8644 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8644 | 8685 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8645 | 8685 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8646 | 8685 | 39 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8646 | 8684 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8647 | 8684 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8647 | 8683 | 36 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8648 | 8683 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8648 | 8682 | 34 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8649 | 8682 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8649 | 8681 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8650 | 8681 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8650 | 8680 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8651 | 8680 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8651 | 8679 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8652 | 8679 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8652 | 8678 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8653 | 8678 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8653 | 8677 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8654 | 8677 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8654 | 8676 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8655 | 8676 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8655 | 8675 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8656 | 8675 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8656 | 8674 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8657 | 8674 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8657 | 8673 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8658 | 8673 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 8658 | 8672 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 1237 | 8672 | 7435 |
| pBones | (register, 0x4000, 8) | ? | — | 1010 | 1010 | 0 |
| clothesDesc | (register, 0x4010, 8) | ? | — | 699 | 12336 | 11637 |
| local_c0 | (unique, 0x100003b0, 8) | ? | — | 8898 | 11274 | 2376 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8891 | 8891 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8891 | 8892 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8892 | 8893 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8893 | 8986 | 93 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8983 | 8986 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8981 | 8984 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8982 | 11274 | 2292 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8899 | 8979 | 80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8894 | 8986 | 92 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8895 | 8985 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8895 | 8984 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8896 | 8983 | 87 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8896 | 8982 | 86 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8897 | 8981 | 84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8897 | 11274 | 2377 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8898 | 8979 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8899 | 8900 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8900 | 8901 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8901 | 8978 | 77 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8902 | 8903 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8903 | 8978 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8976 | 8978 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8904 | 8976 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8904 | 8977 | 73 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8905 | 8906 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8906 | 8907 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8907 | 8977 | 70 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8908 | 8976 | 68 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8953 | 8977 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8908 | 8909 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8909 | 8910 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8910 | 8911 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8911 | 8912 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8912 | 8913 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8913 | 8914 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8914 | 8915 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8915 | 8916 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8916 | 8975 | 59 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8917 | 8975 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8918 | 8975 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8918 | 8974 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8919 | 8974 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8919 | 8920 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8920 | 8921 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8921 | 8922 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8922 | 8923 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8923 | 8924 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8924 | 8925 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8925 | 8926 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8926 | 8927 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8927 | 8928 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8928 | 8929 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8929 | 8930 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8930 | 8931 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8931 | 8932 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8932 | 8973 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8933 | 8973 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1159 | 8973 | 7814 |
| pTxd | (register, 0x4008, 8) | ? | — | 882 | 1150 | 268 |
| bCutsceneVersion | (register, 0x4020, 1) | ? | — | 710 | 11235 | 10525 |
| fVar9 | (register, 0x5000, 4) | ? | — | 800 | 7353 | 6553 |
| fVar9 | (register, 0x5000, 4) | ? | — | 719 | 7353 | 6634 |
| fVar9 | (register, 0x5000, 4) | ? | — | 7353 | 7354 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 817 | 1329 | 512 |
| normal | (register, 0x5100, 4) | ? | — | 908 | 7385 | 6477 |
| normal | (register, 0x5100, 4) | ? | — | 6300 | 7385 | 1085 |
| normal | (register, 0x5100, 4) | ? | — | 1329 | 7385 | 6056 |
| pOldClothesDesc | (register, 0x4018, 8) | ? | — | 121 | 12443 | 12322 |
| clump | (register, 0x4000, 8) | ? | — | 1131 | 12358 | 11227 |
| clump | (register, 0x40a0, 8) | ? | — | 1271 | 4017 | 2746 |
| clump | (register, 0x40a0, 8) | ? | — | 1334 | 4017 | 2683 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 967 | 4026 | 3059 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 917 | 12346 | 11429 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 912 | 4026 | 3114 |
| strength | (register, 0x5120, 4) | ? | — | 908 | 7386 | 6478 |
| strength | (register, 0x5120, 4) | ? | — | 842 | 7386 | 6544 |
| strength | (register, 0x5120, 4) | ? | — | 817 | 12447 | 11630 |
| fatness | (register, 0x5140, 4) | ? | — | 908 | 7387 | 6479 |
| fatness | (register, 0x5140, 4) | ? | — | 837 | 7387 | 6550 |
| fatness | (register, 0x5140, 4) | ? | — | 817 | 12446 | 11629 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1010 | 12349 | 11339 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1105 | 1137 | 32 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 1015 | 1064 | 49 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 1071 | 1075 | 4 |
| texture | (register, 0x4000, 8) | ? | — | 921 | 956 | 35 |
| material | (register, 0x4000, 8) | ? | — | 947 | 12343 | 11396 |
| material | (register, 0x40b0, 8) | ? | — | 963 | 4023 | 3060 |
| material | (register, 0x40b0, 8) | ? | — | 1328 | 4023 | 2695 |
| frame | (register, 0x4000, 8) | ? | — | 1099 | 1129 | 30 |
| parent | (register, 0x4000, 8) | ? | — | 1125 | 1135 | 10 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1019 | 12356 | 11337 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1096 | 1115 | 19 |
| inverseMatrices | (register, 0x4000, 8) | ? | — | 1064 | 1071 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1391 | 12193 | 10802 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1389 | 12193 | 10804 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 112 | 12193 | 12081 |
| numVertices | (unique, 0x48f00, 4) | ? | — | 1051 | 1071 | 20 |
| bVar4 | (unique, 0x100002ed, 1) | ? | — | 7435 | 7444 | 9 |
| bVar4 | (unique, 0x100002ef, 1) | ? | — | 7437 | 7444 | 7 |
| bVar4 | (unique, 0x100002f2, 1) | ? | — | 7437 | 7440 | 3 |
| bVar4 | (unique, 0x100002f3, 1) | ? | — | 7435 | 7441 | 6 |
| bVar4 | (unique, 0x100002f6, 1) | ? | — | 7427 | 7444 | 17 |
| bVar4 | (unique, 0x10000b32, 1) | ? | — | 7435 | 12440 | 5005 |
| numBones | (register, 0x4000, 4) | ? | — | 1054 | 1071 | 17 |
| bVar2 | (unique, 0x100002e2, 1) | ? | — | 7420 | 7424 | 4 |
| bVar2 | (unique, 0x100002e3, 1) | ? | — | 7424 | 7425 | 1 |
| bVar2 | (unique, 0x100002e4, 1) | ? | — | 7424 | 7426 | 2 |
| bVar3 | (unique, 0x100002e8, 1) | ? | — | 7427 | 7430 | 3 |
| bVar3 | (unique, 0x100002ea, 1) | ? | — | 7430 | 7432 | 2 |
| bVar3 | (unique, 0x100002eb, 1) | ? | — | 7432 | 7433 | 1 |
| bVar3 | (unique, 0x100002ec, 1) | ? | — | 7430 | 12440 | 5010 |
| bVar3 | (unique, 0x100002f4, 1) | ? | — | 7434 | 7442 | 8 |
| bVar3 | (unique, 0x100002f5, 1) | ? | — | 7434 | 7443 | 9 |
| pRStack_198 | (unique, 0x1000034c, 8) | ? | — | 7553 | 11260 | 3707 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7546 | 7546 | 0 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7546 | 7547 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7547 | 7548 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7548 | 7641 | 93 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7638 | 7641 | 3 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7636 | 7639 | 3 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7637 | 11260 | 3623 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7554 | 7634 | 80 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7549 | 7641 | 92 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7550 | 7640 | 90 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7550 | 7639 | 89 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7551 | 7638 | 87 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7551 | 7637 | 86 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7552 | 7636 | 84 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7552 | 11260 | 3708 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7553 | 7634 | 81 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7554 | 7555 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7555 | 7556 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7556 | 7633 | 77 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7557 | 7558 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7558 | 7633 | 75 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7631 | 7633 | 2 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7559 | 7631 | 72 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7559 | 7632 | 73 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7560 | 7561 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7561 | 7562 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7562 | 7632 | 70 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7563 | 7632 | 69 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7563 | 7564 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7564 | 7565 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7565 | 7566 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7566 | 7567 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 7567 | 7568 | 1 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1071 | 7568 | 6497 |
| uStack_10c | (unique, 0x10000364, 4) | ? | — | 7938 | 11264 | 3326 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7931 | 7931 | 0 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7931 | 7932 | 1 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7932 | 7933 | 1 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 7933 | 8026 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBones | RpClump * | 1 |
| clothesDesc | CPedClothesDesc * | 1 |
| pTxd | RwTexDictionary * | 1 |
| bCutsceneVersion | bool | 1 |
| pOldClothesDesc | CPedClothesDesc * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pBones | RpClump * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar5 | RpAtomic * | (register, 0x4000, 8) |
| pRVar5 | RpAtomic * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| parent | RwFrame * | (register, 0x4000, 8) |
| pRVar7 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar7 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| inverseMatrices | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (unique, 0x100003a0, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642588 | INDIRECT@0x64289c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642818 | INDIRECT@0x64282c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x64298c | INDIRECT@0x642994 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642b9c | INDIRECT@0x642ba4, MULTIEQUAL@0x642ba8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642ba8 | INDIRECT@0x642bb0, MULTIEQUAL@0x642bb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bb4 | INDIRECT@0x642bbc, MULTIEQUAL@0x642bc0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bc0 | INDIRECT@0x642bc8, MULTIEQUAL@0x642bcc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bcc | INDIRECT@0x642bd4, MULTIEQUAL@0x642bd8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bd8 | INDIRECT@0x642be0, MULTIEQUAL@0x642be4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642be4 | INDIRECT@0x642bec, MULTIEQUAL@0x642bf0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bf0 | INDIRECT@0x642bf8, MULTIEQUAL@0x642bfc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x642bfc | INT_NOTEQUAL@0x642c00, CALL@0x642c04 |
| local_c8 | (unique, 0x100003a8, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642588 | INDIRECT@0x64289c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642818 | INDIRECT@0x64282c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x64298c | INDIRECT@0x642994 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642b9c | INDIRECT@0x642ba4, MULTIEQUAL@0x642ba8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642ba8 | INDIRECT@0x642bb0, MULTIEQUAL@0x642bb4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bb4 | INDIRECT@0x642bbc, MULTIEQUAL@0x642bc0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bc0 | INDIRECT@0x642bc8, MULTIEQUAL@0x642bcc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bcc | INDIRECT@0x642bd4, MULTIEQUAL@0x642bd8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bd8 | INDIRECT@0x642be0, MULTIEQUAL@0x642be4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642be4 | INDIRECT@0x642bec, MULTIEQUAL@0x642bf0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bf0 | INDIRECT@0x642bf8, MULTIEQUAL@0x642bfc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642bfc | INDIRECT@0x642c04, MULTIEQUAL@0x642c08 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642c08 | INDIRECT@0x642c10, MULTIEQUAL@0x642c14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x642c14 | INT_NOTEQUAL@0x642c18, CALL@0x642c1c |
| local_e0 | (unique, 0x10000390, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642588 | INDIRECT@0x64289c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642818 | INDIRECT@0x64282c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x64298c | INDIRECT@0x642994 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642b9c | INDIRECT@0x642ba4, MULTIEQUAL@0x642ba8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642ba8 | INDIRECT@0x642bb0, MULTIEQUAL@0x642bb4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642bb4 | INDIRECT@0x642bbc, MULTIEQUAL@0x642bc0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642bc0 | INDIRECT@0x642bc8, MULTIEQUAL@0x642bcc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x642bcc | INT_NOTEQUAL@0x642bd0, CALL@0x642bd4 |
| local_d8 | (unique, 0x10000398, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642588 | INDIRECT@0x64289c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642818 | INDIRECT@0x64282c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x64298c | INDIRECT@0x642994 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642b9c | INDIRECT@0x642ba4, MULTIEQUAL@0x642ba8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642ba8 | INDIRECT@0x642bb0, MULTIEQUAL@0x642bb4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642bb4 | INDIRECT@0x642bbc, MULTIEQUAL@0x642bc0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642bc0 | INDIRECT@0x642bc8, MULTIEQUAL@0x642bcc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642bcc | INDIRECT@0x642bd4, MULTIEQUAL@0x642bd8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642bd8 | INDIRECT@0x642be0, MULTIEQUAL@0x642be4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x642be4 | INT_NOTEQUAL@0x642be8, CALL@0x642bec |
| local_c0 | (unique, 0x100003b0, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642588 | INDIRECT@0x64289c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642818 | INDIRECT@0x64282c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64298c | INDIRECT@0x642994 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6429d8 | INDIRECT@0x6429d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x642b48 | INT_NOTEQUAL@0x642b4c, CALL@0x642b50 |
| fVar9 | (register, 0x5000, 4) | 0x6428ec | FLOAT_DIV@0x6428ec |
| normal | (register, 0x5100, 4) | 0x642924 | CALL@0x642978, CALL@0x6429fc |
| clump | (register, 0x40a0, 8) | 0x642c2c | COPY@0x642c2c |
| lVar8 | (register, 0x40b8, 8) | 0x64298c | INT_ADD@0x64298c, INT_ADD@0x6429d8, INT_ADD@0x6429dc |
| strength | (register, 0x5120, 4) | 0x642924 | CALL@0x642978, CALL@0x6429fc |
| fatness | (register, 0x5140, 4) | 0x642924 | CALL@0x642978, CALL@0x6429fc |
| material | (register, 0x40b0, 8) | 0x6429d8 | STORE@0x6429d8 |
| uVar1 | (unique, 0x48f00, 4) | 0x642834 | INT_EQUAL@0x642834 |
| bVar4 | (unique, 0x100002ed, 1) | 0x642690 | MULTIEQUAL@0x642874, MULTIEQUAL@0x642874, MULTIEQUAL@0x642874, MULTIEQUAL@0x642874, MUL... |
| bVar4 | (unique, 0x100002ef, 1) | 0x642874 | MULTIEQUAL@0x642884 |
| bVar4 | (unique, 0x100002f6, 1) | 0x642884 | INT_OR@0x642884 |
| bVar2 | (unique, 0x100002e2, 1) | 0x642884 | INT_OR@0x642888 |
| bVar3 | (unique, 0x100002e8, 1) | 0x642884 | INT_OR@0x642884 |
| bVar3 | (unique, 0x100002ea, 1) | 0x642874 | MULTIEQUAL@0x642884 |
| bVar3 | (unique, 0x100002ec, 1) | 0x6425e4 | COPY@0x642684, MULTIEQUAL@0x642874, MULTIEQUAL@0x642874, MULTIEQUAL@0x642874, MULTIEQUA... |
| pRStack_198 | (unique, 0x1000034c, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x642588 | INDIRECT@0x64289c |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6427f8 | INDIRECT@0x64280c |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x642818 | INDIRECT@0x64282c |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x64298c | INDIRECT@0x642994 |
| pRStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| uStack_10c | (unique, 0x10000364, 4) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642580 | MULTIEQUAL@0x642834 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642588 | INDIRECT@0x64289c |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x6427d8 | INDIRECT@0x6427ec |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x6427f8 | INDIRECT@0x64280c |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642818 | INDIRECT@0x64282c |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x64297c | MULTIEQUAL@0x64298c |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x64298c | INDIRECT@0x642994 |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| uStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x642a9c | INDIRECT@0x642aac |
| CStack_188 | (unique, 0x1000035c, 4) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| CStack_188 | (register, 0x5060, 4) | 0x6428d4 | FLOAT_LESS@0x6428d4, FLOAT_DIV@0x6428f4 |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x642580 | MULTIEQUAL@0x642834 |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x642588 | INDIRECT@0x64289c |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x6427d8 | INDIRECT@0x6427ec |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x6427f8 | INDIRECT@0x64280c |
| CStack_188 | (stack, 0xfffffffffffffee8, 4) | 0x642818 | INDIRECT@0x64282c |
| local_1a0 | (unique, 0x10000344, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x642588 | INDIRECT@0x64289c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x642818 | INDIRECT@0x64282c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x64298c | INDIRECT@0x642994 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_110 | (unique, 0x10000360, 4) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642580 | MULTIEQUAL@0x642834 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642588 | INDIRECT@0x64289c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6427d8 | INDIRECT@0x6427ec |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6427f8 | INDIRECT@0x64280c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642818 | INDIRECT@0x64282c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x64297c | MULTIEQUAL@0x64298c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x64298c | INDIRECT@0x642994 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x642a9c | INDIRECT@0x642aac |
| local_108 | (unique, 0x10000368, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642588 | INDIRECT@0x64289c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642818 | INDIRECT@0x64282c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x64298c | INDIRECT@0x642994 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x642b54 | INT_NOTEQUAL@0x642b58, CALL@0x642b5c |
| local_190 | (unique, 0x10000354, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x642588 | INDIRECT@0x64289c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x642818 | INDIRECT@0x64282c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x64298c | INDIRECT@0x642994 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_f0 | (unique, 0x10000380, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642588 | INDIRECT@0x64289c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642818 | INDIRECT@0x64282c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x64298c | INDIRECT@0x642994 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x642b9c | INT_NOTEQUAL@0x642ba0, CALL@0x642ba4 |
| local_e8 | (unique, 0x10000388, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642588 | INDIRECT@0x64289c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642818 | INDIRECT@0x64282c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x64298c | INDIRECT@0x642994 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b84 | INDIRECT@0x642b8c, MULTIEQUAL@0x642b90 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b90 | INDIRECT@0x642b98, MULTIEQUAL@0x642b9c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642b9c | INDIRECT@0x642ba4, MULTIEQUAL@0x642ba8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642ba8 | INDIRECT@0x642bb0, MULTIEQUAL@0x642bb4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x642bb4 | INT_NOTEQUAL@0x642bb8, CALL@0x642bbc |
| local_100 | (unique, 0x10000370, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642588 | INDIRECT@0x64289c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642818 | INDIRECT@0x64282c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x64298c | INDIRECT@0x642994 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x642b6c | INT_NOTEQUAL@0x642b70, CALL@0x642b74 |
| local_f8 | (unique, 0x10000378, 8) | 0x642834 | INDIRECT@0x64284c, MULTIEQUAL@0x642588 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642570 | MULTIEQUAL@0x6427f8, MULTIEQUAL@0x642578 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642578 | MULTIEQUAL@0x642580, MULTIEQUAL@0x642818 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642580 | MULTIEQUAL@0x642834 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642588 | INDIRECT@0x64289c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x6427d8 | INDIRECT@0x6427ec |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x6427f8 | INDIRECT@0x64280c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642818 | INDIRECT@0x64282c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x64297c | MULTIEQUAL@0x64298c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x64298c | INDIRECT@0x642994 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x6429d8 | MULTIEQUAL@0x64298c, INDIRECT@0x6429fc |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642a90 | INDIRECT@0x642a98, MULTIEQUAL@0x642a9c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642a9c | INDIRECT@0x642aac |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b48 | INDIRECT@0x642b50, MULTIEQUAL@0x642b54 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b54 | INDIRECT@0x642b5c, MULTIEQUAL@0x642b60 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b60 | INDIRECT@0x642b68, MULTIEQUAL@0x642b6c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b6c | INDIRECT@0x642b74, MULTIEQUAL@0x642b78 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b78 | INDIRECT@0x642b80, MULTIEQUAL@0x642b84 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x642b84 | INT_NOTEQUAL@0x642b88, CALL@0x642b8c |

### SSA Def-Use Graph

Nodes: 1038 | Edges: 2529

## Decompiler AST

Nodes: 6281 | Edges: 6280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6424f0 | — |
| block_1 | BlockNode | B1 | 0x6427b8 | — |
| block_2 | BlockNode | B2 | 0x642568 | — |
| block_3 | BlockNode | B3 | 0x642570 | — |
| block_4 | BlockNode | B4 | 0x6427d8 | — |
| block_5 | BlockNode | B5 | 0x6427f8 | — |
| block_6 | BlockNode | B6 | 0x642578 | — |
| block_7 | BlockNode | B7 | 0x642580 | — |
| block_8 | BlockNode | B8 | 0x642818 | — |
| block_9 | BlockNode | B9 | 0x642834 | — |
| block_10 | BlockNode | B10 | 0x642838 | — |
| block_11 | BlockNode | B11 | 0x642588 | — |
| block_12 | BlockNode | B12 | 0x642854 | — |
| block_13 | BlockNode | B13 | 0x642598 | — |
| block_14 | BlockNode | B14 | 0x6425c0 | — |
| block_15 | BlockNode | B15 | 0x6425d0 | — |
| block_16 | BlockNode | B16 | 0x642c58 | — |
| block_17 | BlockNode | B17 | 0x6425e4 | — |
| block_18 | BlockNode | B18 | 0x6425f4 | — |
| block_19 | BlockNode | B19 | 0x642604 | — |
| block_20 | BlockNode | B20 | 0x642614 | — |
| block_21 | BlockNode | B21 | 0x642624 | — |
| block_22 | BlockNode | B22 | 0x642634 | — |
| block_23 | BlockNode | B23 | 0x642644 | — |
| block_24 | BlockNode | B24 | 0x642654 | — |
| block_25 | BlockNode | B25 | 0x642664 | — |
| block_26 | BlockNode | B26 | 0x642674 | — |
| block_27 | BlockNode | B27 | 0x642688 | — |
| block_28 | BlockNode | B28 | 0x642690 | — |
| block_29 | BlockNode | B29 | 0x6426a0 | — |
| block_30 | BlockNode | B30 | 0x6426b0 | — |
| block_31 | BlockNode | B31 | 0x6426c0 | — |
| block_32 | BlockNode | B32 | 0x6426d0 | — |
| block_33 | BlockNode | B33 | 0x6426e0 | — |
| block_34 | BlockNode | B34 | 0x6426f0 | — |
| block_35 | BlockNode | B35 | 0x642700 | — |
| block_36 | BlockNode | B36 | 0x642710 | — |
| block_37 | BlockNode | B37 | 0x642720 | — |
| block_38 | BlockNode | B38 | 0x642730 | — |
| block_39 | BlockNode | B39 | 0x642740 | — |
| block_40 | BlockNode | B40 | 0x642750 | — |
| block_41 | BlockNode | B41 | 0x642760 | — |
| block_42 | BlockNode | B42 | 0x642770 | — |
| block_43 | BlockNode | B43 | 0x642780 | — |
| block_44 | BlockNode | B44 | 0x642790 | — |
| block_45 | BlockNode | B45 | 0x6427a0 | — |
| block_46 | BlockNode | B46 | 0x6427b0 | — |
| block_47 | BlockNode | B47 | 0x642874 | — |
| block_48 | BlockNode | B48 | 0x642884 | — |
| block_49 | BlockNode | B49 | 0x642918 | — |
| block_50 | BlockNode | B50 | 0x642890 | — |
| block_51 | BlockNode | B51 | 0x6428d0 | — |
| block_52 | BlockNode | B52 | 0x6428d4 | — |
| block_53 | BlockNode | B53 | 0x6428e8 | — |
| block_54 | BlockNode | B54 | 0x6428ec | — |
| block_55 | BlockNode | B55 | 0x642920 | — |
| block_56 | BlockNode | B56 | 0x64290c | — |
| block_57 | BlockNode | B57 | 0x642924 | — |
| block_58 | BlockNode | B58 | 0x642948 | — |
| block_59 | BlockNode | B59 | 0x64294c | — |
| block_60 | BlockNode | B60 | 0x64297c | — |
| block_61 | BlockNode | B61 | 0x64298c | — |
| block_62 | BlockNode | B62 | 0x6429d4 | — |
| block_63 | BlockNode | B63 | 0x6429a0 | — |
| block_64 | BlockNode | B64 | 0x6429d8 | — |
| block_65 | BlockNode | B65 | 0x6429e8 | — |
| block_66 | BlockNode | B66 | 0x642a88 | — |
| block_67 | BlockNode | B67 | 0x642a90 | — |
| block_68 | BlockNode | B68 | 0x642a94 | — |
| block_69 | BlockNode | B69 | 0x642a9c | — |
| block_70 | BlockNode | B70 | 0x642b44 | — |
| block_71 | BlockNode | B71 | 0x642b48 | — |
| block_72 | BlockNode | B72 | 0x642b50 | — |
| block_73 | BlockNode | B73 | 0x642b54 | — |
| block_74 | BlockNode | B74 | 0x642b5c | — |
| block_75 | BlockNode | B75 | 0x642b60 | — |
| block_76 | BlockNode | B76 | 0x642b68 | — |
| block_77 | BlockNode | B77 | 0x642b6c | — |
| block_78 | BlockNode | B78 | 0x642b74 | — |
| block_79 | BlockNode | B79 | 0x642b78 | — |
| block_80 | BlockNode | B80 | 0x642b80 | — |
| block_81 | BlockNode | B81 | 0x642b84 | — |
| block_82 | BlockNode | B82 | 0x642b8c | — |
| block_83 | BlockNode | B83 | 0x642b90 | — |
| block_84 | BlockNode | B84 | 0x642b98 | — |
| block_85 | BlockNode | B85 | 0x642b9c | — |
| block_86 | BlockNode | B86 | 0x642ba4 | — |
| block_87 | BlockNode | B87 | 0x642ba8 | — |
| block_88 | BlockNode | B88 | 0x642bb0 | — |
| block_89 | BlockNode | B89 | 0x642bb4 | — |
| block_90 | BlockNode | B90 | 0x642bbc | — |
| block_91 | BlockNode | B91 | 0x642bc0 | — |
| block_92 | BlockNode | B92 | 0x642bc8 | — |
| block_93 | BlockNode | B93 | 0x642bcc | — |
| block_94 | BlockNode | B94 | 0x642bd4 | — |
| block_95 | BlockNode | B95 | 0x642bd8 | — |
| block_96 | BlockNode | B96 | 0x642be0 | — |
| block_97 | BlockNode | B97 | 0x642be4 | — |
| block_98 | BlockNode | B98 | 0x642bec | — |
| block_99 | BlockNode | B99 | 0x642bf0 | — |
| block_100 | BlockNode | B100 | 0x642bf8 | — |
| block_101 | BlockNode | B101 | 0x642bfc | — |
| block_102 | BlockNode | B102 | 0x642c04 | — |
| block_103 | BlockNode | B103 | 0x642c08 | — |
| block_104 | BlockNode | B104 | 0x642c10 | — |
| block_105 | BlockNode | B105 | 0x642c14 | — |
| block_106 | BlockNode | B106 | 0x642c1c | — |
| block_107 | BlockNode | B107 | 0x642c20 | — |
| block_108 | BlockNode | B108 | 0x642c28 | — |
| block_109 | BlockNode | B109 | 0x642c2c | — |
| stmt_0 | StmtNode | assignment | 0x6424f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64251c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_4 | StmtNode | call | 0x642530 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b230, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x642530 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x642530 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x642530 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x642530 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x642530 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x642530 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x642530 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x642530 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x642530 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x642530 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x642530 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x642530 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x642530 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x642530 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x642530 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x642530 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x642530 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x642530 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x642530 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x642530 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x642530 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x642530 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x642530 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x642530 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x642530 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x642530 | 28 |
| expr_57 | ExprNode | (ram, 0x989e58, 8) (ram, 0x989e58, 8), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x642530 | 29 |
| expr_59 | ExprNode | (ram, 0x989e60, 8) (ram, 0x989e60, 8), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x642530 | 30 |
| expr_61 | ExprNode | (ram, 0x989e68, 8) (ram, 0x989e68, 8), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x642530 | 31 |
| expr_63 | ExprNode | (ram, 0x989e70, 8) (ram, 0x989e70, 8), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x642530 | 32 |
| expr_65 | ExprNode | (ram, 0x989e78, 8) (ram, 0x989e78, 8), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x642530 | 33 |
| expr_67 | ExprNode | (ram, 0x989f30, 1) (ram, 0x989f30, 1), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x642530 | 34 |
| expr_69 | ExprNode | (ram, 0x989f31, 1) (ram, 0x989f31, 1), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x642530 | 35 |
| expr_71 | ExprNode | (ram, 0x989f32, 1) (ram, 0x989f32, 1), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x642530 | 36 |
| expr_73 | ExprNode | (ram, 0xd3f168, 8) (ram, 0xd3f168, 8), (const, 0x3b, 4) | — | — |
| stmt_74 | StmtNode | call | 0x64254c | 37 |
| expr_75 | ExprNode | None (ram, 0x31f3b0, 8), (unique, 0x10000426, 8), (const, 0x226, 4), (unique,... | — | — |
| stmt_76 | StmtNode | assignment | 0x64254c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x64254c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64254c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64254c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64254c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64254c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64254c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64254c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64254c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64254c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64254c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x4f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x64254c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x4f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64254c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x4f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64254c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64254c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x64254c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x64254c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x64254c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64254c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64254c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64254c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x4f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64254c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64254c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64254c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x64254c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64254c | 63 |
| expr_127 | ExprNode | (ram, 0x989e58, 8) (ram, 0x989e58, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x64254c | 64 |
| expr_129 | ExprNode | (ram, 0x989e60, 8) (ram, 0x989e60, 8), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64254c | 65 |
| expr_131 | ExprNode | (ram, 0x989e68, 8) (ram, 0x989e68, 8), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64254c | 66 |
| expr_133 | ExprNode | (ram, 0x989e70, 8) (ram, 0x989e70, 8), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64254c | 67 |
| expr_135 | ExprNode | (ram, 0x989e78, 8) (ram, 0x989e78, 8), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64254c | 68 |
| expr_137 | ExprNode | (ram, 0x989f30, 1) (ram, 0x989f30, 1), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64254c | 69 |
| expr_139 | ExprNode | (ram, 0x989f31, 1) (ram, 0x989f31, 1), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x64254c | 70 |
| expr_141 | ExprNode | (ram, 0x989f32, 1) (ram, 0x989f32, 1), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64254c | 71 |
| expr_143 | ExprNode | (ram, 0xd3f168, 8) (ram, 0xd3f168, 8), (const, 0x4f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64254c | 72 |
| expr_145 | ExprNode | (unique, 0x10000426, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x64254c | 73 |
| expr_147 | ExprNode | (unique, 0x10000436, 8) (const, 0x0, 8), (const, 0xd3f170, 8) | — | — |
| stmt_148 | StmtNode | call | 0x64255c | 74 |
| expr_149 | ExprNode | None (ram, 0x31f750, 8), (unique, 0x1000042e, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x64255c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x5a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64255c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0x5a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64255c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x5a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64255c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x5a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64255c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x64255c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64255c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x5a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64255c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x5a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64255c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x5a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x64255c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x5a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64255c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x5a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64255c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x5a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64255c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x5a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64255c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x5a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64255c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x5a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64255c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64255c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64255c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64255c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64255c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64255c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64255c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64255c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64255c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64255c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x64255c | 100 |
| expr_201 | ExprNode | (ram, 0x989e58, 8) (ram, 0x989e58, 8), (const, 0x5a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x64255c | 101 |
| expr_203 | ExprNode | (ram, 0x989e60, 8) (ram, 0x989e60, 8), (const, 0x5a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64255c | 102 |
| expr_205 | ExprNode | (ram, 0x989e68, 8) (ram, 0x989e68, 8), (const, 0x5a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x64255c | 103 |
| expr_207 | ExprNode | (ram, 0x989e70, 8) (ram, 0x989e70, 8), (const, 0x5a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x64255c | 104 |
| expr_209 | ExprNode | (ram, 0x989e78, 8) (ram, 0x989e78, 8), (const, 0x5a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x64255c | 105 |
| expr_211 | ExprNode | (ram, 0x989f30, 1) (ram, 0x989f30, 1), (const, 0x5a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64255c | 106 |
| expr_213 | ExprNode | (ram, 0x989f31, 1) (ram, 0x989f31, 1), (const, 0x5a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64255c | 107 |
| expr_215 | ExprNode | (ram, 0x989f32, 1) (ram, 0x989f32, 1), (const, 0x5a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64255c | 108 |
| expr_217 | ExprNode | (ram, 0xd3f168, 8) (ram, 0xd3f168, 8), (const, 0x5a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64255c | 109 |
| expr_219 | ExprNode | (unique, 0x1000040e, 8) (const, 0x854e23, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x64255c | 110 |
| expr_221 | ExprNode | (unique, 0x1000042e, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_222 | StmtNode | load | 0x642560 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x642560 | 112 |
| expr_225 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x642564 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x642564 | 114 |
| expr_229 | ExprNode | None (ram, 0x6427b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | load | 0x642568 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x642568 | 116 |
| expr_233 | ExprNode | (unique, 0x10000456, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x642568 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x64256c | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x64256c | 119 |
| expr_239 | ExprNode | None (ram, 0x6427d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | load | 0x642570 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x642570 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x642570 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x642570 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x642570 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x642570 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x642570 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x642570 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x642570 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x642570 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x642570 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x642570 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x642570 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x642570 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x642570 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x642570 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x642570 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x642570 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x642570 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x642570 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x642570 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x642570 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x642570 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x642570 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x642570 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x642570 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x642570 | 146 |
| expr_293 | ExprNode | (ram, 0x989e58, 8) (ram, 0x989e58, 8), (ram, 0x989e58, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x642570 | 147 |
| expr_295 | ExprNode | (ram, 0x989e60, 8) (ram, 0x989e60, 8), (ram, 0x989e60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x642570 | 148 |
| expr_297 | ExprNode | (ram, 0x989e68, 8) (ram, 0x989e68, 8), (ram, 0x989e68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x642570 | 149 |
| expr_299 | ExprNode | (ram, 0x989e70, 8) (ram, 0x989e70, 8), (ram, 0x989e70, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x642570 | 150 |
| expr_301 | ExprNode | (ram, 0x989e78, 8) (ram, 0x989e78, 8), (ram, 0x989e78, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x642570 | 151 |
| expr_303 | ExprNode | (ram, 0x989f30, 1) (ram, 0x989f30, 1), (ram, 0x989f30, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x642570 | 152 |
| expr_305 | ExprNode | (ram, 0x989f31, 1) (ram, 0x989f31, 1), (ram, 0x989f31, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x642570 | 153 |
| expr_307 | ExprNode | (ram, 0x989f32, 1) (ram, 0x989f32, 1), (ram, 0x989f32, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x642570 | 154 |
| expr_309 | ExprNode | (ram, 0xd3f168, 8) (ram, 0xd3f168, 8), (ram, 0xd3f168, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x642570 | 155 |
| expr_311 | ExprNode | (unique, 0x10000466, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x642570 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000466, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x642574 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x642574 | 158 |
| expr_317 | ExprNode | None (ram, 0x6427f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | load | 0x642578 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x642578 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x642578 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x642578 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x642578 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x642578 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x642578 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x642578 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x642578 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x642578 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x642578 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x642578 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x642578 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x642578 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x642578 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x642578 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x642578 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x642578 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x642578 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x642578 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x642578 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x642578 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x642578 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x642578 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x642578 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x642578 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x642578 | 185 |
| expr_371 | ExprNode | (ram, 0x989e58, 8) (ram, 0x989e58, 8), (ram, 0x989e58, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x642578 | 186 |
| expr_373 | ExprNode | (ram, 0x989e60, 8) (ram, 0x989e60, 8), (ram, 0x989e60, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x642578 | 187 |
| expr_375 | ExprNode | (ram, 0x989e68, 8) (ram, 0x989e68, 8), (ram, 0x989e68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x642578 | 188 |
| expr_377 | ExprNode | (ram, 0x989e70, 8) (ram, 0x989e70, 8), (ram, 0x989e70, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x642578 | 189 |
| expr_379 | ExprNode | (ram, 0x989e78, 8) (ram, 0x989e78, 8), (ram, 0x989e78, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x642578 | 190 |
| expr_381 | ExprNode | (ram, 0x989f30, 1) (ram, 0x989f30, 1), (ram, 0x989f30, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x642578 | 191 |
| expr_383 | ExprNode | (ram, 0x989f31, 1) (ram, 0x989f31, 1), (ram, 0x989f31, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x642578 | 192 |
| expr_385 | ExprNode | (ram, 0x989f32, 1) (ram, 0x989f32, 1), (ram, 0x989f32, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x642578 | 193 |
| expr_387 | ExprNode | (ram, 0xd3f168, 8) (ram, 0xd3f168, 8), (ram, 0xd3f168, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x642578 | 194 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6424f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 1 | 0x64251c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 2 | 0x642530 | (ram, 0x31b230, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b230, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x642530 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x3b, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x3b, 4) | inferred |
| 4 | 0x642530 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x3b, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x3b, 4) | inferred |
| 5 | 0x642530 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x3b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x3b, 4) | inferred |
| 6 | 0x642530 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x3b, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x642530 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x3b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x642530 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x3b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x642530 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x3b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x642530 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x642530 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x642530 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x642530 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x642530 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x642530 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3b, 4) | inferred |
| 16 | 0x642530 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x642530 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x642530 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x642530 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x642530 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x642530 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x642530 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x642530 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x642530 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x642530 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x642530 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x642530 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3b, 4) | inferred |
| 28 | 0x642530 | (ram, 0x989e58, 8) = indirect((ram, 0x989e58, 8), (const, 0x3b, 4)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (const, 0x3b, 4) | inferred |
| 29 | 0x642530 | (ram, 0x989e60, 8) = indirect((ram, 0x989e60, 8), (const, 0x3b, 4)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (const, 0x3b, 4) | inferred |
| 30 | 0x642530 | (ram, 0x989e68, 8) = indirect((ram, 0x989e68, 8), (const, 0x3b, 4)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (const, 0x3b, 4) | inferred |
| 31 | 0x642530 | (ram, 0x989e70, 8) = indirect((ram, 0x989e70, 8), (const, 0x3b, 4)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (const, 0x3b, 4) | inferred |
| 32 | 0x642530 | (ram, 0x989e78, 8) = indirect((ram, 0x989e78, 8), (const, 0x3b, 4)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (const, 0x3b, 4) | inferred |
| 33 | 0x642530 | (ram, 0x989f30, 1) = indirect((ram, 0x989f30, 1), (const, 0x3b, 4)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (const, 0x3b, 4) | inferred |
| 34 | 0x642530 | (ram, 0x989f31, 1) = indirect((ram, 0x989f31, 1), (const, 0x3b, 4)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (const, 0x3b, 4) | inferred |
| 35 | 0x642530 | (ram, 0x989f32, 1) = indirect((ram, 0x989f32, 1), (const, 0x3b, 4)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (const, 0x3b, 4) | inferred |
| 36 | 0x642530 | (ram, 0xd3f168, 8) = indirect((ram, 0xd3f168, 8), (const, 0x3b, 4)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (const, 0x3b, 4) | inferred |
| 37 | 0x64254c | (ram, 0x31f3b0, 8)((unique, 0x10000426, 8), (const, 0x226, 4), (unique, 0x10000436, 8)) |  | (ram, 0x31f3b0, 8), (unique, 0x10000426, 8), (const, 0x226, 4), (un... | inferred |
| 38 | 0x64254c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x4f, 4) | inferred |
| 39 | 0x64254c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x4f, 4) | inferred |
| 40 | 0x64254c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x4f, 4) | inferred |
| 41 | 0x64254c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x4f, 4) | inferred |
| 42 | 0x64254c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4) | inferred |
| 43 | 0x64254c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4) | inferred |
| 44 | 0x64254c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4f, 4) | inferred |
| 45 | 0x64254c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x4f, 4) | inferred |
| 46 | 0x64254c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x4f, 4) | inferred |
| 47 | 0x64254c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4f, 4) | inferred |
| 48 | 0x64254c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x4f, 4) | inferred |
| 49 | 0x64254c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4f, 4) | inferred |
| 50 | 0x64254c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4f, 4) | inferred |
| 51 | 0x64254c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4f, 4) | inferred |
| 52 | 0x64254c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x4f, 4) | inferred |
| 53 | 0x64254c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4f, 4) | inferred |
| 54 | 0x64254c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | inferred |
| 55 | 0x64254c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4f, 4) | inferred |
| 56 | 0x64254c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | inferred |
| 57 | 0x64254c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | inferred |
| 58 | 0x64254c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4f, 4) | inferred |
| 59 | 0x64254c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | inferred |
| 60 | 0x64254c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | inferred |
| 61 | 0x64254c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | inferred |
| 62 | 0x64254c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | inferred |
| 63 | 0x64254c | (ram, 0x989e58, 8) = indirect((ram, 0x989e58, 8), (const, 0x4f, 4)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x64254c | (ram, 0x989e60, 8) = indirect((ram, 0x989e60, 8), (const, 0x4f, 4)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (const, 0x4f, 4) | inferred |
| 65 | 0x64254c | (ram, 0x989e68, 8) = indirect((ram, 0x989e68, 8), (const, 0x4f, 4)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (const, 0x4f, 4) | inferred |
| 66 | 0x64254c | (ram, 0x989e70, 8) = indirect((ram, 0x989e70, 8), (const, 0x4f, 4)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (const, 0x4f, 4) | inferred |
| 67 | 0x64254c | (ram, 0x989e78, 8) = indirect((ram, 0x989e78, 8), (const, 0x4f, 4)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (const, 0x4f, 4) | inferred |
| 68 | 0x64254c | (ram, 0x989f30, 1) = indirect((ram, 0x989f30, 1), (const, 0x4f, 4)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (const, 0x4f, 4) | inferred |
| 69 | 0x64254c | (ram, 0x989f31, 1) = indirect((ram, 0x989f31, 1), (const, 0x4f, 4)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (const, 0x4f, 4) | inferred |
| 70 | 0x64254c | (ram, 0x989f32, 1) = indirect((ram, 0x989f32, 1), (const, 0x4f, 4)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (const, 0x4f, 4) | inferred |
| 71 | 0x64254c | (ram, 0xd3f168, 8) = indirect((ram, 0xd3f168, 8), (const, 0x4f, 4)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (const, 0x4f, 4) | inferred |
| 72 | 0x64254c | (unique, 0x10000426, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x10000426, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 73 | 0x64254c | (unique, 0x10000436, 8) = ptrsub((const, 0x0, 8), (const, 0xd3f170, 8)) | (unique, 0x10000436, 8) | (const, 0x0, 8), (const, 0xd3f170, 8) | inferred |
| 74 | 0x64255c | (ram, 0x31f750, 8)((unique, 0x1000042e, 8), (unique, 0x1000040e, 8)) |  | (ram, 0x31f750, 8), (unique, 0x1000042e, 8), (unique, 0x1000040e, 8) | inferred |
| 75 | 0x64255c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x5a, 4) | inferred |
| 76 | 0x64255c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x5a, 4) | inferred |
| 77 | 0x64255c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x5a, 4) | inferred |
| 78 | 0x64255c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5a, 4) | inferred |
| 79 | 0x64255c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5a, 4) | inferred |
| 80 | 0x64255c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5a, 4) | inferred |
| 81 | 0x64255c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x5a, 4) | inferred |
| 82 | 0x64255c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x5a, 4) | inferred |
| 83 | 0x64255c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x5a, 4) | inferred |
| 84 | 0x64255c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5a, 4) | inferred |
| 85 | 0x64255c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x5a, 4) | inferred |
| 86 | 0x64255c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5a, 4) | inferred |
| 87 | 0x64255c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x5a, 4) | inferred |
| 88 | 0x64255c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x5a, 4) | inferred |
| 89 | 0x64255c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5a, 4) | inferred |
| 90 | 0x64255c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | inferred |
| 91 | 0x64255c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5a, 4) | inferred |
| 92 | 0x64255c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | inferred |
| 93 | 0x64255c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | inferred |
| 94 | 0x64255c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5a, 4) | inferred |
| 95 | 0x64255c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5a, 4) | inferred |
| 96 | 0x64255c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5a, 4) | inferred |
| 97 | 0x64255c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5a, 4) | inferred |
| 98 | 0x64255c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | inferred |
| 99 | 0x64255c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5a, 4) | inferred |
| 100 | 0x64255c | (ram, 0x989e58, 8) = indirect((ram, 0x989e58, 8), (const, 0x5a, 4)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (const, 0x5a, 4) | inferred |
| 101 | 0x64255c | (ram, 0x989e60, 8) = indirect((ram, 0x989e60, 8), (const, 0x5a, 4)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (const, 0x5a, 4) | inferred |
| 102 | 0x64255c | (ram, 0x989e68, 8) = indirect((ram, 0x989e68, 8), (const, 0x5a, 4)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (const, 0x5a, 4) | inferred |
| 103 | 0x64255c | (ram, 0x989e70, 8) = indirect((ram, 0x989e70, 8), (const, 0x5a, 4)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (const, 0x5a, 4) | inferred |
| 104 | 0x64255c | (ram, 0x989e78, 8) = indirect((ram, 0x989e78, 8), (const, 0x5a, 4)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (const, 0x5a, 4) | inferred |
| 105 | 0x64255c | (ram, 0x989f30, 1) = indirect((ram, 0x989f30, 1), (const, 0x5a, 4)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (const, 0x5a, 4) | inferred |
| 106 | 0x64255c | (ram, 0x989f31, 1) = indirect((ram, 0x989f31, 1), (const, 0x5a, 4)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (const, 0x5a, 4) | inferred |
| 107 | 0x64255c | (ram, 0x989f32, 1) = indirect((ram, 0x989f32, 1), (const, 0x5a, 4)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (const, 0x5a, 4) | inferred |
| 108 | 0x64255c | (ram, 0xd3f168, 8) = indirect((ram, 0xd3f168, 8), (const, 0x5a, 4)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (const, 0x5a, 4) | inferred |
| 109 | 0x64255c | (unique, 0x1000040e, 8) = copy((const, 0x854e23, 8)) | (unique, 0x1000040e, 8) | (const, 0x854e23, 8) | inferred |
| 110 | 0x64255c | (unique, 0x1000042e, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x1000042e, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 111 | 0x642560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 112 | 0x642560 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 113 | 0x642564 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x642564 | if ((unique, 0x31500, 1)) goto (ram, 0x6427b8, 1) |  | (ram, 0x6427b8, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x642568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x642568 | (unique, 0x10000456, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 117 | 0x642568 | (unique, 0xc000, 8) = ptradd((unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 118 | 0x64256c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x64256c | if ((unique, 0x31500, 1)) goto (ram, 0x6427d8, 1) |  | (ram, 0x6427d8, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x642570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x642570 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 122 | 0x642570 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 123 | 0x642570 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 124 | 0x642570 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 125 | 0x642570 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 126 | 0x642570 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 127 | 0x642570 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 128 | 0x642570 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 129 | 0x642570 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 130 | 0x642570 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 131 | 0x642570 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 132 | 0x642570 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 133 | 0x642570 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 134 | 0x642570 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 135 | 0x642570 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 136 | 0x642570 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 137 | 0x642570 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 138 | 0x642570 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 139 | 0x642570 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 140 | 0x642570 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 141 | 0x642570 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 142 | 0x642570 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 143 | 0x642570 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 144 | 0x642570 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 145 | 0x642570 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 146 | 0x642570 | (ram, 0x989e58, 8) = phi((ram, 0x989e58, 8), (ram, 0x989e58, 8)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (ram, 0x989e58, 8) | inferred |
| 147 | 0x642570 | (ram, 0x989e60, 8) = phi((ram, 0x989e60, 8), (ram, 0x989e60, 8)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (ram, 0x989e60, 8) | inferred |
| 148 | 0x642570 | (ram, 0x989e68, 8) = phi((ram, 0x989e68, 8), (ram, 0x989e68, 8)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (ram, 0x989e68, 8) | inferred |
| 149 | 0x642570 | (ram, 0x989e70, 8) = phi((ram, 0x989e70, 8), (ram, 0x989e70, 8)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (ram, 0x989e70, 8) | inferred |
| 150 | 0x642570 | (ram, 0x989e78, 8) = phi((ram, 0x989e78, 8), (ram, 0x989e78, 8)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (ram, 0x989e78, 8) | inferred |
| 151 | 0x642570 | (ram, 0x989f30, 1) = phi((ram, 0x989f30, 1), (ram, 0x989f30, 1)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (ram, 0x989f30, 1) | inferred |
| 152 | 0x642570 | (ram, 0x989f31, 1) = phi((ram, 0x989f31, 1), (ram, 0x989f31, 1)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (ram, 0x989f31, 1) | inferred |
| 153 | 0x642570 | (ram, 0x989f32, 1) = phi((ram, 0x989f32, 1), (ram, 0x989f32, 1)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (ram, 0x989f32, 1) | inferred |
| 154 | 0x642570 | (ram, 0xd3f168, 8) = phi((ram, 0xd3f168, 8), (ram, 0xd3f168, 8)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (ram, 0xd3f168, 8) | inferred |
| 155 | 0x642570 | (unique, 0x10000466, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 156 | 0x642570 | (unique, 0xc000, 8) = ptradd((unique, 0x10000466, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000466, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 157 | 0x642574 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x642574 | if ((unique, 0x31500, 1)) goto (ram, 0x6427f8, 1) |  | (ram, 0x6427f8, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x642578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x642578 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 161 | 0x642578 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 162 | 0x642578 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 163 | 0x642578 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 164 | 0x642578 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 165 | 0x642578 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 166 | 0x642578 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 167 | 0x642578 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 168 | 0x642578 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 169 | 0x642578 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 170 | 0x642578 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 171 | 0x642578 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 172 | 0x642578 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 173 | 0x642578 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 174 | 0x642578 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 175 | 0x642578 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 176 | 0x642578 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 177 | 0x642578 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 178 | 0x642578 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 179 | 0x642578 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 180 | 0x642578 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 181 | 0x642578 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 182 | 0x642578 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 183 | 0x642578 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 184 | 0x642578 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 185 | 0x642578 | (ram, 0x989e58, 8) = phi((ram, 0x989e58, 8), (ram, 0x989e58, 8)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (ram, 0x989e58, 8) | inferred |
| 186 | 0x642578 | (ram, 0x989e60, 8) = phi((ram, 0x989e60, 8), (ram, 0x989e60, 8)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (ram, 0x989e60, 8) | inferred |
| 187 | 0x642578 | (ram, 0x989e68, 8) = phi((ram, 0x989e68, 8), (ram, 0x989e68, 8)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (ram, 0x989e68, 8) | inferred |
| 188 | 0x642578 | (ram, 0x989e70, 8) = phi((ram, 0x989e70, 8), (ram, 0x989e70, 8)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (ram, 0x989e70, 8) | inferred |
| 189 | 0x642578 | (ram, 0x989e78, 8) = phi((ram, 0x989e78, 8), (ram, 0x989e78, 8)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (ram, 0x989e78, 8) | inferred |
| 190 | 0x642578 | (ram, 0x989f30, 1) = phi((ram, 0x989f30, 1), (ram, 0x989f30, 1)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (ram, 0x989f30, 1) | inferred |
| 191 | 0x642578 | (ram, 0x989f31, 1) = phi((ram, 0x989f31, 1), (ram, 0x989f31, 1)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (ram, 0x989f31, 1) | inferred |
| 192 | 0x642578 | (ram, 0x989f32, 1) = phi((ram, 0x989f32, 1), (ram, 0x989f32, 1)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (ram, 0x989f32, 1) | inferred |
| 193 | 0x642578 | (ram, 0xd3f168, 8) = phi((ram, 0xd3f168, 8), (ram, 0xd3f168, 8)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (ram, 0xd3f168, 8) | inferred |
| 194 | 0x642578 | (unique, 0x10000476, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 195 | 0x642578 | (unique, 0xc000, 8) = ptradd((unique, 0x10000476, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000476, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 196 | 0x64257c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x64257c | if ((unique, 0x31500, 1)) goto (ram, 0x642818, 1) |  | (ram, 0x642818, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x642580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x642580 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 200 | 0x642580 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 201 | 0x642580 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 202 | 0x642580 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 203 | 0x642580 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 204 | 0x642580 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 205 | 0x642580 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 206 | 0x642580 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 207 | 0x642580 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 208 | 0x642580 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 209 | 0x642580 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 210 | 0x642580 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 211 | 0x642580 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 212 | 0x642580 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 213 | 0x642580 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 214 | 0x642580 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 215 | 0x642580 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 216 | 0x642580 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 217 | 0x642580 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 218 | 0x642580 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 219 | 0x642580 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 220 | 0x642580 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 221 | 0x642580 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 222 | 0x642580 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 223 | 0x642580 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 224 | 0x642580 | (ram, 0x989e58, 8) = phi((ram, 0x989e58, 8), (ram, 0x989e58, 8)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (ram, 0x989e58, 8) | inferred |
| 225 | 0x642580 | (ram, 0x989e60, 8) = phi((ram, 0x989e60, 8), (ram, 0x989e60, 8)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (ram, 0x989e60, 8) | inferred |
| 226 | 0x642580 | (ram, 0x989e68, 8) = phi((ram, 0x989e68, 8), (ram, 0x989e68, 8)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (ram, 0x989e68, 8) | inferred |
| 227 | 0x642580 | (ram, 0x989e70, 8) = phi((ram, 0x989e70, 8), (ram, 0x989e70, 8)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (ram, 0x989e70, 8) | inferred |
| 228 | 0x642580 | (ram, 0x989e78, 8) = phi((ram, 0x989e78, 8), (ram, 0x989e78, 8)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (ram, 0x989e78, 8) | inferred |
| 229 | 0x642580 | (ram, 0x989f30, 1) = phi((ram, 0x989f30, 1), (ram, 0x989f30, 1)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (ram, 0x989f30, 1) | inferred |
| 230 | 0x642580 | (ram, 0x989f31, 1) = phi((ram, 0x989f31, 1), (ram, 0x989f31, 1)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (ram, 0x989f31, 1) | inferred |
| 231 | 0x642580 | (ram, 0x989f32, 1) = phi((ram, 0x989f32, 1), (ram, 0x989f32, 1)) | (ram, 0x989f32, 1) | (ram, 0x989f32, 1), (ram, 0x989f32, 1) | inferred |
| 232 | 0x642580 | (ram, 0xd3f168, 8) = phi((ram, 0xd3f168, 8), (ram, 0xd3f168, 8)) | (ram, 0xd3f168, 8) | (ram, 0xd3f168, 8), (ram, 0xd3f168, 8) | inferred |
| 233 | 0x642580 | (unique, 0x10000486, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 234 | 0x642580 | (unique, 0xc000, 8) = ptradd((unique, 0x10000486, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000486, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 235 | 0x642588 | (stack, 0xfffffffffffffe60, 8) = phi((unique, 0x10000344, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (unique, 0x10000344, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 236 | 0x642588 | (stack, 0xfffffffffffffe68, 8) = phi((unique, 0x1000034c, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (unique, 0x1000034c, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 237 | 0x642588 | (stack, 0xfffffffffffffe70, 8) = phi((unique, 0x10000354, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (unique, 0x10000354, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 238 | 0x642588 | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x1000035c, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x1000035c, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 239 | 0x642588 | (stack, 0xfffffffffffffef0, 4) = phi((unique, 0x10000360, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x10000360, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 240 | 0x642588 | (stack, 0xfffffffffffffef4, 4) = phi((unique, 0x10000364, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (unique, 0x10000364, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 241 | 0x642588 | (stack, 0xfffffffffffffef8, 8) = phi((unique, 0x10000368, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x10000368, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 242 | 0x642588 | (stack, 0xffffffffffffff00, 8) = phi((unique, 0x10000370, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (unique, 0x10000370, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 243 | 0x642588 | (stack, 0xffffffffffffff08, 8) = phi((unique, 0x10000378, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (unique, 0x10000378, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 244 | 0x642588 | (stack, 0xffffffffffffff10, 8) = phi((unique, 0x10000380, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x10000380, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 245 | 0x642588 | (stack, 0xffffffffffffff18, 8) = phi((unique, 0x10000388, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x10000388, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 246 | 0x642588 | (stack, 0xffffffffffffff20, 8) = phi((unique, 0x10000390, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x10000390, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 247 | 0x642588 | (stack, 0xffffffffffffff28, 8) = phi((unique, 0x10000398, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000398, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 248 | 0x642588 | (stack, 0xffffffffffffff30, 8) = phi((unique, 0x100003a0, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100003a0, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 249 | 0x642588 | (stack, 0xffffffffffffff38, 8) = phi((unique, 0x100003a8, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x100003a8, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 250 | 0x642588 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x100003b0, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100003b0, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 251 | 0x642588 | (stack, 0xffffffffffffff48, 8) = phi((unique, 0x100003b8, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100003b8, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 252 | 0x642588 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x100003c0, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100003c0, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 253 | 0x642588 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100003c8, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100003c8, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 254 | 0x642588 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x100003d0, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100003d0, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 255 | 0x642588 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x100003d8, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100003d8, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 256 | 0x642588 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x100003e0, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100003e0, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 257 | 0x642588 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x100003e8, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100003e8, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 258 | 0x642588 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100003f0, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100003f0, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 259 | 0x642588 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x100003f8, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100003f8, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 260 | 0x642588 | (ram, 0x989e58, 8) = phi((ram, 0x989e58, 8), (ram, 0x989e58, 8)) | (ram, 0x989e58, 8) | (ram, 0x989e58, 8), (ram, 0x989e58, 8) | inferred |
| 261 | 0x642588 | (ram, 0x989e60, 8) = phi((ram, 0x989e60, 8), (ram, 0x989e60, 8)) | (ram, 0x989e60, 8) | (ram, 0x989e60, 8), (ram, 0x989e60, 8) | inferred |
| 262 | 0x642588 | (ram, 0x989e68, 8) = phi((ram, 0x989e68, 8), (ram, 0x989e68, 8)) | (ram, 0x989e68, 8) | (ram, 0x989e68, 8), (ram, 0x989e68, 8) | inferred |
| 263 | 0x642588 | (ram, 0x989e70, 8) = phi((ram, 0x989e70, 8), (ram, 0x989e70, 8)) | (ram, 0x989e70, 8) | (ram, 0x989e70, 8), (ram, 0x989e70, 8) | inferred |
| 264 | 0x642588 | (ram, 0x989e78, 8) = phi((ram, 0x989e78, 8), (ram, 0x989e78, 8)) | (ram, 0x989e78, 8) | (ram, 0x989e78, 8), (ram, 0x989e78, 8) | inferred |
| 265 | 0x642594 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 266 | 0x642594 | if ((unique, 0x31600, 1)) goto (ram, 0x642854, 1) |  | (ram, 0x642854, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x6425a8 | (ram, 0x989f31, 1) = copy((const, 0x0, 1)) | (ram, 0x989f31, 1) | (const, 0x0, 1) | inferred |
| 268 | 0x6425ac | (ram, 0x989f32, 1) = copy((const, 0x0, 1)) | (ram, 0x989f32, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x6425b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x6425b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x70, 8) | inferred |
| 271 | 0x6425b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x6425b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x70, 8) | inferred |
| 273 | 0x6425b8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x6425bc | if ((register, 0x101, 1)) goto (ram, 0x6425d0, 1) |  | (ram, 0x6425d0, 1), (register, 0x101, 1) | inferred |
| 275 | 0x6425c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x6425c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x74, 8) | inferred |
| 277 | 0x6425c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x6425c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x74, 8) | inferred |
| 279 | 0x6425c8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 280 | 0x6425cc | if ((register, 0x101, 1)) goto (ram, 0x642c58, 1) |  | (ram, 0x642c58, 1), (register, 0x101, 1) | inferred |
| 281 | 0x6425d8 | (unique, 0x100002f5, 1) = copy((const, 0x1, 1)) | (unique, 0x100002f5, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x6425dc | (ram, 0x989f31, 1) = copy((const, 0x1, 1)) | (ram, 0x989f31, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x6425e0 | (ram, 0x989f30, 1) = copy((const, 0x1, 1)) | (ram, 0x989f30, 1) | (const, 0x1, 1) | inferred |
| 284 | 0x6425e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 285 | 0x6425e4 | (unique, 0x100002ec, 1) = phi((unique, 0x100002f5, 1), (unique, 0x100002f4, 1)) | (unique, 0x100002ec, 1) | (unique, 0x100002f5, 1), (unique, 0x100002f4, 1) | inferred |
| 286 | 0x6425e4 | (ram, 0x989f30, 1) = phi((ram, 0x989f30, 1), (ram, 0x989f30, 1)) | (ram, 0x989f30, 1) | (ram, 0x989f30, 1), (ram, 0x989f30, 1) | inferred |
| 287 | 0x6425e4 | (ram, 0x989f31, 1) = phi((ram, 0x989f31, 1), (ram, 0x989f31, 1)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (ram, 0x989f31, 1) | inferred |
| 288 | 0x6425e4 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6425e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004be, 8) | exact |
| 290 | 0x6425e8 | (unique, 0x100004be, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6425ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 292 | 0x6425f0 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 293 | 0x6425f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x6425f4 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6425f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 296 | 0x6425f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x6425f8 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6425f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004d6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 299 | 0x6425fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 300 | 0x642600 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 301 | 0x642604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x642604 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 303 | 0x642604 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 304 | 0x642608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x642608 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 306 | 0x642608 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 307 | 0x64260c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 308 | 0x642610 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 309 | 0x642614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x642614 | (unique, 0x10000506, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 311 | 0x642614 | (unique, 0xc000, 8) = ptradd((unique, 0x10000506, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000506, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 312 | 0x642618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x642618 | (unique, 0x10000516, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 314 | 0x642618 | (unique, 0xc000, 8) = ptradd((unique, 0x10000516, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000516, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 315 | 0x64261c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 316 | 0x642620 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 317 | 0x642624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x642624 | (unique, 0x10000526, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 319 | 0x642624 | (unique, 0xc000, 8) = ptradd((unique, 0x10000526, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000526, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 320 | 0x642628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x642628 | (unique, 0x10000536, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 322 | 0x642628 | (unique, 0xc000, 8) = ptradd((unique, 0x10000536, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000536, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 323 | 0x64262c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 324 | 0x642630 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 325 | 0x642634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x642634 | (unique, 0x10000546, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 327 | 0x642634 | (unique, 0xc000, 8) = ptradd((unique, 0x10000546, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 328 | 0x642638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x642638 | (unique, 0x10000556, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 330 | 0x642638 | (unique, 0xc000, 8) = ptradd((unique, 0x10000556, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 331 | 0x64263c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 332 | 0x642640 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 333 | 0x642644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x642644 | (unique, 0x10000566, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 335 | 0x642644 | (unique, 0xc000, 8) = ptradd((unique, 0x10000566, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000566, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 336 | 0x642648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x642648 | (unique, 0x10000576, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 338 | 0x642648 | (unique, 0xc000, 8) = ptradd((unique, 0x10000576, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000576, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 339 | 0x64264c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 340 | 0x642650 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 341 | 0x642654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x642654 | (unique, 0x10000586, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 343 | 0x642654 | (unique, 0xc000, 8) = ptradd((unique, 0x10000586, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 344 | 0x642658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x642658 | (unique, 0x10000596, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 346 | 0x642658 | (unique, 0xc000, 8) = ptradd((unique, 0x10000596, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 347 | 0x64265c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 348 | 0x642660 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 349 | 0x642664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x642664 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 351 | 0x642664 | (unique, 0xc000, 8) = ptradd((unique, 0x100005a6, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 352 | 0x642668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x642668 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 354 | 0x642668 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b6, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 355 | 0x64266c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 356 | 0x642670 | if ((register, 0x108, 1)) goto (ram, 0x642688, 1) |  | (ram, 0x642688, 1), (register, 0x108, 1) | inferred |
| 357 | 0x642674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x642674 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 359 | 0x642674 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c6, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 360 | 0x642678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x642678 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 362 | 0x642678 | (unique, 0xc000, 8) = ptradd((unique, 0x100005d6, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d6, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 363 | 0x64267c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 364 | 0x642684 | if ((register, 0x108, 1)) goto (ram, 0x642690, 1) |  | (ram, 0x642690, 1), (register, 0x108, 1) | inferred |
| 365 | 0x642684 | (unique, 0x10000b32, 1) = copy((unique, 0x100002ec, 1)) | (unique, 0x10000b32, 1) | (unique, 0x100002ec, 1) | inferred |
| 366 | 0x642688 | (unique, 0x100002f3, 1) = copy((const, 0x1, 1)) | (unique, 0x100002f3, 1) | (const, 0x1, 1) | inferred |
| 367 | 0x64268c | (ram, 0x989f31, 1) = copy((const, 0x1, 1)) | (ram, 0x989f31, 1) | (const, 0x1, 1) | inferred |
| 368 | 0x642690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x642690 | (unique, 0x100002ed, 1) = phi((unique, 0x10000b32, 1), (unique, 0x100002f3, 1)) | (unique, 0x100002ed, 1) | (unique, 0x10000b32, 1), (unique, 0x100002f3, 1) | inferred |
| 370 | 0x642690 | (ram, 0x989f31, 1) = phi((ram, 0x989f31, 1), (ram, 0x989f31, 1)) | (ram, 0x989f31, 1) | (ram, 0x989f31, 1), (ram, 0x989f31, 1) | inferred |
| 371 | 0x642690 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 372 | 0x642694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x642694 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 374 | 0x642698 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 375 | 0x64269c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 376 | 0x6426a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x6426a0 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100005f6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 378 | 0x6426a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100005f6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 379 | 0x6426a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x6426a4 | (unique, 0x10000606, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000606, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 381 | 0x6426a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000606, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 382 | 0x6426a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x6426ac | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 384 | 0x6426b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x6426b0 | (unique, 0x10000616, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000616, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 386 | 0x6426b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000616, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 387 | 0x6426b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x6426b4 | (unique, 0x10000626, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000626, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 389 | 0x6426b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 390 | 0x6426b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 391 | 0x6426bc | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 392 | 0x6426c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x6426c0 | (unique, 0x10000636, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000636, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 394 | 0x6426c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 395 | 0x6426c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x6426c4 | (unique, 0x10000646, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000646, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 397 | 0x6426c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000646, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000646, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 398 | 0x6426c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 399 | 0x6426cc | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6426d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x6426d0 | (unique, 0x10000656, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000656, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 402 | 0x6426d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000656, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 403 | 0x6426d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x6426d4 | (unique, 0x10000666, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000666, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 405 | 0x6426d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000666, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 406 | 0x6426d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 407 | 0x6426dc | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 408 | 0x6426e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x6426e0 | (unique, 0x10000676, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000676, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 410 | 0x6426e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000676, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000676, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 411 | 0x6426e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x6426e4 | (unique, 0x10000686, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000686, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 413 | 0x6426e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000686, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000686, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 414 | 0x6426e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 415 | 0x6426ec | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 416 | 0x6426f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x6426f0 | (unique, 0x10000696, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000696, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 418 | 0x6426f0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000696, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000696, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 419 | 0x6426f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x6426f4 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x100006a6, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 421 | 0x6426f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100006a6, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a6, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 422 | 0x6426f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 423 | 0x6426fc | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 424 | 0x642700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x642700 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100006b6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 426 | 0x642700 | (unique, 0xc000, 8) = ptradd((unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 427 | 0x642704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x642704 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x100006c6, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 429 | 0x642704 | (unique, 0xc000, 8) = ptradd((unique, 0x100006c6, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 430 | 0x642708 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 431 | 0x64270c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 432 | 0x642710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x642710 | (unique, 0x100006d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100006d6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 434 | 0x642710 | (unique, 0xc000, 8) = ptradd((unique, 0x100006d6, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d6, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 435 | 0x642714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x642714 | (unique, 0x100006e6, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x100006e6, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 437 | 0x642714 | (unique, 0xc000, 8) = ptradd((unique, 0x100006e6, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e6, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 438 | 0x642718 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 439 | 0x64271c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 440 | 0x642720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x642720 | (unique, 0x100006f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100006f6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 442 | 0x642720 | (unique, 0xc000, 8) = ptradd((unique, 0x100006f6, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f6, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 443 | 0x642724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x642724 | (unique, 0x10000706, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000706, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 445 | 0x642724 | (unique, 0xc000, 8) = ptradd((unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 446 | 0x642728 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 447 | 0x64272c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 448 | 0x642730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x642730 | (unique, 0x10000716, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000716, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 450 | 0x642730 | (unique, 0xc000, 8) = ptradd((unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 451 | 0x642734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x642734 | (unique, 0x10000726, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000726, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 453 | 0x642734 | (unique, 0xc000, 8) = ptradd((unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 454 | 0x642738 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 455 | 0x64273c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 456 | 0x642740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x642740 | (unique, 0x10000736, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000736, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 458 | 0x642740 | (unique, 0xc000, 8) = ptradd((unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 459 | 0x642744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x642744 | (unique, 0x10000746, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000746, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 461 | 0x642744 | (unique, 0xc000, 8) = ptradd((unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 462 | 0x642748 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 463 | 0x64274c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 464 | 0x642750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x642750 | (unique, 0x10000756, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000756, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 466 | 0x642750 | (unique, 0xc000, 8) = ptradd((unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 467 | 0x642754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x642754 | (unique, 0x10000766, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000766, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 469 | 0x642754 | (unique, 0xc000, 8) = ptradd((unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 470 | 0x642758 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 471 | 0x64275c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 472 | 0x642760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x642760 | (unique, 0x10000776, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000776, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 474 | 0x642760 | (unique, 0xc000, 8) = ptradd((unique, 0x10000776, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000776, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 475 | 0x642764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x642764 | (unique, 0x10000786, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000786, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 477 | 0x642764 | (unique, 0xc000, 8) = ptradd((unique, 0x10000786, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000786, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 478 | 0x642768 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 479 | 0x64276c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 480 | 0x642770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x642770 | (unique, 0x10000796, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000796, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 482 | 0x642770 | (unique, 0xc000, 8) = ptradd((unique, 0x10000796, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 483 | 0x642774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x642774 | (unique, 0x100007a6, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x100007a6, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 485 | 0x642774 | (unique, 0xc000, 8) = ptradd((unique, 0x100007a6, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a6, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 486 | 0x642778 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 487 | 0x64277c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 488 | 0x642780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x642780 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100007b6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 490 | 0x642780 | (unique, 0xc000, 8) = ptradd((unique, 0x100007b6, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b6, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 491 | 0x642784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 492 | 0x642784 | (unique, 0x100007c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x100007c6, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 493 | 0x642784 | (unique, 0xc000, 8) = ptradd((unique, 0x100007c6, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c6, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 494 | 0x642788 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 495 | 0x64278c | if ((register, 0x108, 1)) goto (ram, 0x642874, 1) |  | (ram, 0x642874, 1), (register, 0x108, 1) | inferred |
| 496 | 0x642790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x642790 | (unique, 0x100007d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100007d6, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 498 | 0x642790 | (unique, 0xc000, 8) = ptradd((unique, 0x100007d6, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d6, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 499 | 0x642794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 110 | **Edges:** 178

```mermaid
flowchart TD
    BB0["Block 0\n0x6424f0\n0x642564"]
    BB1["Block 1\n0x6427b8\n0x6427d4"]
    BB2["Block 2\n0x642568\n0x64256c"]
    BB3["Block 3\n0x642570\n0x642574"]
    BB4["Block 4\n0x6427d8\n0x6427f4"]
    BB5["Block 5\n0x6427f8\n0x642814"]
    BB6["Block 6\n0x642578\n0x64257c"]
    BB7["Block 7\n0x642580\n0x642584"]
    BB8["Block 8\n0x642818\n0x642834"]
    BB9["Block 9\n0x642834\n0x642834"]
    BB10["Block 10\n0x642838\n0x642850"]
    BB11["Block 11\n0x642588\n0x642594"]
    BB12["Block 12\n0x642854\n0x642870"]
    BB13["Block 13\n0x642598\n0x6425bc"]
    BB14["Block 14\n0x6425c0\n0x6425cc"]
    BB15["Block 15\n0x6425d0\n0x6425e0"]
    BB16["Block 16\n0x642c58\n0x642c68"]
    BB17["Block 17\n0x6425e4\n0x6425f0"]
    BB18["Block 18\n0x6425f4\n0x642600"]
    BB19["Block 19\n0x642604\n0x642610"]
    BB20["Block 20\n0x642614\n0x642620"]
    BB21["Block 21\n0x642624\n0x642630"]
    BB22["Block 22\n0x642634\n0x642640"]
    BB23["Block 23\n0x642644\n0x642650"]
    BB24["Block 24\n0x642654\n0x642660"]
    BB25["Block 25\n0x642664\n0x642670"]
    BB26["Block 26\n0x642674\n0x642684"]
    BB27["Block 27\n0x642688\n0x64268c"]
    BB28["Block 28\n0x642690\n0x64269c"]
    BB29["Block 29\n0x6426a0\n0x6426ac"]
    BB30["Block 30\n0x6426b0\n0x6426bc"]
    BB31["Block 31\n0x6426c0\n0x6426cc"]
    BB32["Block 32\n0x6426d0\n0x6426dc"]
    BB33["Block 33\n0x6426e0\n0x6426ec"]
    BB34["Block 34\n0x6426f0\n0x6426fc"]
    BB35["Block 35\n0x642700\n0x64270c"]
    BB36["Block 36\n0x642710\n0x64271c"]
    BB37["Block 37\n0x642720\n0x64272c"]
    BB38["Block 38\n0x642730\n0x64273c"]
    BB39["Block 39\n0x642740\n0x64274c"]
    BB40["Block 40\n0x642750\n0x64275c"]
    BB41["Block 41\n0x642760\n0x64276c"]
    BB42["Block 42\n0x642770\n0x64277c"]
    BB43["Block 43\n0x642780\n0x64278c"]
    BB44["Block 44\n0x642790\n0x64279c"]
    BB45["Block 45\n0x6427a0\n0x6427ac"]
    BB46["Block 46\n0x6427b0\n0x6427b4"]
    BB47["Block 47\n0x642874\n0x642880"]
    BB48["Block 48\n0x642884\n0x64288c"]
    BB49["Block 49\n0x642918\n0x64291c"]
    BB50["Block 50\n0x642890\n0x6428d0"]
    BB51["Block 51\n0x6428d0\n0x6428d0"]
    BB52["Block 52\n0x6428d4\n0x6428e8"]
    BB53["Block 53\n0x6428e8\n0x6428e8"]
    BB54["Block 54\n0x6428ec\n0x642908"]
    BB55["Block 55\n0x642920\n0x642920"]
    BB56["Block 56\n0x64290c\n0x642914"]
    BB57["Block 57\n0x642924\n0x642944"]
    BB58["Block 58\n0x642948\n0x642948"]
    BB59["Block 59\n0x64294c\n0x642978"]
    BB60["Block 60\n0x64297c\n0x642988"]
    BB61["Block 61\n0x64298c\n0x64299c"]
    BB62["Block 62\n0x6429d4\n0x6429d4"]
    BB63["Block 63\n0x6429a0\n0x6429d0"]
    BB64["Block 64\n0x6429d8\n0x6429e4"]
    BB65["Block 65\n0x6429e8\n0x642a84"]
    BB66["Block 66\n0x642a88\n0x642a8c"]
    BB67["Block 67\n0x642a90\n0x642a90"]
    BB68["Block 68\n0x642a94\n0x642a98"]
    BB69["Block 69\n0x642a9c\n0x642b40"]
    BB70["Block 70\n0x642b44\n0x642b44"]
    BB71["Block 71\n0x642b48\n0x642b4c"]
    BB72["Block 72\n0x642b50\n0x642b50"]
    BB73["Block 73\n0x642b54\n0x642b58"]
    BB74["Block 74\n0x642b5c\n0x642b5c"]
    BB75["Block 75\n0x642b60\n0x642b64"]
    BB76["Block 76\n0x642b68\n0x642b68"]
    BB77["Block 77\n0x642b6c\n0x642b70"]
    BB78["Block 78\n0x642b74\n0x642b74"]
    BB79["Block 79\n0x642b78\n0x642b7c"]
    BB80["Block 80\n0x642b80\n0x642b80"]
    BB81["Block 81\n0x642b84\n0x642b88"]
    BB82["Block 82\n0x642b8c\n0x642b8c"]
    BB83["Block 83\n0x642b90\n0x642b94"]
    BB84["Block 84\n0x642b98\n0x642b98"]
    BB85["Block 85\n0x642b9c\n0x642ba0"]
    BB86["Block 86\n0x642ba4\n0x642ba4"]
    BB87["Block 87\n0x642ba8\n0x642bac"]
    BB88["Block 88\n0x642bb0\n0x642bb0"]
    BB89["Block 89\n0x642bb4\n0x642bb8"]
    BB90["Block 90\n0x642bbc\n0x642bbc"]
    BB91["Block 91\n0x642bc0\n0x642bc4"]
    BB92["Block 92\n0x642bc8\n0x642bc8"]
    BB93["Block 93\n0x642bcc\n0x642bd0"]
    BB94["Block 94\n0x642bd4\n0x642bd4"]
    BB95["Block 95\n0x642bd8\n0x642bdc"]
    BB96["Block 96\n0x642be0\n0x642be0"]
    BB97["Block 97\n0x642be4\n0x642be8"]
    BB98["Block 98\n0x642bec\n0x642bec"]
    BB99["Block 99\n0x642bf0\n0x642bf4"]
    BB100["Block 100\n0x642bf8\n0x642bf8"]
    BB101["Block 101\n0x642bfc\n0x642c00"]
    BB102["Block 102\n0x642c04\n0x642c04"]
    BB103["Block 103\n0x642c08\n0x642c0c"]
    BB104["Block 104\n0x642c10\n0x642c10"]
    BB105["Block 105\n0x642c14\n0x642c18"]
    BB106["Block 106\n0x642c1c\n0x642c1c"]
    BB107["Block 107\n0x642c20\n0x642c24"]
    BB108["Block 108\n0x642c28\n0x642c28"]
    BB109["Block 109\n0x642c2c\n0x642c54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB47
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB47
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB47
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB47
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB109
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB61
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6424f0 | 0x642564 | 0 | 2 |
| 1 | 0x6427b8 | 0x6427d4 | 1 | 2 |
| 2 | 0x642568 | 0x64256c | 1 | 2 |
| 3 | 0x642570 | 0x642574 | 2 | 2 |
| 4 | 0x6427d8 | 0x6427f4 | 2 | 2 |
| 5 | 0x6427f8 | 0x642814 | 2 | 2 |
| 6 | 0x642578 | 0x64257c | 2 | 2 |
| 7 | 0x642580 | 0x642584 | 2 | 1 |
| 8 | 0x642818 | 0x642834 | 2 | 1 |
| 9 | 0x642834 | 0x642834 | 2 | 2 |
| 10 | 0x642838 | 0x642850 | 1 | 1 |
| 11 | 0x642588 | 0x642594 | 2 | 2 |
| 12 | 0x642854 | 0x642870 | 1 | 1 |
| 13 | 0x642598 | 0x6425bc | 1 | 2 |
| 14 | 0x6425c0 | 0x6425cc | 1 | 2 |
| 15 | 0x6425d0 | 0x6425e0 | 2 | 1 |
| 16 | 0x642c58 | 0x642c68 | 1 | 1 |
| 17 | 0x6425e4 | 0x6425f0 | 2 | 2 |
| 18 | 0x6425f4 | 0x642600 | 1 | 2 |
| 19 | 0x642604 | 0x642610 | 1 | 2 |
| 20 | 0x642614 | 0x642620 | 1 | 2 |
| 21 | 0x642624 | 0x642630 | 1 | 2 |
| 22 | 0x642634 | 0x642640 | 1 | 2 |
| 23 | 0x642644 | 0x642650 | 1 | 2 |
| 24 | 0x642654 | 0x642660 | 1 | 2 |
| 25 | 0x642664 | 0x642670 | 1 | 2 |
| 26 | 0x642674 | 0x642684 | 1 | 2 |
| 27 | 0x642688 | 0x64268c | 10 | 1 |
| 28 | 0x642690 | 0x64269c | 2 | 2 |
| 29 | 0x6426a0 | 0x6426ac | 1 | 2 |
| 30 | 0x6426b0 | 0x6426bc | 1 | 2 |
| 31 | 0x6426c0 | 0x6426cc | 1 | 2 |
| 32 | 0x6426d0 | 0x6426dc | 1 | 2 |
| 33 | 0x6426e0 | 0x6426ec | 1 | 2 |
| 34 | 0x6426f0 | 0x6426fc | 1 | 2 |
| 35 | 0x642700 | 0x64270c | 1 | 2 |
| 36 | 0x642710 | 0x64271c | 1 | 2 |
| 37 | 0x642720 | 0x64272c | 1 | 2 |
| 38 | 0x642730 | 0x64273c | 1 | 2 |
| 39 | 0x642740 | 0x64274c | 1 | 2 |
| 40 | 0x642750 | 0x64275c | 1 | 2 |
| 41 | 0x642760 | 0x64276c | 1 | 2 |
| 42 | 0x642770 | 0x64277c | 1 | 2 |
| 43 | 0x642780 | 0x64278c | 1 | 2 |
| 44 | 0x642790 | 0x64279c | 1 | 2 |
| 45 | 0x6427a0 | 0x6427ac | 1 | 2 |
| 46 | 0x6427b0 | 0x6427b4 | 1 | 1 |
| 47 | 0x642874 | 0x642880 | 19 | 1 |
| 48 | 0x642884 | 0x64288c | 2 | 2 |
| 49 | 0x642918 | 0x64291c | 1 | 1 |
| 50 | 0x642890 | 0x6428d0 | 1 | 2 |
| 51 | 0x6428d0 | 0x6428d0 | 1 | 1 |
| 52 | 0x6428d4 | 0x6428e8 | 2 | 2 |
| 53 | 0x6428e8 | 0x6428e8 | 1 | 1 |
| 54 | 0x6428ec | 0x642908 | 2 | 2 |
| 55 | 0x642920 | 0x642920 | 1 | 1 |
| 56 | 0x64290c | 0x642914 | 1 | 1 |
| 57 | 0x642924 | 0x642944 | 2 | 2 |
| 58 | 0x642948 | 0x642948 | 1 | 2 |
| 59 | 0x64294c | 0x642978 | 1 | 1 |
| 60 | 0x64297c | 0x642988 | 3 | 1 |
| 61 | 0x64298c | 0x64299c | 2 | 2 |
| 62 | 0x6429d4 | 0x6429d4 | 1 | 1 |
| 63 | 0x6429a0 | 0x6429d0 | 1 | 1 |
| 64 | 0x6429d8 | 0x6429e4 | 2 | 2 |
| 65 | 0x6429e8 | 0x642a84 | 1 | 2 |
| 66 | 0x642a88 | 0x642a8c | 1 | 1 |
| 67 | 0x642a90 | 0x642a90 | 2 | 2 |
| 68 | 0x642a94 | 0x642a98 | 1 | 1 |
| 69 | 0x642a9c | 0x642b40 | 2 | 2 |
| 70 | 0x642b44 | 0x642b44 | 1 | 1 |
| 71 | 0x642b48 | 0x642b4c | 2 | 2 |
| 72 | 0x642b50 | 0x642b50 | 1 | 1 |
| 73 | 0x642b54 | 0x642b58 | 2 | 2 |
| 74 | 0x642b5c | 0x642b5c | 1 | 1 |
| 75 | 0x642b60 | 0x642b64 | 2 | 2 |
| 76 | 0x642b68 | 0x642b68 | 1 | 1 |
| 77 | 0x642b6c | 0x642b70 | 2 | 2 |
| 78 | 0x642b74 | 0x642b74 | 1 | 1 |
| 79 | 0x642b78 | 0x642b7c | 2 | 2 |
| 80 | 0x642b80 | 0x642b80 | 1 | 1 |
| 81 | 0x642b84 | 0x642b88 | 2 | 2 |
| 82 | 0x642b8c | 0x642b8c | 1 | 1 |
| 83 | 0x642b90 | 0x642b94 | 2 | 2 |
| 84 | 0x642b98 | 0x642b98 | 1 | 1 |
| 85 | 0x642b9c | 0x642ba0 | 2 | 2 |
| 86 | 0x642ba4 | 0x642ba4 | 1 | 1 |
| 87 | 0x642ba8 | 0x642bac | 2 | 2 |
| 88 | 0x642bb0 | 0x642bb0 | 1 | 1 |
| 89 | 0x642bb4 | 0x642bb8 | 2 | 2 |
| 90 | 0x642bbc | 0x642bbc | 1 | 1 |
| 91 | 0x642bc0 | 0x642bc4 | 2 | 2 |
| 92 | 0x642bc8 | 0x642bc8 | 1 | 1 |
| 93 | 0x642bcc | 0x642bd0 | 2 | 2 |
| 94 | 0x642bd4 | 0x642bd4 | 1 | 1 |
| 95 | 0x642bd8 | 0x642bdc | 2 | 2 |
| 96 | 0x642be0 | 0x642be0 | 1 | 1 |
| 97 | 0x642be4 | 0x642be8 | 2 | 2 |
| 98 | 0x642bec | 0x642bec | 1 | 1 |
| 99 | 0x642bf0 | 0x642bf4 | 2 | 2 |
| 100 | 0x642bf8 | 0x642bf8 | 1 | 1 |
| 101 | 0x642bfc | 0x642c00 | 2 | 2 |
| 102 | 0x642c04 | 0x642c04 | 1 | 1 |
| 103 | 0x642c08 | 0x642c0c | 2 | 2 |
| 104 | 0x642c10 | 0x642c10 | 1 | 1 |
| 105 | 0x642c14 | 0x642c18 | 2 | 2 |
| 106 | 0x642c1c | 0x642c1c | 1 | 1 |
| 107 | 0x642c20 | 0x642c24 | 2 | 2 |
| 108 | 0x642c28 | 0x642c28 | 1 | 1 |
| 109 | 0x642c2c | 0x642c54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 105 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x6424f0\n0x642567"]
    BB1["Block 1\n0x642568\n0x64256f"]
    BB2["Block 2\n0x642570\n0x642577"]
    BB3["Block 3\n0x642578\n0x64257f"]
    BB4["Block 4\n0x642580\n0x642587"]
    BB5["Block 5\n0x642588\n0x642597"]
    BB6["Block 6\n0x642598\n0x6425bf"]
    BB7["Block 7\n0x6425c0\n0x6425cf"]
    BB8["Block 8\n0x6425d0\n0x6425e3"]
    BB9["Block 9\n0x6425e4\n0x6425f3"]
    BB10["Block 10\n0x6425f4\n0x642603"]
    BB11["Block 11\n0x642604\n0x642613"]
    BB12["Block 12\n0x642614\n0x642623"]
    BB13["Block 13\n0x642624\n0x642633"]
    BB14["Block 14\n0x642634\n0x642643"]
    BB15["Block 15\n0x642644\n0x642653"]
    BB16["Block 16\n0x642654\n0x642663"]
    BB17["Block 17\n0x642664\n0x642673"]
    BB18["Block 18\n0x642674\n0x642687"]
    BB19["Block 19\n0x642688\n0x64268f"]
    BB20["Block 20\n0x642690\n0x64269f"]
    BB21["Block 21\n0x6426a0\n0x6426af"]
    BB22["Block 22\n0x6426b0\n0x6426bf"]
    BB23["Block 23\n0x6426c0\n0x6426cf"]
    BB24["Block 24\n0x6426d0\n0x6426df"]
    BB25["Block 25\n0x6426e0\n0x6426ef"]
    BB26["Block 26\n0x6426f0\n0x6426ff"]
    BB27["Block 27\n0x642700\n0x64270f"]
    BB28["Block 28\n0x642710\n0x64271f"]
    BB29["Block 29\n0x642720\n0x64272f"]
    BB30["Block 30\n0x642730\n0x64273f"]
    BB31["Block 31\n0x642740\n0x64274f"]
    BB32["Block 32\n0x642750\n0x64275f"]
    BB33["Block 33\n0x642760\n0x64276f"]
    BB34["Block 34\n0x642770\n0x64277f"]
    BB35["Block 35\n0x642780\n0x64278f"]
    BB36["Block 36\n0x642790\n0x64279f"]
    BB37["Block 37\n0x6427a0\n0x6427af"]
    BB38["Block 38\n0x6427b0\n0x6427b7"]
    BB39["Block 39\n0x6427b8\n0x6427d7"]
    BB40["Block 40\n0x6427d8\n0x6427f7"]
    BB41["Block 41\n0x6427f8\n0x642817"]
    BB42["Block 42\n0x642818\n0x642837"]
    BB43["Block 43\n0x642838\n0x642853"]
    BB44["Block 44\n0x642854\n0x642873"]
    BB45["Block 45\n0x642874\n0x642883"]
    BB46["Block 46\n0x642884\n0x64288f"]
    BB47["Block 47\n0x642890\n0x64290b"]
    BB48["Block 48\n0x64290c\n0x642917"]
    BB49["Block 49\n0x642918\n0x64291f"]
    BB50["Block 50\n0x642920\n0x642923"]
    BB51["Block 51\n0x642924\n0x642947"]
    BB52["Block 52\n0x642948\n0x64294b"]
    BB53["Block 53\n0x64294c\n0x64297b"]
    BB54["Block 54\n0x64297c\n0x64298b"]
    BB55["Block 55\n0x64298c\n0x64299f"]
    BB56["Block 56\n0x6429a0\n0x6429d3"]
    BB57["Block 57\n0x6429d4\n0x6429d7"]
    BB58["Block 58\n0x6429d8\n0x6429e7"]
    BB59["Block 59\n0x6429e8\n0x642a87"]
    BB60["Block 60\n0x642a88\n0x642a8f"]
    BB61["Block 61\n0x642a90\n0x642a93"]
    BB62["Block 62\n0x642a94\n0x642a9b"]
    BB63["Block 63\n0x642a9c\n0x642b43"]
    BB64["Block 64\n0x642b44\n0x642b47"]
    BB65["Block 65\n0x642b48\n0x642b4f"]
    BB66["Block 66\n0x642b50\n0x642b53"]
    BB67["Block 67\n0x642b54\n0x642b5b"]
    BB68["Block 68\n0x642b5c\n0x642b5f"]
    BB69["Block 69\n0x642b60\n0x642b67"]
    BB70["Block 70\n0x642b68\n0x642b6b"]
    BB71["Block 71\n0x642b6c\n0x642b73"]
    BB72["Block 72\n0x642b74\n0x642b77"]
    BB73["Block 73\n0x642b78\n0x642b7f"]
    BB74["Block 74\n0x642b80\n0x642b83"]
    BB75["Block 75\n0x642b84\n0x642b8b"]
    BB76["Block 76\n0x642b8c\n0x642b8f"]
    BB77["Block 77\n0x642b90\n0x642b97"]
    BB78["Block 78\n0x642b98\n0x642b9b"]
    BB79["Block 79\n0x642b9c\n0x642ba3"]
    BB80["Block 80\n0x642ba4\n0x642ba7"]
    BB81["Block 81\n0x642ba8\n0x642baf"]
    BB82["Block 82\n0x642bb0\n0x642bb3"]
    BB83["Block 83\n0x642bb4\n0x642bbb"]
    BB84["Block 84\n0x642bbc\n0x642bbf"]
    BB85["Block 85\n0x642bc0\n0x642bc7"]
    BB86["Block 86\n0x642bc8\n0x642bcb"]
    BB87["Block 87\n0x642bcc\n0x642bd3"]
    BB88["Block 88\n0x642bd4\n0x642bd7"]
    BB89["Block 89\n0x642bd8\n0x642bdf"]
    BB90["Block 90\n0x642be0\n0x642be3"]
    BB91["Block 91\n0x642be4\n0x642beb"]
    BB92["Block 92\n0x642bec\n0x642bef"]
    BB93["Block 93\n0x642bf0\n0x642bf7"]
    BB94["Block 94\n0x642bf8\n0x642bfb"]
    BB95["Block 95\n0x642bfc\n0x642c03"]
    BB96["Block 96\n0x642c04\n0x642c07"]
    BB97["Block 97\n0x642c08\n0x642c0f"]
    BB98["Block 98\n0x642c10\n0x642c13"]
    BB99["Block 99\n0x642c14\n0x642c1b"]
    BB100["Block 100\n0x642c1c\n0x642c1f"]
    BB101["Block 101\n0x642c20\n0x642c27"]
    BB102["Block 102\n0x642c28\n0x642c2b"]
    BB103["Block 103\n0x642c2c\n0x642c57"]
    BB104["Block 104\n0x642c58\n0x642c6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB41
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB43
    BB4 -->|"FALL THROUGH"| BB5

---

[Next part →](CClothesBuilder_CreateSkinnedClump_0x6424f0_2.md)