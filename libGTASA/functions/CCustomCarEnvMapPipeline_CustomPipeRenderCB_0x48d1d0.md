# Function: `CustomPipeRenderCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CustomPipeRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48d1d0` |
| **Signature** | `void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 384 |
| **Body Range** | `0x48d1d0` .. `0x48d7cf` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:498
DWARF DIE: 457582
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48d1d0
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x329cd0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4fv @ 0x329e60 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: SetReflMap @ 0x32fc70 | (global)
 * CALLEE: SetEnvMapTexture @ 0x31f630 | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * CALLEE: ResetEnvMap @ 0x31bdb0 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwRaster * | RwRaster
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CustomCarEnvMapPipeline.cpp:498
   DWARF DIE: 457582
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomCarEnvMapPipeline::CustomPipeRenderCB
               (RwResEntry *repEntry,void *object,RwUInt8 type,RwUInt32 flags)

{
  bool bVar1;
  RwReal RVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  RwMatrix *pRVar11;
  RwRaster *param;
  RpMaterial *pRVar12;
  RpMaterial *pRVar13;
  RwTexture *pRVar14;
  RxOpenGLMeshInstanceData *this;
  char *pcVar15;
  byte bVar16;
  int iVar17;
  void *pvVar18;
  short sVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  RwReal unaff_s10;
  RwReal unaff_s13;
  RwV2d offset;
  float local_d4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_ac;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: bool bRenderBlownUpAtomic@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: float oldDiff@[???]
                       Unresolved local var: float oldAmb@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: uint32 geomFlags@[???]
                       Unresolved local var: bool bNoExtraPasses@[???]
                       Unresolved local var: bool bNoExtraPassesDmg@[???]
                       Unresolved local var: uint32 flagsLightDirect@[???]
                       Unresolved local var: bool allowReflections@[???]
                       Unresolved local var: bool renderingShadows@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???]
                       Unresolved local var: RwRGBA oldColor@[???] */
  if ((*(byte *)(*(long *)((long)object + 0x30) + 0x11) >> 2 & 1) == 0) {
    uVar8 = CVisibilityPlugins::GetAtomicId(object);
    uVar9 = CVisibilityPlugins::GetAtomicId(object);
    bVar6 = g_realTimeShadowMan.m_updatingShadows;
    if (((uVar8 & 0x6000) == 0) || ((uVar9 & 0x4000) != 0)) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
      bVar7 = false;
      if ((0 < MobileSettings::settings[7].value) &&
         (g_realTimeShadowMan.m_updatingShadows == false)) {
        bVar7 = CMirrors::TypeOfMirror != 3;
      }
      sVar19 = *(short *)((long)&repEntry[1].link.next + 2);
    }
    else {
      bVar7 = false;
      sVar19 = *(short *)((long)&repEntry[1].link.next + 2);
    }
    if (sVar19 != 0) {
      uVar8 = (uint)(((pDirect->object).object.flags & 1) == 0) & (uVar9 & 0x4000) >> 0xe;
      local_d4 = 0.2;
      this = (RxOpenGLMeshInstanceData *)((long)&repEntry[1].link.next + 4);
      local_ac = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(uVar8 ^ 1);
      do {
        while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwBool vertexAlphaEnabled@[???]
                       Unresolved local var: uint32 matPassMask@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * pEnvMatData@[???]
                       Unresolved local var: float shininess@[???]
                       Unresolved local var: bool useEnvMap@[???]
                       Unresolved local var: RwRGBA * matColor@[???] */
          pRVar13 = this->material;
          if (uVar8 != 0) {
            local_ac = (pRVar13->color).super_RwRGBA_Base.field_0;
            bVar16 = (pRVar13->color).super_RwRGBA_Base.field_0.field_0.green;
            bVar3 = (pRVar13->color).super_RwRGBA_Base.field_0.field_0.blue;
            (pRVar13->color).super_RwRGBA_Base.field_0.field_0.red =
                 (byte)((uint)local_ac >> 3) & 0x1f;
            (pRVar13->color).super_RwRGBA_Base.field_0.field_0.green = bVar16 >> 3;
            (pRVar13->color).super_RwRGBA_Base.field_0.field_0.blue = bVar3 >> 3;
            unaff_s10 = (pRVar13->surfaceProps).diffuse;
            unaff_s13 = (pRVar13->surfaceProps).ambient;
            (this->material->surfaceProps).diffuse = 0.0;
            (this->material->surfaceProps).ambient = 0.0;
          }
          bVar16 = (pRVar13->color).super_RwRGBA_Base.field_0.field_0.alpha;
          sVar19 = sVar19 + -1;
          if ((this->vertexAlpha != 0) || (bVar16 != 0xff)) break;
          pvVar18 = (void *)0x0;
LAB_0048d3cc:
          _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,pvVar18);
          if (_rwOpenGLLightingEnabled == 0) {
            if (_rwOpenGLColorMaterialEnabled != 0) {
              emu_glDisable(0xb57);
              _rwOpenGLColorMaterialEnabled = 0;
            }
            if ((flags >> 3 & 1) == 0) {
              emu_glColor4fv(_rwOpenGLOpaqueBlack);
            }
          }
          else {
            _rwOpenGLLightsSetMaterialProperties(this->material,flags);
          }
          pRVar12 = this->material;
                    /* Unresolved local var: uint32 passMask@[???] */
          RVar2 = (pRVar12->surfaceProps).specular;
          pcVar15 = *(char **)((long)&pRVar12->texture + (long)ms_envMapPluginOffset);
          bVar16 = bVar7 & ((uint)RVar2 & 3) != 0;
          if (pcVar15 == (char *)0x0) {
            fVar20 = 0.0;
          }
          else {
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
            fVar20 = (float)NEON_ucvtf((uint)(byte)pcVar15[4]);
            fVar20 = fVar20 * 0.003921569;
          }
                    /* Begin: inline int32 Get(MobileSetting setting) */
          if ((1 < MobileSettings::settings[7].value) &&
             ((bool)(bVar7 & (RVar2 == 5.60519e-45 && fVar20 < 0.9)))) {
            bVar3 = (pRVar13->color).super_RwRGBA_Base.field_0.field_0.red;
            if (bVar3 < 0xf0) {
              if (bVar3 != 0) {
LAB_0048d4c0:
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                if ((pRVar12->texture == (RwTexture *)0x0) ||
                   (pcVar10 = strstr((char *)pRVar12->texture->name,"interior"),
                   pcVar10 == (char *)0x0)) {
                  bVar16 = 1;
                  fVar20 = local_d4;
                }
              }
            }
            else if (((pRVar13->color).super_RwRGBA_Base.field_0.field_0.green < 0xf0) ||
                    ((pRVar13->color).super_RwRGBA_Base.field_0.field_0.blue < 0xf0))
            goto LAB_0048d4c0;
          }
          bVar1 = (bool)(bVar16 & pcVar15 != (char *)0x0);
          iVar17 = (int)pvVar18;
          if ((bVar1) && (carLodLerp < 1.0)) {
                    /* Begin: lexical_block_1_4 - Disjoint
                       Unresolved local var: RwV2d envOffset@[???]
                       Begin: inline RwBool _rpMatFXSyncEnvMap1Data(RpAtomic * pAtomic,
                       CustomEnvMapPipeMaterialData * pEnvMatData, RwV2d * outVec)
                       Unresolved local var: RpClump * currentClump@[???]
                       Unresolved local var: RwMatrix * atomicLtm@[???]
                       Unresolved local var: RwV3d MapPos@[???]
                       Unresolved local var: float WIDTH_OF_SECTOR@[???]
                       Unresolved local var: float DEPTH_OF_SECTOR@[???]
                       Unresolved local var: float CoordU@[???]
                       Unresolved local var: float CoordV@[???] */
                    /* Begin: inline float GetfEnvTransSclX(CustomEnvMapPipeMaterialData * this) */
            cVar4 = pcVar15[2];
                    /* Begin: inline float GetfEnvTransSclY(CustomEnvMapPipeMaterialData * this) */
            cVar5 = pcVar15[3];
            pvVar18 = object;
            if (*(void **)((long)object + 0x58) != (void *)0x0) {
              pvVar18 = *(void **)((long)object + 0x58);
            }
            pRVar11 = RwFrameGetLTM(*(RwFrame **)((long)pvVar18 + 8));
            fVar22 = (pRVar11->pos).x;
            fVar23 = (pRVar11->pos).y;
            fVar21 = 0.05;
            if (uVar8 == 0) {
              if (RVar2 == 2.8026e-45) {
                fVar21 = fVar20 * 0.125;
              }
              else {
                fVar21 = fVar20;
                if (iVar17 == 0) {
                    /* Begin: lexical_block_1_4_1
                       Unresolved local var: float totalColor@[???]
                       Unresolved local var: float mult@[???] */
                  uVar9 = (uint)(pRVar13->color).super_RwRGBA_Base.field_0.field_0.red;
                  fVar24 = (float)((pRVar13->color).super_RwRGBA_Base.field_0.field_0.green + uVar9
                                  + (uint)(pRVar13->color).super_RwRGBA_Base.field_0.field_0.blue);
                  fVar21 = 255.0 - fVar24;
                  fVar21 = (fVar21 + fVar21) / 255.0;
                  if (fVar21 <= 1.0) {
                    fVar21 = 1.0;
                  }
                  if (((uVar9 != 0xff) && (fVar21 == 1.0)) &&
                     (fVar24 = fVar24 / 600.0, fVar21 = fVar24 * fVar24, fVar21 <= 1.0)) {
                    fVar21 = 1.0;
                  }
                  fVar21 = fVar20 * fVar21;
                }
              }
            }
            if (0.0 < carLodLerp) {
              fVar20 = 1.0 - carLodLerp;
              if (fVar20 <= 0.0) {
                fVar20 = 0.0;
              }
              fVar21 = fVar21 * fVar20;
            }
                    /* Begin: inline int32 Get(MobileSetting setting) */
            if (MobileSettings::settings[7].value < 2) {
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
                    /* Begin: lexical_block_1_4_3 - Disjoint
                       Unresolved local var: RwTexture * pEnvTexture@[???]
                       Begin: inline float GetfEnvScaleX(CustomEnvMapPipeMaterialData * this) */
              fVar20 = (float)(int)cVar4 * 0.125 * 50.0;
              fVar24 = (float)(int)cVar5 * 0.125 * 50.0;
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
                    /* Begin: inline float GetfEnvScaleY(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
              offset.x = -((fVar22 - (float)(int)(fVar22 / fVar20) * fVar20) / fVar20);
              offset.y = -((fVar23 - (float)(int)(fVar23 / fVar24) * fVar24) / fVar24);
              SetEnvMapTexture(*(RwTexture **)(pcVar15 + 8),fVar21,(float)(int)*pcVar15 * 0.125,
                               (float)(int)pcVar15[1] * 0.125,offset);
            }
            else {
              if (iVar17 != 0) {
                fVar21 = fVar21 * 5.0;
              }
              SetReflMap(fVar21);
            }
          }
          if (uVar8 != 0) {
            (pRVar13->color).super_RwRGBA_Base.field_0 = local_ac;
            (this->material->surfaceProps).diffuse = unaff_s10;
            (this->material->surfaceProps).ambient = unaff_s13;
          }
          if ((flags & 0x84) == 0) {
LAB_0048d71c:
            _rwOpenGLSetRenderState(rwRENDERSTATETEXTURERASTER,(void *)0x0);
            if (bVar6 == false) {
LAB_0048d72c:
              if (((uint)(0xc0 < (pRVar13->color).super_RwRGBA_Base.field_0.field_0.alpha) |
                  uVar8 ^ 1) == 1) {
                RxOpenGLMeshInstanceData::DrawStored(this);
              }
            }
            else {
LAB_0048d714:
              if (iVar17 == 0) goto LAB_0048d72c;
            }
            if (iVar17 != 0) {
              emu_DisableAlphaModulate();
            }
            if ((bool)(bVar1 & carLodLerp < 1.0)) {
              ResetEnvMap();
            }
          }
          else {
                    /* Begin: lexical_block_1_5 - Disjoint
                       Unresolved local var: RwTexture * matTexture@[???] */
            pRVar14 = this->material->texture;
            if (bVar6 != false) {
              if (((pRVar14 == (RwTexture *)0x0) ||
                  (param = pRVar14->raster, param == (RwRaster *)0x0)) ||
                 ((param->dbEntry == (TextureDatabaseEntry *)0x0 ||
                  ((param->dbEntry->field_0xc & 0xf0) == 0)))) goto LAB_0048d71c;
LAB_0048d6f4:
              if ((param->privateFlags & 1) != 0) goto LAB_0048d78c;
              _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,param);
              _rwOpenGLSetRenderState
                        (rwRENDERSTATETEXTUREFILTER,(void *)(ulong)(byte)pRVar14->filterAddressing);
              if (bVar6 != false) goto LAB_0048d714;
              goto LAB_0048d72c;
            }
            if (pRVar14 == (RwTexture *)0x0) goto LAB_0048d71c;
            param = pRVar14->raster;
                    /* Begin: lexical_block_1_5_0 - Disjoint
                       Unresolved local var: RwRaster * matRaster@[???] */
            if (param != (RwRaster *)0x0) goto LAB_0048d6f4;
LAB_0048d78c:
            if (iVar17 != 0) {
              emu_DisableAlphaModulate();
            }
          }
          this = this + 1;
          if (sVar19 == 0) {
            return;
          }
        }
        if (bVar16 != 0) {
          emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)bVar16 / 255.0)));
          pvVar18 = (void *)0x1;
          goto LAB_0048d3cc;
        }
        this = this + 1;
      } while (sVar19 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48d204` | **INT_ADD** | `(unique, 0x10000776, 8)` | `(unique, 0x1000076e, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x48d204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x48d204` | **CAST** | `(unique, 0x1000076e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x48d204` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 4 | `0x48d210` | **INT_ADD** | `(unique, 0x1000077e, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Integer addition |
| 5 | `0x48d210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x48d210` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077e, 8)` | Type cast without changing bit representation |
| 7 | `0x48d214` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000181, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x48d214` | **CBRANCH** | `` | `(ram, 0x48d7a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48d214` | **INT_RIGHT** | `(unique, 0x10000180, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x48d214` | **INT_AND** | `(unique, 0x10000181, 1)` | `(unique, 0x10000180, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x48d224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x48d224` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48d224` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48d224` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48d224` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48d224` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48d224` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48d224` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48d224` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48d228` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x6000, 4)` | Bitwise AND |
| 21 | `0x48d230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x48d230` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48d230` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48d230` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48d230` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48d230` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48d230` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48d230` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48d230` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48d230` | **COPY** | `(unique, 0x10000731, 1)` | `(ram, 0xdeb188, 1)` | Direct copy/assignment of a value |
| 31 | `0x48d240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x48d240` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48d240` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48d240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000469, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x48d244` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x4000, 4)` | Bitwise AND |
| 36 | `0x48d248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000182, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x48d248` | **INT_AND** | `(unique, 0x10000182, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x48d250` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x48d250` | **CBRANCH** | `` | `(ram, 0x48d274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x48d254` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x48d254` | **CBRANCH** | `` | `(ram, 0x48d274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x48d260` | **COPY** | `(unique, 0x100001ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x48d268` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x48d268` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x48d268` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48d268` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48d268` | **INT_ADD** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000796, 8), (const, 0x2, 8)` | Integer addition |
| 48 | `0x48d268` | **CAST** | `(unique, 0x10000796, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 49 | `0x48d268` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000079e, 8)` | Type cast without changing bit representation |
| 50 | `0x48d288` | **COPY** | `(unique, 0x100001ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x48d294` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9bec60, 4)` | Signed integer less-than (<) |
| 52 | `0x48d294` | **CBRANCH** | `` | `(ram, 0x48d2b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x48d298` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdeb188, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x48d298` | **CBRANCH** | `` | `(ram, 0x48d2b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x48d2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 56 | `0x48d2b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x48d2b4` | **MULTIEQUAL** | `(unique, 0x100001eb, 1)` | `(unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x48d2b4` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x48d2b4` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48d2b4` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48d2b4` | **INT_ADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (const, 0x2, 8)` | Integer addition |
| 62 | `0x48d2b4` | **CAST** | `(unique, 0x10000786, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 63 | `0x48d2b4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000078e, 8)` | Type cast without changing bit representation |
| 64 | `0x48d2b8` | **INT_NOTEQUAL** | `(unique, 0x10000461, 1)` | `(unique, 0x1000045f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 65 | `0x48d2b8` | **CBRANCH** | `` | `(ram, 0x48d7a0, 1), (unique, 0x10000461, 1)` | Conditional branch based on boolean condition |
| 66 | `0x48d2b8` | **MULTIEQUAL** | `(unique, 0x1000045f, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x48d2b8` | **MULTIEQUAL** | `(unique, 0x10000462, 1)` | `(unique, 0x100001eb, 1), (unique, 0x100001ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48d2bc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x48d2bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 70 | `0x48d2bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x48d2d0` | **INT_ADD** | `(unique, 0x10000855, 8)` | `(unique, 0x1000084d, 8), (const, 0x8, 8)` | Integer addition |
| 72 | `0x48d2d0` | **CAST** | `(unique, 0x1000084d, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 73 | `0x48d2d0` | **CAST** | `(unique, 0x3b500, 8)` | `(unique, 0x10000855, 8)` | Type cast without changing bit representation |
| 74 | `0x48d2e8` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 75 | `0x48d2f8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 76 | `0x48d31c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Bitwise AND |
| 77 | `0x48d320` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x48d320` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48d320` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48d320` | **INT_ADD** | `(unique, 0x100007ae, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x48d320` | **CAST** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 82 | `0x48d320` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ae, 8)` | Type cast without changing bit representation |
| 83 | `0x48d32c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 84 | `0x48d344` | **COPY** | `(unique, 0x1000075a, 4)` | `(unique, 0x100007b6, 4)` | Direct copy/assignment of a value |
| 85 | `0x48d344` | **CAST** | `(unique, 0x100007b6, 4)` | `(unique, 0x3f800, 4)` | Type cast without changing bit representation |
| 86 | `0x48d348` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x48d348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x100006a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x48d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000075a, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48d348` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(unique, 0x1000045f, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x48d348` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x48d348` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48d348` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (unique, 0x100006b1, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48d348` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (unique, 0x100006b5, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x48d348` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (unique, 0x100006b9, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x48d348` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (unique, 0x100006bd, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x48d348` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (unique, 0x100006c1, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x48d348` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (unique, 0x100006c5, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x48d348` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (unique, 0x100006c6, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x48d348` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (unique, 0x100006ca, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x48d348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x48d350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x48d350` | **CBRANCH** | `` | `(ram, 0x48d394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x48d354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 104 | `0x48d354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48d354` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x48d354` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48d358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x48d358` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48d358` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x48d358` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x48d358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ba, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x48d358` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x48d35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x48d35c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x48d35c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x48d35c` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x48d35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x48d35c` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x48d364` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100007ca, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x48d364` | **INT_AND** | `(unique, 0x100001a0, 1)` | `(unique, 0x1000019d, 1), (const, 0x1f, 1)` | Bitwise AND |
| 121 | `0x48d364` | **CAST** | `(unique, 0x100007ca, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 122 | `0x48d368` | **INT_RIGHT** | `(unique, 0x10000183, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x48d36c` | **INT_RIGHT** | `(unique, 0x10000184, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x48d370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8), (unique, 0x100001a0, 1)` | Store value to memory address |
| 125 | `0x48d370` | **SUBPIECE** | `(unique, 0x1000019d, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x48d370` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48d370` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x48d370` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48d370` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48d370` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48d370` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48d370` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48d370` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48d370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x48d370` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x48d370` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48d370` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x48d370` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x48d374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000183, 1)` | Store value to memory address |
| 140 | `0x48d374` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48d374` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x48d374` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48d374` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48d374` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x48d374` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x48d374` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x48d374` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48d374` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x48d374` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x48d374` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x48d374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x48d374` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x48d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000184, 1)` | Store value to memory address |
| 154 | `0x48d378` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x48d378` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48d378` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x48d378` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48d378` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48d378` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48d378` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x48d378` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48d378` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x48d378` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x48d378` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x48d378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007de, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x48d378` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x48d37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x48d37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x48d380` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x48d380` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x48d380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x48d384` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 173 | `0x48d384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x48d384` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x48d388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x48d388` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48d388` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x48d388` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48d388` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48d388` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x48d388` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48d388` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x48d388` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48d388` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x48d388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x48d38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x48d38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x48d390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x48d390` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x48d390` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x48d390` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48d390` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48d390` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x48d390` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x48d390` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48d390` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x48d390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x48d390` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x48d394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x48d394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x48d394` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x48d394` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x48d394` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x48d394` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x48d394` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x48d394` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x48d394` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x48d394` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x48d394` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x48d394` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x48d394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x48d398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x48d398` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x48d398` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x48d398` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x48d398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e6, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x48d398` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x48d39c` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x40d8, 2), (const, 0xffff, 2)` | Integer addition |
| 219 | `0x48d3a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x48d3a0` | **CBRANCH** | `` | `(ram, 0x48d3b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x48d3a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 222 | `0x48d3a8` | **CBRANCH** | `` | `(ram, 0x48d3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x48d3ac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x48d3b0` | **BRANCH** | `` | `(ram, 0x48d3cc, 1)` | Unconditional jump to target address |
| 225 | `0x48d3b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x48d3b4` | **CBRANCH** | `` | `(ram, 0x48d558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x48d3bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001b7, 4)` | P-code operation |
| 228 | `0x48d3bc` | **INT_ZEXT** | `(unique, 0x100001b7, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x48d3c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 230 | `0x48d3c0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100007ee, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x48d3c0` | **CAST** | `(unique, 0x100007ee, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 232 | `0x48d3c4` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 233 | `0x48d3c4` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100007f2, 16)` | P-code operation |
| 234 | `0x48d3c4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48d3c4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x48d3c4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48d3c4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x48d3c4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48d3c4` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x48d3c4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x48d3c4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x48d3c4` | **CAST** | `(unique, 0x100007f2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 243 | `0x48d3c8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 244 | `0x48d3cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x48d3cc` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x48d3d4` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40c0, 8)` | Direct function call |
| 254 | `0x48d3d4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48d3d4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48d3d4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48d3d4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x48d3d4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48d3d4` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x48d3d4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x48d3d4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x48d3e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x48d3e4` | **CBRANCH** | `` | `(ram, 0x48d3f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x48d3e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x48d3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x48d3f0` | **CALL** | `` | `(ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 267 | `0x48d3f0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x48d3f0` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x48d3f0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x48d3f0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x48d3f0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x48d3f0` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x48d3f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x48d3f0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48d3f4` | **BRANCH** | `` | `(ram, 0x48d41c, 1)` | Unconditional jump to target address |
| 276 | `0x48d3fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x48d3fc` | **CBRANCH** | `` | `(ram, 0x48d40c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x48d404` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 279 | `0x48d404` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x48d404` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x48d404` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x48d404` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48d404` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48d404` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48d404` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48d404` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x48d408` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x48d40c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x48d40c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 290 | `0x48d40c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x48d40c` | **CBRANCH** | `` | `(ram, 0x48d41c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x48d40c` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x48d418` | **CALL** | `` | `(ram, 0x329e60, 8), (unique, 0x10000207, 8)` | Direct function call |
| 301 | `0x48d418` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x48d418` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x48d418` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x48d418` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x48d418` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x48d418` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x48d418` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x48d418` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x48d418` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x48d41c` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x48d420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x48d420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x48d42c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x48d42c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x48d42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x48d430` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x48d434` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000802, 4), (const, 0x3, 4)` | Bitwise AND |
| 325 | `0x48d434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x48d434` | **CAST** | `(unique, 0x10000802, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 327 | `0x48d438` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 328 | `0x48d438` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x48d438` | **INT_ADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (register, 0x4048, 8)` | Integer addition |
| 330 | `0x48d438` | **CAST** | `(unique, 0x10000806, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 331 | `0x48d438` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000080e, 8)` | Type cast without changing bit representation |
| 332 | `0x48d440` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10000462, 1), (register, 0x108, 1)` | Bitwise AND |
| 333 | `0x48d444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 334 | `0x48d444` | **CBRANCH** | `` | `(ram, 0x48d458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 335 | `0x48d448` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x48d448` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x48d44c` | **CALLOTHER** | `(unique, 0x10000817, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 338 | `0x48d44c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000816, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x48d44c` | **CAST** | `(unique, 0x10000816, 1)` | `(register, 0x5000, 1)` | Type cast without changing bit representation |
| 340 | `0x48d44c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| 341 | `0x48d450` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 342 | `0x48d454` | **BRANCH** | `` | `(ram, 0x48d45c, 1)` | Unconditional jump to target address |
| 343 | `0x48d458` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x48d45c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x48d468` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 346 | `0x48d474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 347 | `0x48d480` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9bec60, 4)` | Signed integer less-than (<) |
| 348 | `0x48d480` | **CBRANCH** | `` | `(ram, 0x48d4e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 349 | `0x48d480` | **COPY** | `(unique, 0x1000074a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 350 | `0x48d484` | **BOOL_AND** | `(unique, 0x10000189, 1)` | `(register, 0x108, 1), (register, 0x100, 1)` | Boolean AND |
| 351 | `0x48d48c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10000462, 1), (unique, 0x10000189, 1)` | Bitwise AND |
| 352 | `0x48d490` | **CBRANCH** | `` | `(ram, 0x48d4e4, 1), (unique, 0x1000081b, 1)` | Conditional branch based on boolean condition |
| 353 | `0x48d490` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 354 | `0x48d490` | **CAST** | `(unique, 0x1000081b, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 355 | `0x48d494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000628, 8)` | Load value from memory address |
| 356 | `0x48d494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x48d494` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x48d494` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x48d494` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x48d494` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x48d498` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 362 | `0x48d49c` | **CBRANCH** | `` | `(ram, 0x48d4a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 363 | `0x48d4a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x48d4a0` | **CBRANCH** | `` | `(ram, 0x48d4c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 365 | `0x48d4a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x48d4a8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x48d4a8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x48d4a8` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x48d4a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000824, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x48d4a8` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x48d4ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 372 | `0x48d4b0` | **CBRANCH** | `` | `(ram, 0x48d4c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 373 | `0x48d4b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x48d4b4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x48d4b4` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x48d4b4` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x48d4b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x48d4b4` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x48d4b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 380 | `0x48d4bc` | **CBRANCH** | `` | `(ram, 0x48d4e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 381 | `0x48d4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 382 | `0x48d4c0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x48d4c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 384 | `0x48d4c4` | **CBRANCH** | `` | `(ram, 0x48d4dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 385 | `0x48d4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x48d4d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x10000834, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 387 | `0x48d4d4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x48d4d4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x48d4d4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x48d4d4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x48d4d4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x48d4d4` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x48d4d4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x48d4d4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x48d4d4` | **COPY** | `(unique, 0x100001ff, 8)` | `(const, 0x83e770, 8)` | Direct copy/assignment of a value |
| 396 | `0x48d4d4` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x48d4d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 398 | `0x48d4d8` | **CBRANCH** | `` | `(ram, 0x48d4e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 399 | `0x48d4d8` | **COPY** | `(unique, 0x10000752, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 400 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x48d4dc` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x48d4e0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 409 | `0x48d4e0` | **COPY** | `(unique, 0x10000756, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 410 | `0x48d4e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x48d4e4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x10000752...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x48d4e4` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x24900, 1), (unique, 0x24900, 1), (unique, 0x24900, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x48d4e4` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x48d4ec` | **INT_AND** | `(unique, 0x1000083c, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 422 | `0x48d4ec` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x1000083c, 1)` | Type cast without changing bit representation |
| 423 | `0x48d4f4` | **CBRANCH** | `` | `(ram, 0x48d688, 1), (unique, 0x24900, 1)` | Conditional branch based on boolean condition |
| 424 | `0x48d4f4` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x48d504` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x98dcf4, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 426 | `0x48d508` | **CBRANCH** | `` | `(ram, 0x48d688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 427 | `0x48d514` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x48d514` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 429 | `0x48d518` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x48d518` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x48d51c` | **INT_ADD** | `(unique, 0x10000845, 8)` | `(unique, 0x1000083d, 8), (const, 0x58, 8)` | Integer addition |
| 432 | `0x48d51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x48d51c` | **CAST** | `(unique, 0x1000083d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 434 | `0x48d51c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000845, 8)` | Type cast without changing bit representation |
| 435 | `0x48d524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 436 | `0x48d52c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x48d52c` | **MULTIEQUAL** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000075e, 8), (unique, 0x10000766, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x48d52c` | **COPY** | `(unique, 0x1000075e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 439 | `0x48d52c` | **COPY** | `(unique, 0x10000766, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 440 | `0x48d530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 441 | `0x48d534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 442 | `0x48d534` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x48d534` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x48d534` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x48d534` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x48d534` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x48d534` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x48d534` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x48d534` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x48d538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 451 | `0x48d538` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 452 | `0x48d538` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x48d538` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x48d538` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x48d538` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x48d544` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 457 | `0x48d544` | **CBRANCH** | `` | `(ram, 0x48d5c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 458 | `0x48d544` | **COPY** | `(unique, 0x1000073a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 459 | `0x48d548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 460 | `0x48d54c` | **CBRANCH** | `` | `(ram, 0x48d568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x48d550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 462 | `0x48d554` | **BRANCH** | `` | `(ram, 0x48d5c4, 1)` | Unconditional jump to target address |
| 463 | `0x48d554` | **COPY** | `(unique, 0x1000073e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 464 | `0x48d558` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x48d560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 466 | `0x48d560` | **CBRANCH** | `` | `(ram, 0x48d348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 467 | `0x48d568` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x48d568` | **CBRANCH** | `` | `(ram, 0x48d574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 469 | `0x48d568` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 470 | `0x48d574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 471 | `0x48d574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x48d574` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x48d574` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x48d574` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x48d574` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x48d578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 477 | `0x48d578` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x48d578` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x48d578` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x48d578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000865, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x48d578` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x48d57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 483 | `0x48d57c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x48d57c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x48d57c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x48d57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x48d57c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 488 | `0x48d584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 489 | `0x48d584` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x48d588` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 491 | `0x48d588` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x48d58c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 493 | `0x48d58c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 494 | `0x48d590` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 495 | `0x48d594` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 496 | `0x48d598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 497 | `0x48d59c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 498 | `0x48d5a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 499 | `0x48d5a0` | **CBRANCH** | `` | `(ram, 0x48d5a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 500 | `0x48d5a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 501 | `0x48d5a4` | **CBRANCH** | `` | `(ram, 0x48d5c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x48d5a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x48d5a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 504 | `0x48d5ac` | **CBRANCH** | `` | `(ram, 0x48d5c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 505 | `0x48d5b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x44160000, 4)` | Floating-point division |
| 506 | `0x48d5b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 507 | `0x48d5bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 508 | `0x48d5bc` | **CBRANCH** | `` | `(ram, 0x48d5c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x48d5bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 510 | `0x48d5c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 511 | `0x48d5c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x48d5c0` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 513 | `0x48d5c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000073a, 4), (unique, 0x1000073e, 4), (unique, 0x10000742...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x48d5d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x98dcf4, 4)` | Floating-point less-than |
| 515 | `0x48d5d4` | **CBRANCH** | `` | `(ram, 0x48d5e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x48d5d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (ram, 0x98dcf4, 4)` | Floating-point subtraction |
| 517 | `0x48d5e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 518 | `0x48d5e0` | **CBRANCH** | `` | `(ram, 0x48d5e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x48d5e0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 520 | `0x48d5e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 521 | `0x48d5e4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x48d5e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x48d5f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x9bec60, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 524 | `0x48d5f8` | **CBRANCH** | `` | `(ram, 0x48d614, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x48d600` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 526 | `0x48d604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 527 | `0x48d608` | **CBRANCH** | `` | `(ram, 0x48d60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 528 | `0x48d608` | **COPY** | `(unique, 0x10000732, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 529 | `0x48d608` | **COPY** | `(unique, 0x10000736, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 530 | `0x48d60c` | **CALL** | `` | `(ram, 0x32fc70, 8), (register, 0x5000, 4)` | Direct function call |
| 531 | `0x48d60c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000732, 4), (unique, 0x10000736, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x48d60c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x48d60c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x48d60c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x48d60c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x48d60c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x48d60c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x48d60c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x48d60c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x48d610` | **BRANCH** | `` | `(ram, 0x48d680, 1)` | Unconditional jump to target address |
| 541 | `0x48d618` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 542 | `0x48d618` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 543 | `0x48d61c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 544 | `0x48d61c` | **INT_SEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 545 | `0x48d620` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 546 | `0x48d624` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 547 | `0x48d628` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 548 | `0x48d62c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 549 | `0x48d630` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 550 | `0x48d634` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 551 | `0x48d638` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 552 | `0x48d63c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 553 | `0x48d640` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 554 | `0x48d640` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 555 | `0x48d644` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 556 | `0x48d648` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 557 | `0x48d64c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x48d64c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 559 | `0x48d650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x48d650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000875, 8)` | Load value from memory address |
| 561 | `0x48d650` | **CAST** | `(unique, 0x10000875, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 562 | `0x48d654` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 563 | `0x48d654` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 564 | `0x48d658` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 565 | `0x48d65c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 566 | `0x48d65c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 567 | `0x48d660` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 568 | `0x48d660` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 569 | `0x48d664` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point division |
| 570 | `0x48d668` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 571 | `0x48d66c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 572 | `0x48d670` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 573 | `0x48d674` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 574 | `0x48d678` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 575 | `0x48d67c` | **CALL** | `` | `(ram, 0x31f630, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 576 | `0x48d67c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 577 | `0x48d67c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x48d67c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x48d67c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x48d67c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x48d67c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x48d67c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x48d67c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x48d67c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x48d688` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x48d688` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x48d688` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x48d688` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x48d688` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x48d688` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x48d688` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x48d688` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x48d68c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 594 | `0x48d68c` | **CBRANCH** | `` | `(ram, 0x48d6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 595 | `0x48d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 596 | `0x48d694` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x48d694` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x48d694` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x48d694` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x48d694` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x48d694` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x48d694` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x48d694` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x48d694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x48d694` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x48d694` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x48d698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x48d698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x48d69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 610 | `0x48d69c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x48d69c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x48d69c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x48d69c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x48d69c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x48d69c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x48d69c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x48d69c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x48d69c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x48d69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x48d6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x48d6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x48d6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 623 | `0x48d6a4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x48d6a4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x48d6a4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x48d6a4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x48d6a4` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x48d6a4` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x48d6a4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x48d6a4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x48d6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x48d6a4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x48d6a8` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x48d6b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 642 | `0x48d6b4` | **CBRANCH** | `` | `(ram, 0x48d71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 643 | `0x48d6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x48d6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x48d6bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 646 | `0x48d6bc` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x48d6c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000731, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 648 | `0x48d6c0` | **CBRANCH** | `` | `(ram, 0x48d6e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 649 | `0x48d6c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 650 | `0x48d6c4` | **CBRANCH** | `` | `(ram, 0x48d71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 651 | `0x48d6c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 652 | `0x48d6c8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x48d6cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 654 | `0x48d6cc` | **CBRANCH** | `` | `(ram, 0x48d71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 655 | `0x48d6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x48d6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x48d6d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 658 | `0x48d6d4` | **CBRANCH** | `` | `(ram, 0x48d71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 659 | `0x48d6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 660 | `0x48d6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x48d6dc` | **INT_AND** | `(unique, 0x1000019f, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 662 | `0x48d6e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000019f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 663 | `0x48d6e0` | **CBRANCH** | `` | `(ram, 0x48d6f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 664 | `0x48d6e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 665 | `0x48d6e8` | **CBRANCH** | `` | `(ram, 0x48d71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 666 | `0x48d6ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000599, 8)` | Load value from memory address |
| 667 | `0x48d6ec` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x48d6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 669 | `0x48d6f0` | **CBRANCH** | `` | `(ram, 0x48d78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 670 | `0x48d6f4` | **LOAD** | `(unique, 0x1000072b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 671 | `0x48d6f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x48d6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x48d6f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019a, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 674 | `0x48d6f8` | **CBRANCH** | `` | `(ram, 0x48d78c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 675 | `0x48d6f8` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000072b, 2), (const, 0x1, 2)` | Bitwise AND |
| 676 | `0x48d700` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 677 | `0x48d700` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x48d700` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x48d700` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x48d700` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x48d700` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x48d700` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x48d700` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x48d700` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x48d704` | **LOAD** | `(unique, 0x1000072d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 686 | `0x48d704` | **INT_ZEXT** | `(unique, 0x1000087d, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 687 | `0x48d704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x48d704` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000072d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x48d704` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000087d, 8)` | Type cast without changing bit representation |
| 690 | `0x48d70c` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 691 | `0x48d70c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x48d70c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x48d70c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x48d70c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x48d70c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x48d70c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x48d70c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x48d70c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x48d710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000731, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 700 | `0x48d710` | **CBRANCH** | `` | `(ram, 0x48d72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x48d714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 702 | `0x48d714` | **CBRANCH** | `` | `(ram, 0x48d750, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 703 | `0x48d714` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x48d714` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x48d714` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x48d714` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x48d714` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x48d714` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x48d714` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x48d714` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x48d724` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 712 | `0x48d724` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x48d724` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x48d724` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x48d724` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x48d724` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x48d724` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x48d724` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x48d724` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x48d728` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000731, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 721 | `0x48d728` | **CBRANCH** | `` | `(ram, 0x48d714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 722 | `0x48d72c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 723 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x48d72c` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x48d72c` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x48d72c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x48d72c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x48d72c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000885, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x48d72c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x48d738` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xc0, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 737 | `0x48d73c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x3f800, 4)` | Bitwise OR |
| 738 | `0x48d73c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 739 | `0x48d740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 740 | `0x48d744` | **CBRANCH** | `` | `(ram, 0x48d750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 741 | `0x48d74c` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x40a8, 8)` | Direct function call |
| 742 | `0x48d74c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x48d74c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x48d74c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x48d74c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x48d74c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x48d74c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x48d74c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x48d74c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x48d750` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x48d750` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x48d750` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x48d750` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x48d750` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x48d750` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x48d750` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x48d750` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x48d750` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x48d754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 760 | `0x48d754` | **CBRANCH** | `` | `(ram, 0x48d75c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 761 | `0x48d758` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 762 | `0x48d758` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x48d758` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x48d758` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x48d758` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x48d758` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x48d758` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x48d758` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x48d758` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x48d75c` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x48d768` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x98dcf4, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 779 | `0x48d770` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x100, 1)` | Bitwise AND |
| 780 | `0x48d778` | **CBRANCH** | `` | `(ram, 0x48d780, 1), (unique, 0x1000088d, 1)` | Conditional branch based on boolean condition |
| 781 | `0x48d778` | **CAST** | `(unique, 0x1000088d, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 782 | `0x48d77c` | **CALL** | `` | `(ram, 0x31bdb0, 8)` | Direct function call |
| 783 | `0x48d77c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x48d77c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x48d77c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x48d77c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x48d77c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x48d77c` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x48d77c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x48d77c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x48d784` | **INT_EQUAL** | `(unique, 0x100006b0, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 792 | `0x48d784` | **CBRANCH** | `` | `(ram, 0x48d348, 1), (unique, 0x100006b0, 1)` | Conditional branch based on boolean condition |
| 793 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006b1, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006b5, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006b9, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006bd, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006c1, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006c5, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006c6, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x48d784` | **MULTIEQUAL** | `(unique, 0x100006ca, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x48d78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 802 | `0x48d78c` | **CBRANCH** | `` | `(ram, 0x48d794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 803 | `0x48d790` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 804 | `0x48d790` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x48d790` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x48d790` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x48d790` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x48d790` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x48d790` | **INDIRECT** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x48d790` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x48d790` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x48d7a0` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x48d7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 821 | `0x48d7cc` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 822 | `0x48d7cc` | **COPY** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4)` | Direct copy/assignment of a value |
| 823 | `0x48d7cc` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 824 | `0x48d7cc` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 825 | `0x48d7cc` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |
| 826 | `0x48d7cc` | **COPY** | `(ram, 0xdeb188, 1)` | `(ram, 0xdeb188, 1)` | Direct copy/assignment of a value |
| 827 | `0x48d7cc` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 828 | `0x48d7cc` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 829 | `0x48d7cc` | **COPY** | `(ram, 0x95ebc0, 4)` | `(unique, 0x100006b1, 4)` | Direct copy/assignment of a value |
| 830 | `0x48d7cc` | **COPY** | `(ram, 0x98dcf4, 4)` | `(unique, 0x100006b5, 4)` | Direct copy/assignment of a value |
| 831 | `0x48d7cc` | **COPY** | `(ram, 0x99b2e0, 4)` | `(unique, 0x100006b9, 4)` | Direct copy/assignment of a value |
| 832 | `0x48d7cc` | **COPY** | `(ram, 0x99b2e4, 4)` | `(unique, 0x100006bd, 4)` | Direct copy/assignment of a value |
| 833 | `0x48d7cc` | **COPY** | `(ram, 0x9bec60, 4)` | `(unique, 0x100006c1, 4)` | Direct copy/assignment of a value |
| 834 | `0x48d7cc` | **COPY** | `(ram, 0xdeb188, 1)` | `(unique, 0x100006c5, 1)` | Direct copy/assignment of a value |
| 835 | `0x48d7cc` | **COPY** | `(ram, 0xdfe670, 4)` | `(unique, 0x100006c6, 4)` | Direct copy/assignment of a value |
| 836 | `0x48d7cc` | **COPY** | `(ram, 0xe282b8, 8)` | `(unique, 0x100006ca, 8)` | Direct copy/assignment of a value |
| 837 | `0x48d7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| TRUNC | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24900, 1) | ? | — | 567 | 7139 | 6572 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 332 | 5233 | 4901 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 526 | 539 | 13 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 433 | 7129 | 6696 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 598 | 2625 | 2027 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 595 | 2583 | 1988 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 245 | 7106 | 6861 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 809 | 7010 | 6201 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 319 | 6958 | 6639 |
| pcVar15 | (register, 0x40b0, 8) | ? | — | 449 | 1036 | 587 |
| local_ac | (unique, 0x48f00, 4) | ? | — | 326 | 7122 | 6796 |
| local_ac | (unique, 0x1000075a, 4) | ? | — | 5713 | 7107 | 1394 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5713 | 5725 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 789 | 5725 | 4936 |
| this | (unique, 0x23700, 8) | ? | — | 2592 | 7118 | 4526 |
| this | (unique, 0x23700, 8) | ? | — | 2592 | 6941 | 4349 |
| this | (unique, 0x100006a8, 8) | ? | — | 2592 | 6960 | 4368 |
| this | (register, 0x40a8, 8) | ? | — | 871 | 6960 | 6089 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 756 | 5205 | 4449 |
| bVar16 | (unique, 0x24900, 1) | ? | — | 6518 | 6519 | 1 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 329 | 5232 | 4903 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 383 | 6472 | 6089 |
| bVar16 | (register, 0x40b8, 1) | ? | — | 6519 | 6520 | 1 |
| bVar16 | (register, 0x40b8, 1) | ? | — | 6519 | 6524 | 5 |
| object | (register, 0x4008, 8) | ? | — | 85 | 7140 | 7055 |
| sVar19 | (unique, 0x4a500, 2) | ? | — | 1379 | 6962 | 5583 |
| sVar19 | (unique, 0x4a500, 2) | ? | — | 123 | 6962 | 6839 |
| sVar19 | (unique, 0x78c00, 2) | ? | — | 924 | 6457 | 5533 |
| sVar19 | (unique, 0x1000045f, 2) | ? | — | 1381 | 6962 | 5581 |
| sVar19 | (register, 0x40d8, 2) | ? | — | 6456 | 6457 | 1 |
| pvVar18 | (unique, 0x100001ef, 8) | ? | — | 6530 | 7142 | 612 |
| pvVar18 | (unique, 0x1000075e, 8) | ? | — | 6530 | 7108 | 578 |
| pvVar18 | (unique, 0x10000766, 8) | ? | — | 6530 | 7109 | 579 |
| pvVar18 | (register, 0x40c0, 8) | ? | — | 409 | 5205 | 4796 |
| pvVar18 | (register, 0x40c0, 8) | ? | — | 402 | 2610 | 2208 |
| pvVar18 | (register, 0x40c0, 8) | ? | — | 1316 | 2610 | 1294 |
| repEntry | (register, 0x4000, 8) | ? | — | 6890 | 6896 | 6 |
| bVar7 | (unique, 0x100001eb, 1) | ? | — | 6526 | 6964 | 438 |
| bVar7 | (unique, 0x100001ed, 1) | ? | — | 6526 | 6528 | 2 |
| bVar7 | (unique, 0x100001ee, 1) | ? | — | 6529 | 6964 | 435 |
| bVar7 | (unique, 0x10000462, 1) | ? | — | 6515 | 6964 | 449 |
| bVar7 | (register, 0x108, 1) | ? | — | 1369 | 6526 | 5157 |
| flags | (register, 0x4018, 4) | ? | — | 285 | 1285 | 1000 |
| bVar6 | (unique, 0x10000731, 1) | ? | — | 810 | 7096 | 6286 |
| type | (register, 0x4010, 1) | ? | — | — | — | — |
| uVar9 | (register, 0x4000, 4) | ? | — | 90 | 99 | 9 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1110 | 2372 | 1262 |
| uVar8 | (unique, 0x24900, 4) | ? | — | 214 | 783 | 569 |
| uVar8 | (register, 0x4000, 4) | ? | — | 85 | 86 | 1 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 628 | 6939 | 6311 |
| pcVar10 | (register, 0x4000, 8) | ? | — | 1229 | 1230 | 1 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 426 | 6936 | 6510 |
| param | (register, 0x4008, 8) | ? | — | 940 | 7046 | 6106 |
| param | (register, 0x4008, 8) | ? | — | 815 | 7044 | 6229 |
| param | (register, 0x4008, 8) | ? | — | 967 | 2251 | 1284 |
| fVar21 | (unique, 0x10000732, 4) | ? | — | 5253 | 7097 | 1844 |
| fVar21 | (unique, 0x10000736, 4) | ? | — | 5253 | 7098 | 1845 |
| fVar21 | (unique, 0x1000073a, 4) | ? | — | 5287 | 7099 | 1812 |
| fVar21 | (unique, 0x1000073e, 4) | ? | — | 5287 | 7100 | 1813 |
| fVar21 | (unique, 0x10000742, 4) | ? | — | 5287 | 7101 | 1814 |
| fVar21 | (unique, 0x10000746, 4) | ? | — | 5287 | 7102 | 1815 |
| fVar21 | (register, 0x5000, 4) | ? | — | 774 | 5253 | 4479 |
| fVar21 | (register, 0x5000, 4) | ? | — | 746 | 7097 | 6351 |
| fVar21 | (register, 0x5000, 4) | ? | — | 718 | 5291 | 4573 |
| fVar21 | (register, 0x5000, 4) | ? | — | 718 | 5291 | 4573 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1134 | 1139 | 5 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1204 | 5265 | 4061 |
| fVar21 | (register, 0x5000, 4) | ? | — | 5177 | 5281 | 104 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1187 | 5265 | 4078 |
| fVar21 | (register, 0x5000, 4) | ? | — | 5265 | 5269 | 4 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1144 | 5281 | 4137 |
| fVar21 | (register, 0x5000, 4) | ? | — | 5281 | 5283 | 2 |
| fVar20 | (unique, 0x1000074a, 4) | ? | — | 5307 | 7103 | 1796 |
| fVar20 | (unique, 0x1000074e, 4) | ? | — | 5307 | 7104 | 1797 |
| fVar20 | (unique, 0x10000752, 4) | ? | — | 5307 | 7105 | 1798 |
| fVar20 | (unique, 0x10000756, 4) | ? | — | 5307 | 7106 | 1799 |
| fVar20 | (register, 0x5000, 4) | ? | — | 463 | 7133 | 6670 |
| fVar20 | (register, 0x5060, 4) | ? | — | 718 | 3376 | 2658 |
| fVar20 | (register, 0x5060, 4) | ? | — | 695 | 3376 | 2681 |
| fVar20 | (register, 0x5060, 4) | ? | — | 713 | 3376 | 2663 |
| fVar20 | (register, 0x5060, 4) | ? | — | 999 | 1052 | 53 |
| fVar20 | (register, 0x5160, 4) | ? | — | 664 | 7102 | 6438 |
| fVar20 | (register, 0x5160, 4) | ? | — | 5144 | 7105 | 1961 |
| fVar20 | (register, 0x5160, 4) | ? | — | 463 | 5144 | 4681 |
| fVar20 | (register, 0x5160, 4) | ? | — | 4543 | 5144 | 601 |
| fVar23 | (register, 0x5040, 4) | ? | — | 636 | 1046 | 410 |
| fVar22 | (register, 0x5020, 4) | ? | — | 630 | 1039 | 409 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1182 | 1187 | 5 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1129 | 1182 | 53 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1004 | 1057 | 53 |
| offset | (VARIABLE, 0x0, 8) | ? | — | 1083 | 1429 | 346 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 797 | 6470 | 5673 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 6469 | 6470 | 1 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 366 | 6469 | 6103 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 6470 | 6470 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 793 | 6467 | 5674 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 6466 | 6467 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 360 | 6466 | 6106 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 6467 | 6467 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| repEntry | RwResEntry * | 1 |
| flags | typedef RwUInt32 dword | 1 |
| type | typedef RwUInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x48d348 | MULTIEQUAL@0x48d394 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x48d394 | MULTIEQUAL@0x48d348, MULTIEQUAL@0x48d348, STORE@0x48d694 |
| this | (register, 0x40a8, 8) | 0x48d348 | PTRSUB@0x48d348, PTRSUB@0x48d37c, PTRSUB@0x48d38c, PTRSUB@0x48d394, PTRADD@0x48d558, PT... |
| bVar16 | (register, 0x40b8, 1) | 0x48d4e4 | INT_AND@0x48d4ec |
| sVar19 | (unique, 0x1000045f, 2) | 0x48d2b8 | INT_NOTEQUAL@0x48d2b8, MULTIEQUAL@0x48d348 |
| sVar19 | (register, 0x40d8, 2) | 0x48d348 | INT_ADD@0x48d39c |
| pvVar18 | (unique, 0x100001ef, 8) | 0x48d52c | CAST@0x48d2d0 |
| pvVar18 | (register, 0x40c0, 8) | 0x48d3cc | CALL@0x48d3d4, SUBPIECE@0x48d4f4 |
| bVar7 | (unique, 0x100001eb, 1) | 0x48d2b4 | MULTIEQUAL@0x48d2b8 |
| bVar7 | (unique, 0x10000462, 1) | 0x48d2b8 | INT_AND@0x48d440, INT_AND@0x48d48c |
| param | (register, 0x4008, 8) | 0x48d6f4 | PTRSUB@0x48d6f4, CALL@0x48d700 |
| fVar21 | (register, 0x5000, 4) | 0x48d60c | CALL@0x48d60c |
| fVar21 | (register, 0x5000, 4) | 0x48d5e8 | CALL@0x48d67c, FLOAT_MULT@0x48d600, COPY@0x48d608 |
| fVar21 | (register, 0x5000, 4) | 0x48d5c4 | FLOAT_MULT@0x48d5e4, MULTIEQUAL@0x48d5e8 |
| fVar21 | (register, 0x5000, 4) | 0x48d5c0 | FLOAT_MULT@0x48d5c0 |
| fVar21 | (register, 0x5000, 4) | 0x48d5a4 | FLOAT_EQUAL@0x48d5a8, MULTIEQUAL@0x48d5c0, MULTIEQUAL@0x48d5c0 |
| fVar20 | (register, 0x5060, 4) | 0x48d5e4 | FLOAT_MULT@0x48d5e4 |
| fVar20 | (register, 0x5160, 4) | 0x48d4e4 | COPY@0x48d568, FLOAT_MULT@0x48d5c0, FLOAT_MULT@0x48d550 |
| fVar20 | (register, 0x5160, 4) | 0x48d45c | FLOAT_LESS@0x48d468, COPY@0x48d480, COPY@0x48d490, COPY@0x48d4d8, MULTIEQUAL@0x48d4e4, ... |
| unaff_s13 | (register, 0x51a0, 4) | 0x48d394 | MULTIEQUAL@0x48d348, MULTIEQUAL@0x48d348, STORE@0x48d6a4 |
| unaff_s13 | (register, 0x51a0, 4) | 0x48d348 | MULTIEQUAL@0x48d394 |
| unaff_s10 | (register, 0x5140, 4) | 0x48d394 | MULTIEQUAL@0x48d348, MULTIEQUAL@0x48d348, STORE@0x48d69c |
| unaff_s10 | (register, 0x5140, 4) | 0x48d348 | MULTIEQUAL@0x48d394 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 302

## Decompiler AST

Nodes: 1762 | Edges: 1761

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48d1d0 | — |
| block_1 | BlockNode | B1 | 0x48d218 | — |
| block_2 | BlockNode | B2 | 0x48d254 | — |
| block_3 | BlockNode | B3 | 0x48d274 | — |
| block_4 | BlockNode | B4 | 0x48d298 | — |
| block_5 | BlockNode | B5 | 0x48d29c | — |
| block_6 | BlockNode | B6 | 0x48d2b4 | — |
| block_7 | BlockNode | B7 | 0x48d258 | — |
| block_8 | BlockNode | B8 | 0x48d2b8 | — |
| block_9 | BlockNode | B9 | 0x48d2bc | — |
| block_10 | BlockNode | B10 | 0x48d348 | — |
| block_11 | BlockNode | B11 | 0x48d354 | — |
| block_12 | BlockNode | B12 | 0x48d394 | — |
| block_13 | BlockNode | B13 | 0x48d3a4 | — |
| block_14 | BlockNode | B14 | 0x48d3b4 | — |
| block_15 | BlockNode | B15 | 0x48d3b8 | — |
| block_16 | BlockNode | B16 | 0x48d558 | — |
| block_17 | BlockNode | B17 | 0x48d3ac | — |
| block_18 | BlockNode | B18 | 0x48d3cc | — |
| block_19 | BlockNode | B19 | 0x48d3f8 | — |
| block_20 | BlockNode | B20 | 0x48d400 | — |
| block_21 | BlockNode | B21 | 0x48d40c | — |
| block_22 | BlockNode | B22 | 0x48d410 | — |
| block_23 | BlockNode | B23 | 0x48d3e8 | — |
| block_24 | BlockNode | B24 | 0x48d41c | — |
| block_25 | BlockNode | B25 | 0x48d458 | — |
| block_26 | BlockNode | B26 | 0x48d448 | — |
| block_27 | BlockNode | B27 | 0x48d45c | — |
| block_28 | BlockNode | B28 | 0x48d484 | — |
| block_29 | BlockNode | B29 | 0x48d494 | — |
| block_30 | BlockNode | B30 | 0x48d4a8 | — |
| block_31 | BlockNode | B31 | 0x48d4b4 | — |
| block_32 | BlockNode | B32 | 0x48d4a0 | — |
| block_33 | BlockNode | B33 | 0x48d4c0 | — |
| block_34 | BlockNode | B34 | 0x48d4c8 | — |
| block_35 | BlockNode | B35 | 0x48d4dc | — |
| block_36 | BlockNode | B36 | 0x48d4e4 | — |
| block_37 | BlockNode | B37 | 0x48d4f8 | — |
| block_38 | BlockNode | B38 | 0x48d50c | — |
| block_39 | BlockNode | B39 | 0x48d52c | — |
| block_40 | BlockNode | B40 | 0x48d52c | — |
| block_41 | BlockNode | B41 | 0x48d548 | — |
| block_42 | BlockNode | B42 | 0x48d568 | — |
| block_43 | BlockNode | B43 | 0x48d574 | — |
| block_44 | BlockNode | B44 | 0x48d5a0 | — |
| block_45 | BlockNode | B45 | 0x48d5a4 | — |
| block_46 | BlockNode | B46 | 0x48d5a8 | — |
| block_47 | BlockNode | B47 | 0x48d5b0 | — |
| block_48 | BlockNode | B48 | 0x48d5bc | — |
| block_49 | BlockNode | B49 | 0x48d5c0 | — |
| block_50 | BlockNode | B50 | 0x48d550 | — |
| block_51 | BlockNode | B51 | 0x48d5c4 | — |
| block_52 | BlockNode | B52 | 0x48d5d8 | — |
| block_53 | BlockNode | B53 | 0x48d5e0 | — |
| block_54 | BlockNode | B54 | 0x48d5e4 | — |
| block_55 | BlockNode | B55 | 0x48d5e8 | — |
| block_56 | BlockNode | B56 | 0x48d614 | — |
| block_57 | BlockNode | B57 | 0x48d5fc | — |
| block_58 | BlockNode | B58 | 0x48d608 | — |
| block_59 | BlockNode | B59 | 0x48d60c | — |
| block_60 | BlockNode | B60 | 0x48d688 | — |
| block_61 | BlockNode | B61 | 0x48d690 | — |
| block_62 | BlockNode | B62 | 0x48d6a8 | — |
| block_63 | BlockNode | B63 | 0x48d6b8 | — |
| block_64 | BlockNode | B64 | 0x48d6c4 | — |
| block_65 | BlockNode | B65 | 0x48d6c8 | — |
| block_66 | BlockNode | B66 | 0x48d6d0 | — |
| block_67 | BlockNode | B67 | 0x48d6d8 | — |
| block_68 | BlockNode | B68 | 0x48d6e8 | — |
| block_69 | BlockNode | B69 | 0x48d71c | — |
| block_70 | BlockNode | B70 | 0x48d6ec | — |
| block_71 | BlockNode | B71 | 0x48d6f4 | — |
| block_72 | BlockNode | B72 | 0x48d6fc | — |
| block_73 | BlockNode | B73 | 0x48d714 | — |
| block_74 | BlockNode | B74 | 0x48d72c | — |
| block_75 | BlockNode | B75 | 0x48d748 | — |
| block_76 | BlockNode | B76 | 0x48d750 | — |
| block_77 | BlockNode | B77 | 0x48d758 | — |
| block_78 | BlockNode | B78 | 0x48d75c | — |
| block_79 | BlockNode | B79 | 0x48d77c | — |
| block_80 | BlockNode | B80 | 0x48d78c | — |
| block_81 | BlockNode | B81 | 0x48d790 | — |
| block_82 | BlockNode | B82 | 0x48d784 | — |
| block_83 | BlockNode | B83 | 0x48d7a0 | — |
| block_84 | BlockNode | B84 | 0x48d7a0 | — |
| stmt_0 | StmtNode | assignment | 0x48d204 | 0 |
| expr_1 | ExprNode | (unique, 0x10000776, 8) (unique, 0x1000076e, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x48d204 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48d204 | 2 |
| expr_5 | ExprNode | (unique, 0x1000076e, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48d204 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000776, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48d210 | 4 |
| expr_9 | ExprNode | (unique, 0x1000077e, 8) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | load | 0x48d210 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48d210 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000077e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48d214 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000181, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x48d214 | 8 |
| expr_17 | ExprNode | None (ram, 0x48d7a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48d214 | 9 |
| expr_19 | ExprNode | (unique, 0x10000180, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48d214 | 10 |
| expr_21 | ExprNode | (unique, 0x10000181, 1) (unique, 0x10000180, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x48d224 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48d224 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x55, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48d224 | 13 |
| expr_27 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48d224 | 14 |
| expr_29 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48d224 | 15 |
| expr_31 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x55, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48d224 | 16 |
| expr_33 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48d224 | 17 |
| expr_35 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48d224 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48d224 | 19 |
| expr_39 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48d228 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x6000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x48d230 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48d230 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48d230 | 23 |
| expr_47 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48d230 | 24 |
| expr_49 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48d230 | 25 |
| expr_51 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48d230 | 26 |
| expr_53 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48d230 | 27 |
| expr_55 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48d230 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48d230 | 29 |
| expr_59 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48d230 | 30 |
| expr_61 | ExprNode | (unique, 0x10000731, 1) (ram, 0xdeb188, 1) | — | — |
| stmt_62 | StmtNode | load | 0x48d240 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48d240 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020f, 8) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48d240 | 33 |
| expr_67 | ExprNode | (unique, 0x10000469, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48d240 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000469, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48d244 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48d248 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x10000182, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x48d248 | 37 |
| expr_75 | ExprNode | (unique, 0x10000182, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48d250 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x48d250 | 39 |
| expr_79 | ExprNode | None (ram, 0x48d274, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48d254 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x48d254 | 41 |
| expr_83 | ExprNode | None (ram, 0x48d274, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48d260 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ee, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x48d268 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48d268 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48d268 | 45 |
| expr_91 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48d268 | 46 |
| expr_93 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48d268 | 47 |
| expr_95 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x10000796, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48d268 | 48 |
| expr_97 | ExprNode | (unique, 0x10000796, 8) (unique, 0x10000479, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48d268 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000079e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48d288 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ed, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x48d294 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x48d294 | 52 |
| expr_105 | ExprNode | None (ram, 0x48d2b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x48d298 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (ram, 0xdeb188, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x48d298 | 54 |
| expr_109 | ExprNode | None (ram, 0x48d2b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x48d2a8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | load | 0x48d2b4 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48d2b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001eb, 1) (unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (re... | — | — |
| stmt_116 | StmtNode | assignment | 0x48d2b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48d2b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48d2b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000489, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48d2b4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x10000786, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48d2b4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000786, 8) (unique, 0x10000489, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48d2b4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000078e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48d2b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000461, 1) (unique, 0x1000045f, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x48d2b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x48d7a0, 1), (unique, 0x10000461, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48d2b8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000045f, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x48d2b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000462, 1) (unique, 0x100001eb, 1), (unique, 0x100001ee, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48d2bc | 68 |
| expr_137 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0xe, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48d2bc | 69 |
| expr_139 | ExprNode | (unique, 0x24900, 4) (register, 0x4048, 4), (unique, 0x7f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48d2bc | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48d2d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000855, 8) (unique, 0x1000084d, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48d2d0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48d2d0 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000855, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48d2e8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48d2f8 | 75 |
| expr_151 | ExprNode | (register, 0x5180, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48d31c | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48d320 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48d320 | 78 |
| expr_157 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48d320 | 79 |
| expr_159 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48d320 | 80 |
| expr_161 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100007a6, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48d320 | 81 |
| expr_163 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000499, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48d320 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007ae, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48d32c | 83 |
| expr_167 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48d344 | 84 |
| expr_169 | ExprNode | (unique, 0x1000075a, 4) (unique, 0x100007b6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48d344 | 85 |
| expr_171 | ExprNode | (unique, 0x100007b6, 4) (unique, 0x3f800, 4) | — | — |
| stmt_172 | StmtNode | load | 0x48d348 | 86 |
| expr_173 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48d348 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x100006a8, 8), (unique,... | — | — |
| stmt_176 | StmtNode | assignment | 0x48d348 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000075a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x48d348 | 89 |
| expr_179 | ExprNode | (register, 0x40d8, 2) (unique, 0x1000045f, 2), (unique, 0x78c00, 2), (unique,... | — | — |
| stmt_180 | StmtNode | assignment | 0x48d348 | 90 |
| expr_181 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x48d348 | 91 |
| expr_183 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x48d348 | 92 |
| expr_185 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (unique, 0x100006b1, 4), (ram, 0x95ebc... | — | — |
| stmt_186 | StmtNode | assignment | 0x48d348 | 93 |
| expr_187 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (unique, 0x100006b5, 4), (ram, 0x98dcf... | — | — |
| stmt_188 | StmtNode | assignment | 0x48d348 | 94 |
| expr_189 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (unique, 0x100006b9, 4), (ram, 0x99b2e... | — | — |
| stmt_190 | StmtNode | assignment | 0x48d348 | 95 |
| expr_191 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (unique, 0x100006bd, 4), (ram, 0x99b2e... | — | — |
| stmt_192 | StmtNode | assignment | 0x48d348 | 96 |
| expr_193 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (unique, 0x100006c1, 4), (ram, 0x9bec6... | — | — |
| stmt_194 | StmtNode | assignment | 0x48d348 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (unique, 0x100006c5, 1), (ram, 0xdeb18... | — | — |
| stmt_196 | StmtNode | assignment | 0x48d348 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (unique, 0x100006c6, 4), (ram, 0xdfe67... | — | — |
| stmt_198 | StmtNode | assignment | 0x48d348 | 99 |
| expr_199 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (unique, 0x100006ca, 8), (ram, 0xe282b... | — | — |
| stmt_200 | StmtNode | assignment | 0x48d348 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48d350 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x48d350 | 102 |
| expr_205 | ExprNode | None (ram, 0x48d394, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | load | 0x48d354 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48d354 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48d354 | 105 |
| expr_211 | ExprNode | (unique, 0x100004a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48d354 | 106 |
| expr_213 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x48d358 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48d358 | 108 |
| expr_217 | ExprNode | (unique, 0x10000277, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48d358 | 109 |
| expr_219 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48d358 | 110 |
| expr_221 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48d358 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007ba, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48d358 | 112 |
| expr_225 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100005d0, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x48d35c | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48d35c | 114 |
| expr_229 | ExprNode | (unique, 0x10000287, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x48d35c | 115 |
| expr_231 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48d35c | 116 |
| expr_233 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100004c1, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48d35c | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007c2, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48d35c | 118 |
| expr_237 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100005e0, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48d364 | 119 |
| expr_239 | ExprNode | (unique, 0x81900, 4) (unique, 0x100007ca, 4), (const, 0x3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48d364 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a0, 1) (unique, 0x1000019d, 1), (const, 0x1f, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x48d364 | 121 |
| expr_243 | ExprNode | (unique, 0x100007ca, 4) (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48d368 | 122 |
| expr_245 | ExprNode | (unique, 0x10000183, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48d36c | 123 |
| expr_247 | ExprNode | (unique, 0x10000184, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | store | 0x48d370 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f0, 8), (unique, 0x100001a0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x48d370 | 125 |
| expr_251 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48d370 | 126 |
| expr_253 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x15e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48d370 | 127 |
| expr_255 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x15e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48d370 | 128 |
| expr_257 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x15e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48d370 | 129 |
| expr_259 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x15e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48d370 | 130 |
| expr_261 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x15e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48d370 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x15e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48d370 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x15e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48d370 | 133 |
| expr_267 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x15e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48d370 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48d370 | 135 |
| expr_271 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48d370 | 136 |
| expr_273 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48d370 | 137 |
| expr_275 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100007ce, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48d370 | 138 |
| expr_277 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x100004d1, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | store | 0x48d374 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000183, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x48d374 | 140 |
| expr_281 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x161, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48d374 | 141 |
| expr_283 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x161, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48d374 | 142 |
| expr_285 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x161, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48d374 | 143 |
| expr_287 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x161, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48d374 | 144 |
| expr_289 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x161, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48d374 | 145 |
| expr_291 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x161, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48d374 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x161, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48d374 | 147 |
| expr_295 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x161, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48d374 | 148 |
| expr_297 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48d374 | 149 |
| expr_299 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48d374 | 150 |
| expr_301 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48d374 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007d6, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48d374 | 152 |
| expr_305 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100005f8, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | store | 0x48d378 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000184, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x48d378 | 154 |
| expr_309 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x164, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48d378 | 155 |
| expr_311 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x164, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48d378 | 156 |
| expr_313 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x164, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48d378 | 157 |
| expr_315 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x164, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48d378 | 158 |
| expr_317 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x164, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48d378 | 159 |
| expr_319 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x164, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48d378 | 160 |
| expr_321 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x164, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48d378 | 161 |
| expr_323 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x164, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48d378 | 162 |
| expr_325 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48d378 | 163 |
| expr_327 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48d378 | 164 |
| expr_329 | ExprNode | (unique, 0x10000608, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48d378 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007de, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x48d378 | 166 |
| expr_333 | ExprNode | (unique, 0x100007de, 8) (unique, 0x10000608, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x48d37c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x48d37c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_338 | StmtNode | load | 0x48d380 | 169 |
| expr_339 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48d380 | 170 |
| expr_341 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48d380 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cf, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x48d384 | 172 |
| expr_345 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48d384 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x48d384 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x48d388 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48d388 | 176 |
| expr_353 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x175, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48d388 | 177 |
| expr_355 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x175, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48d388 | 178 |
| expr_357 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x175, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48d388 | 179 |
| expr_359 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x175, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48d388 | 180 |
| expr_361 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x175, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48d388 | 181 |
| expr_363 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x175, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48d388 | 182 |
| expr_365 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x175, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48d388 | 183 |
| expr_367 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x175, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48d388 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48d388 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x48d38c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48d38c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_376 | StmtNode | store | 0x48d390 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48d390 | 189 |
| expr_379 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x17a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x48d390 | 190 |
| expr_381 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x17a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x48d390 | 191 |
| expr_383 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x17a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48d390 | 192 |
| expr_385 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x17a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48d390 | 193 |
| expr_387 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x17a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48d390 | 194 |
| expr_389 | ExprNode | (ram, 0xdeb188, 1) (ram, 0xdeb188, 1), (const, 0x17a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48d390 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x17a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48d390 | 196 |
| expr_393 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x17a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48d390 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48d390 | 198 |
| expr_397 | ExprNode | (unique, 0x1000030f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x48d394 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48d394 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x48f... | — | — |
| stmt_402 | StmtNode | assignment | 0x48d394 | 201 |
| expr_403 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x48d394 | 202 |
| expr_405 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x48d394 | 203 |
| expr_407 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x48d394 | 204 |
| expr_409 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x48d394 | 205 |
| expr_411 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x48d394 | 206 |
| expr_413 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48d204 | (unique, 0x10000776, 8) = (unique, 0x1000076e, 8) + (const, 0x30, 8) | (unique, 0x10000776, 8) | (unique, 0x1000076e, 8), (const, 0x30, 8) | exact |
| 1 | 0x48d204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x48d204 | (unique, 0x1000076e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000076e, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x48d204 | (unique, 0xc200, 8) = cast((unique, 0x10000776, 8)) | (unique, 0xc200, 8) | (unique, 0x10000776, 8) | inferred |
| 4 | 0x48d210 | (unique, 0x1000077e, 8) = (register, 0x4040, 8) + (const, 0x11, 8) | (unique, 0x1000077e, 8) | (register, 0x4040, 8), (const, 0x11, 8) | exact |
| 5 | 0x48d210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x48d210 | (unique, 0xbc00, 8) = cast((unique, 0x1000077e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077e, 8) | inferred |
| 7 | 0x48d214 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000181, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000181, 1), (const, 0x0, 1) | inferred |
| 8 | 0x48d214 | if ((unique, 0x30c00, 1)) goto (ram, 0x48d7a0, 1) |  | (ram, 0x48d7a0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x48d214 | (unique, 0x10000180, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000180, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 10 | 0x48d214 | (unique, 0x10000181, 1) = int_and((unique, 0x10000180, 1), (const, 0x1, 1)) | (unique, 0x10000181, 1) | (unique, 0x10000180, 1), (const, 0x1, 1) | inferred |
| 11 | 0x48d224 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x48d224 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x55, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x55, 4) | inferred |
| 13 | 0x48d224 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x55, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x55, 4) | inferred |
| 14 | 0x48d224 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x55, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x55, 4) | inferred |
| 15 | 0x48d224 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x55, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x55, 4) | inferred |
| 16 | 0x48d224 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x55, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x55, 4) | inferred |
| 17 | 0x48d224 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x55, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x55, 4) | inferred |
| 18 | 0x48d224 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x55, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x55, 4) | inferred |
| 19 | 0x48d224 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x55, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x55, 4) | inferred |
| 20 | 0x48d228 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x6000, 4) | inferred |
| 21 | 0x48d230 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x48d230 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x5a, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x48d230 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x5a, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x48d230 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x5a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x48d230 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x5a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x48d230 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x5a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x48d230 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x5a, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x5a, 4) | inferred |
| 28 | 0x48d230 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x5a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x5a, 4) | inferred |
| 29 | 0x48d230 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x5a, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x48d230 | (unique, 0x10000731, 1) = copy((ram, 0xdeb188, 1)) | (unique, 0x10000731, 1) | (ram, 0xdeb188, 1) | inferred |
| 31 | 0x48d240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x48d240 | (unique, 0x1000020f, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x48d240 | (unique, 0x10000469, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x48d240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000469, 8), (const, 0x2, 8) | inferred |
| 35 | 0x48d244 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x4000, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x4000, 4) | inferred |
| 36 | 0x48d248 | (register, 0x108, 1) = int_equal((unique, 0x10000182, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000182, 1), (const, 0x0, 1) | inferred |
| 37 | 0x48d248 | (unique, 0x10000182, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000182, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 38 | 0x48d250 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 39 | 0x48d250 | if ((unique, 0x31500, 1)) goto (ram, 0x48d274, 1) |  | (ram, 0x48d274, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x48d254 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 41 | 0x48d254 | if ((unique, 0x31300, 1)) goto (ram, 0x48d274, 1) |  | (ram, 0x48d274, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x48d260 | (unique, 0x100001ee, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ee, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x48d268 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x48d268 | (unique, 0x1000021f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 45 | 0x48d268 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x48d268 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 47 | 0x48d268 | (unique, 0x1000079e, 8) = (unique, 0x10000796, 8) + (const, 0x2, 8) | (unique, 0x1000079e, 8) | (unique, 0x10000796, 8), (const, 0x2, 8) | exact |
| 48 | 0x48d268 | (unique, 0x10000796, 8) = cast((unique, 0x10000479, 8)) | (unique, 0x10000796, 8) | (unique, 0x10000479, 8) | inferred |
| 49 | 0x48d268 | (unique, 0xbe00, 8) = cast((unique, 0x1000079e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000079e, 8) | inferred |
| 50 | 0x48d288 | (unique, 0x100001ed, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ed, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x48d294 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9bec60, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9bec60, 4) | inferred |
| 52 | 0x48d294 | if ((unique, 0x2400, 1)) goto (ram, 0x48d2b4, 1) |  | (ram, 0x48d2b4, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x48d298 | (unique, 0x31300, 1) = int_equal((ram, 0xdeb188, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdeb188, 1), (const, 0x0, 1) | inferred |
| 54 | 0x48d298 | if ((unique, 0x31300, 1)) goto (ram, 0x48d2b4, 1) |  | (ram, 0x48d2b4, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x48d2a8 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 56 | 0x48d2b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x48d2b4 | (unique, 0x100001eb, 1) = phi((unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x108, 1)) | (unique, 0x100001eb, 1) | (unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x108, 1) | inferred |
| 58 | 0x48d2b4 | (unique, 0x10000237, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 59 | 0x48d2b4 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 60 | 0x48d2b4 | (unique, 0x10000489, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x48d2b4 | (unique, 0x1000078e, 8) = (unique, 0x10000786, 8) + (const, 0x2, 8) | (unique, 0x1000078e, 8) | (unique, 0x10000786, 8), (const, 0x2, 8) | exact |
| 62 | 0x48d2b4 | (unique, 0x10000786, 8) = cast((unique, 0x10000489, 8)) | (unique, 0x10000786, 8) | (unique, 0x10000489, 8) | inferred |
| 63 | 0x48d2b4 | (unique, 0xbe00, 8) = cast((unique, 0x1000078e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000078e, 8) | inferred |
| 64 | 0x48d2b8 | (unique, 0x10000461, 1) = int_notequal((unique, 0x1000045f, 2), (const, 0x0, 2)) | (unique, 0x10000461, 1) | (unique, 0x1000045f, 2), (const, 0x0, 2) | inferred |
| 65 | 0x48d2b8 | if ((unique, 0x10000461, 1)) goto (ram, 0x48d7a0, 1) |  | (ram, 0x48d7a0, 1), (unique, 0x10000461, 1) | inferred |
| 66 | 0x48d2b8 | (unique, 0x1000045f, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x1000045f, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 67 | 0x48d2b8 | (unique, 0x10000462, 1) = phi((unique, 0x100001eb, 1), (unique, 0x100001ee, 1)) | (unique, 0x10000462, 1) | (unique, 0x100001eb, 1), (unique, 0x100001ee, 1) | inferred |
| 68 | 0x48d2bc | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0xe, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0xe, 4) | inferred |
| 69 | 0x48d2bc | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 70 | 0x48d2bc | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 71 | 0x48d2d0 | (unique, 0x10000855, 8) = (unique, 0x1000084d, 8) + (const, 0x8, 8) | (unique, 0x10000855, 8) | (unique, 0x1000084d, 8), (const, 0x8, 8) | exact |
| 72 | 0x48d2d0 | (unique, 0x1000084d, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x1000084d, 8) | (unique, 0x100001ef, 8) | inferred |
| 73 | 0x48d2d0 | (unique, 0x3b500, 8) = cast((unique, 0x10000855, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000855, 8) | inferred |
| 74 | 0x48d2e8 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 75 | 0x48d2f8 | (register, 0x5180, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5180, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 76 | 0x48d31c | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 77 | 0x48d320 | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 78 | 0x48d320 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x48d320 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 80 | 0x48d320 | (unique, 0x100007ae, 8) = (unique, 0x100007a6, 8) + (const, 0x4, 8) | (unique, 0x100007ae, 8) | (unique, 0x100007a6, 8), (const, 0x4, 8) | exact |
| 81 | 0x48d320 | (unique, 0x100007a6, 8) = cast((unique, 0x10000499, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000499, 8) | inferred |
| 82 | 0x48d320 | (unique, 0x23700, 8) = cast((unique, 0x100007ae, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ae, 8) | inferred |
| 83 | 0x48d32c | (unique, 0x3f800, 4) = int_xor((unique, 0x24900, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 84 | 0x48d344 | (unique, 0x1000075a, 4) = copy((unique, 0x100007b6, 4)) | (unique, 0x1000075a, 4) | (unique, 0x100007b6, 4) | inferred |
| 85 | 0x48d344 | (unique, 0x100007b6, 4) = cast((unique, 0x3f800, 4)) | (unique, 0x100007b6, 4) | (unique, 0x3f800, 4) | inferred |
| 86 | 0x48d348 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x48d348 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x100006a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x100006a8, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x48d348 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x1000075a, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000075a, 4), (stack, 0xffffffffffffff54, 4), (stack, 0x... | inferred |
| 89 | 0x48d348 | (register, 0x40d8, 2) = phi((unique, 0x1000045f, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)) | (register, 0x40d8, 2) | (unique, 0x1000045f, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2) | inferred |
| 90 | 0x48d348 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 91 | 0x48d348 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 92 | 0x48d348 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (unique, 0x100006b1, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (unique, 0x100006b1, 4), (ram, 0x95ebc0, 4) | inferred |
| 93 | 0x48d348 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (unique, 0x100006b5, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (unique, 0x100006b5, 4), (ram, 0x98dcf4, 4) | inferred |
| 94 | 0x48d348 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (unique, 0x100006b9, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (unique, 0x100006b9, 4), (ram, 0x99b2e0, 4) | inferred |
| 95 | 0x48d348 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (unique, 0x100006bd, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (unique, 0x100006bd, 4), (ram, 0x99b2e4, 4) | inferred |
| 96 | 0x48d348 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (unique, 0x100006c1, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (unique, 0x100006c1, 4), (ram, 0x9bec60, 4) | inferred |
| 97 | 0x48d348 | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (unique, 0x100006c5, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (unique, 0x100006c5, 1), (ram, 0xdeb188, 1) | inferred |
| 98 | 0x48d348 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (unique, 0x100006c6, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (unique, 0x100006c6, 4), (ram, 0xdfe670, 4) | inferred |
| 99 | 0x48d348 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (unique, 0x100006ca, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (unique, 0x100006ca, 8), (ram, 0xe282b8, 8) | inferred |
| 100 | 0x48d348 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 101 | 0x48d350 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 102 | 0x48d350 | if ((unique, 0x31500, 1)) goto (ram, 0x48d394, 1) |  | (ram, 0x48d394, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x48d354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 104 | 0x48d354 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 105 | 0x48d354 | (unique, 0x100004a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x48d354 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 107 | 0x48d358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x48d358 | (unique, 0x10000277, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000277, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 109 | 0x48d358 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 110 | 0x48d358 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 111 | 0x48d358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ba, 8), (const, 0x1, 8) | inferred |
| 112 | 0x48d358 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 4)) | (unique, 0x100007ba, 8) | (unique, 0x100005d0, 8), (const, 0x0, 4) | inferred |
| 113 | 0x48d35c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x48d35c | (unique, 0x10000287, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000287, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 115 | 0x48d35c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 116 | 0x48d35c | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 117 | 0x48d35c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c2, 8), (const, 0x2, 8) | inferred |
| 118 | 0x48d35c | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 4)) | (unique, 0x100007c2, 8) | (unique, 0x100005e0, 8), (const, 0x0, 4) | inferred |
| 119 | 0x48d364 | (unique, 0x81900, 4) = int_right((unique, 0x100007ca, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x100007ca, 4), (const, 0x3, 4) | inferred |
| 120 | 0x48d364 | (unique, 0x100001a0, 1) = int_and((unique, 0x1000019d, 1), (const, 0x1f, 1)) | (unique, 0x100001a0, 1) | (unique, 0x1000019d, 1), (const, 0x1f, 1) | inferred |
| 121 | 0x48d364 | (unique, 0x100007ca, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007ca, 4) | (unique, 0x48f00, 4) | inferred |
| 122 | 0x48d368 | (unique, 0x10000183, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000183, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 123 | 0x48d36c | (unique, 0x10000184, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000184, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 124 | 0x48d370 | *((unique, 0x100005f0, 8)) = (unique, 0x100001a0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f0, 8), (unique, 0x100001a0, 1) | exact |
| 125 | 0x48d370 | (unique, 0x1000019d, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000019d, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x48d370 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x15e, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x15e, 4) | inferred |
| 127 | 0x48d370 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x15e, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x15e, 4) | inferred |
| 128 | 0x48d370 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x15e, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x15e, 4) | inferred |
| 129 | 0x48d370 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x15e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x15e, 4) | inferred |
| 130 | 0x48d370 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x15e, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x15e, 4) | inferred |
| 131 | 0x48d370 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x15e, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x15e, 4) | inferred |
| 132 | 0x48d370 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x15e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x15e, 4) | inferred |
| 133 | 0x48d370 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x15e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x15e, 4) | inferred |
| 134 | 0x48d370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 135 | 0x48d370 | (unique, 0x1000029f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x48d370 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 137 | 0x48d370 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100007ce, 8), (const, 0x0, 8) | inferred |
| 138 | 0x48d370 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 4)) | (unique, 0x100007ce, 8) | (unique, 0x100004d1, 8), (const, 0x0, 4) | inferred |
| 139 | 0x48d374 | *((unique, 0xbc00, 8)) = (unique, 0x10000183, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000183, 1) | exact |
| 140 | 0x48d374 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x161, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x161, 4) | inferred |
| 141 | 0x48d374 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x161, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x161, 4) | inferred |
| 142 | 0x48d374 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x161, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x161, 4) | inferred |
| 143 | 0x48d374 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x161, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x161, 4) | inferred |
| 144 | 0x48d374 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x161, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x161, 4) | inferred |
| 145 | 0x48d374 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x161, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x161, 4) | inferred |
| 146 | 0x48d374 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x161, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x161, 4) | inferred |
| 147 | 0x48d374 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x161, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x161, 4) | inferred |
| 148 | 0x48d374 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100002a7, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 149 | 0x48d374 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 150 | 0x48d374 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 151 | 0x48d374 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d6, 8), (const, 0x1, 8) | inferred |
| 152 | 0x48d374 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 4)) | (unique, 0x100007d6, 8) | (unique, 0x100005f8, 8), (const, 0x0, 4) | inferred |
| 153 | 0x48d378 | *((unique, 0xbc00, 8)) = (unique, 0x10000184, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000184, 1) | exact |
| 154 | 0x48d378 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x164, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x164, 4) | inferred |
| 155 | 0x48d378 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x164, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x164, 4) | inferred |
| 156 | 0x48d378 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x164, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x164, 4) | inferred |
| 157 | 0x48d378 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x164, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x164, 4) | inferred |
| 158 | 0x48d378 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x164, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x164, 4) | inferred |
| 159 | 0x48d378 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x164, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x164, 4) | inferred |
| 160 | 0x48d378 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x164, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x164, 4) | inferred |
| 161 | 0x48d378 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x164, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x164, 4) | inferred |
| 162 | 0x48d378 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100002b7, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 163 | 0x48d378 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 164 | 0x48d378 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 165 | 0x48d378 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007de, 8), (const, 0x2, 8) | inferred |
| 166 | 0x48d378 | (unique, 0x100007de, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 4)) | (unique, 0x100007de, 8) | (unique, 0x10000608, 8), (const, 0x0, 4) | inferred |
| 167 | 0x48d37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x48d37c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 169 | 0x48d380 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x48d380 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100002cf, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 171 | 0x48d380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 172 | 0x48d384 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 173 | 0x48d384 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 174 | 0x48d384 | (unique, 0x100002e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x48d388 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 176 | 0x48d388 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x175, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x175, 4) | inferred |
| 177 | 0x48d388 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x175, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x175, 4) | inferred |
| 178 | 0x48d388 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x175, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x175, 4) | inferred |
| 179 | 0x48d388 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x175, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x175, 4) | inferred |
| 180 | 0x48d388 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x175, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x175, 4) | inferred |
| 181 | 0x48d388 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x175, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x175, 4) | inferred |
| 182 | 0x48d388 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x175, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x175, 4) | inferred |
| 183 | 0x48d388 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x175, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x175, 4) | inferred |
| 184 | 0x48d388 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 185 | 0x48d388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 186 | 0x48d38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x48d38c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 188 | 0x48d390 | *((unique, 0x1000030f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 4) | exact |
| 189 | 0x48d390 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x17a, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x17a, 4) | inferred |
| 190 | 0x48d390 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x17a, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x17a, 4) | inferred |
| 191 | 0x48d390 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x17a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x17a, 4) | inferred |
| 192 | 0x48d390 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x17a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x17a, 4) | inferred |
| 193 | 0x48d390 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x17a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x17a, 4) | inferred |
| 194 | 0x48d390 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x17a, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x17a, 4) | inferred |
| 195 | 0x48d390 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x17a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x17a, 4) | inferred |
| 196 | 0x48d390 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x17a, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x17a, 4) | inferred |
| 197 | 0x48d390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 198 | 0x48d390 | (unique, 0x1000030f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x48d394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x48d394 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x48f00, 4) | inferred |
| 201 | 0x48d394 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 202 | 0x48d394 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 203 | 0x48d394 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 204 | 0x48d394 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 205 | 0x48d394 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 206 | 0x48d394 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 207 | 0x48d394 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 208 | 0x48d394 | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1) | inferred |
| 209 | 0x48d394 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 210 | 0x48d394 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 211 | 0x48d394 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 212 | 0x48d398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x48d398 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x1000031f, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 214 | 0x48d398 | (unique, 0x10000509, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x48d398 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 216 | 0x48d398 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e6, 8), (const, 0x3, 8) | inferred |
| 217 | 0x48d398 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 4)) | (unique, 0x100007e6, 8) | (unique, 0x10000618, 8), (const, 0x0, 4) | inferred |
| 218 | 0x48d39c | (unique, 0x78c00, 2) = (register, 0x40d8, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x40d8, 2), (const, 0xffff, 2) | exact |
| 219 | 0x48d3a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x48d3a0 | if ((unique, 0x31300, 1)) goto (ram, 0x48d3b4, 1) |  | (ram, 0x48d3b4, 1), (unique, 0x31300, 1) | inferred |
| 221 | 0x48d3a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 222 | 0x48d3a8 | if ((register, 0x108, 1)) goto (ram, 0x48d3b4, 1) |  | (ram, 0x48d3b4, 1), (register, 0x108, 1) | inferred |
| 223 | 0x48d3ac | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x48d3b0 | branch((ram, 0x48d3cc, 1)) |  | (ram, 0x48d3cc, 1) | inferred |
| 225 | 0x48d3b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x48d3b4 | if ((unique, 0x31500, 1)) goto (ram, 0x48d558, 1) |  | (ram, 0x48d558, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x48d3bc | (register, 0x5000, 4) = int2float((unique, 0x100001b7, 4)) | (register, 0x5000, 4) | (unique, 0x100001b7, 4) | inferred |
| 228 | 0x48d3bc | (unique, 0x100001b7, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001b7, 4) | (unique, 0x4a100, 1) | inferred |
| 229 | 0x48d3c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 230 | 0x48d3c0 | (register, 0x5000, 16) = int_zext((unique, 0x100007ee, 4)) | (register, 0x5000, 16) | (unique, 0x100007ee, 4) | inferred |
| 231 | 0x48d3c0 | (unique, 0x100007ee, 4) = cast((register, 0x5000, 4)) | (unique, 0x100007ee, 4) | (register, 0x5000, 4) | inferred |
| 232 | 0x48d3c4 | (ram, 0x3266e0, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x10, 4) | inferred |
| 233 | 0x48d3c4 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100007f2, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100007f2, 16) | inferred |
| 234 | 0x48d3c4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x523, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x523, 4) | inferred |
| 235 | 0x48d3c4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x523, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x523, 4) | inferred |
| 236 | 0x48d3c4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x523, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x523, 4) | inferred |
| 237 | 0x48d3c4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x523, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x523, 4) | inferred |
| 238 | 0x48d3c4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x523, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x523, 4) | inferred |
| 239 | 0x48d3c4 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x523, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x523, 4) | inferred |
| 240 | 0x48d3c4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x523, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x523, 4) | inferred |
| 241 | 0x48d3c4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x523, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x523, 4) | inferred |
| 242 | 0x48d3c4 | (unique, 0x100007f2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100007f2, 16) | (register, 0x5000, 16) | inferred |
| 243 | 0x48d3c8 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 244 | 0x48d3cc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 245 | 0x48d3cc | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 246 | 0x48d3cc | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 247 | 0x48d3cc | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 248 | 0x48d3cc | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 249 | 0x48d3cc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 250 | 0x48d3cc | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1) | inferred |
| 251 | 0x48d3cc | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 252 | 0x48d3cc | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 253 | 0x48d3d4 | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x40c0, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40c0, 8) | inferred |
| 254 | 0x48d3d4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x199, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x199, 4) | inferred |
| 255 | 0x48d3d4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x199, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x199, 4) | inferred |
| 256 | 0x48d3d4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x199, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x199, 4) | inferred |
| 257 | 0x48d3d4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x199, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x199, 4) | inferred |
| 258 | 0x48d3d4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x199, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x199, 4) | inferred |
| 259 | 0x48d3d4 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x199, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x199, 4) | inferred |
| 260 | 0x48d3d4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x199, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x199, 4) | inferred |
| 261 | 0x48d3d4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x199, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x199, 4) | inferred |
| 262 | 0x48d3e4 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 263 | 0x48d3e4 | if ((unique, 0x31500, 1)) goto (ram, 0x48d3f8, 1) |  | (ram, 0x48d3f8, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x48d3e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x48d3e8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 266 | 0x48d3f0 | (ram, 0x329cd0, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 267 | 0x48d3f0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1a6, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1a6, 4) | inferred |
| 268 | 0x48d3f0 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1a6, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1a6, 4) | inferred |
| 269 | 0x48d3f0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1a6, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1a6, 4) | inferred |
| 270 | 0x48d3f0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1a6, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1a6, 4) | inferred |
| 271 | 0x48d3f0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1a6, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1a6, 4) | inferred |
| 272 | 0x48d3f0 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x1a6, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x1a6, 4) | inferred |
| 273 | 0x48d3f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1a6, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1a6, 4) | inferred |
| 274 | 0x48d3f0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x1a6, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x1a6, 4) | inferred |
| 275 | 0x48d3f4 | branch((ram, 0x48d41c, 1)) |  | (ram, 0x48d41c, 1) | inferred |
| 276 | 0x48d3fc | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 277 | 0x48d3fc | if ((unique, 0x31500, 1)) goto (ram, 0x48d40c, 1) |  | (ram, 0x48d40c, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x48d404 | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 279 | 0x48d404 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x501, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x501, 4) | inferred |
| 280 | 0x48d404 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x501, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x501, 4) | inferred |
| 281 | 0x48d404 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x501, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x501, 4) | inferred |
| 282 | 0x48d404 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x501, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x501, 4) | inferred |
| 283 | 0x48d404 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x501, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x501, 4) | inferred |
| 284 | 0x48d404 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x501, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x501, 4) | inferred |
| 285 | 0x48d404 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x501, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x501, 4) | inferred |
| 286 | 0x48d404 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x501, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x501, 4) | inferred |
| 287 | 0x48d408 | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x48d40c | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 289 | 0x48d40c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 290 | 0x48d40c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 291 | 0x48d40c | if ((unique, 0x30c00, 1)) goto (ram, 0x48d41c, 1) |  | (ram, 0x48d41c, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x48d40c | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 293 | 0x48d40c | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 294 | 0x48d40c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 295 | 0x48d40c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 296 | 0x48d40c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 297 | 0x48d40c | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1) | inferred |
| 298 | 0x48d40c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 299 | 0x48d40c | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 300 | 0x48d418 | (ram, 0x329e60, 8)((unique, 0x10000207, 8)) |  | (ram, 0x329e60, 8), (unique, 0x10000207, 8) | inferred |
| 301 | 0x48d418 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x50e, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x50e, 4) | inferred |
| 302 | 0x48d418 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x50e, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x50e, 4) | inferred |
| 303 | 0x48d418 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x50e, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x50e, 4) | inferred |
| 304 | 0x48d418 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x50e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x50e, 4) | inferred |
| 305 | 0x48d418 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x50e, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x50e, 4) | inferred |
| 306 | 0x48d418 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x50e, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x50e, 4) | inferred |
| 307 | 0x48d418 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x50e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x50e, 4) | inferred |
| 308 | 0x48d418 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x50e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x50e, 4) | inferred |
| 309 | 0x48d418 | (unique, 0x10000207, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x10000207, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 310 | 0x48d41c | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 311 | 0x48d41c | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 312 | 0x48d41c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 313 | 0x48d41c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 314 | 0x48d41c | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 315 | 0x48d41c | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1) | inferred |
| 316 | 0x48d41c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 317 | 0x48d41c | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 318 | 0x48d420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x48d420 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 320 | 0x48d42c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x48d42c | (unique, 0x1000033f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000033f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 322 | 0x48d42c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x4, 8) | inferred |
| 323 | 0x48d430 | (register, 0x4048, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc0, 4) | inferred |
| 324 | 0x48d434 | (unique, 0x7e200, 4) = int_and((unique, 0x10000802, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000802, 4), (const, 0x3, 4) | inferred |
| 325 | 0x48d434 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 326 | 0x48d434 | (unique, 0x10000802, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000802, 4) | (unique, 0x48f00, 4) | inferred |
| 327 | 0x48d438 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 328 | 0x48d438 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x48d438 | (unique, 0x1000080e, 8) = (unique, 0x10000806, 8) + (register, 0x4048, 8) | (unique, 0x1000080e, 8) | (unique, 0x10000806, 8), (register, 0x4048, 8) | exact |
| 330 | 0x48d438 | (unique, 0x10000806, 8) = cast((unique, 0x1000034f, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000034f, 8) | inferred |
| 331 | 0x48d438 | (unique, 0xe300, 8) = cast((unique, 0x1000080e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000080e, 8) | inferred |
| 332 | 0x48d440 | (unique, 0x24900, 1) = int_and((unique, 0x10000462, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (unique, 0x10000462, 1), (register, 0x108, 1) | inferred |
| 333 | 0x48d444 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 334 | 0x48d444 | if ((unique, 0x31600, 1)) goto (ram, 0x48d458, 1) |  | (ram, 0x48d458, 1), (unique, 0x31600, 1) | inferred |
| 335 | 0x48d448 | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 336 | 0x48d448 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x48d44c | (unique, 0x10000817, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000817, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x48d44c | (register, 0x5000, 4) = int_zext((unique, 0x10000816, 1)) | (register, 0x5000, 4) | (unique, 0x10000816, 1) | inferred |
| 339 | 0x48d44c | (unique, 0x10000816, 1) = cast((register, 0x5000, 1)) | (unique, 0x10000816, 1) | (register, 0x5000, 1) | inferred |
| 340 | 0x48d44c | (register, 0x5000, 4) = cast((unique, 0x10000817, 4)) | (register, 0x5000, 4) | (unique, 0x10000817, 4) | inferred |
| 341 | 0x48d450 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 342 | 0x48d454 | branch((ram, 0x48d45c, 1)) |  | (ram, 0x48d45c, 1) | inferred |
| 343 | 0x48d458 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 344 | 0x48d45c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 345 | 0x48d468 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3f666666, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3f666666, 4) | inferred |
| 346 | 0x48d474 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 347 | 0x48d480 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x9bec60, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x9bec60, 4) | inferred |
| 348 | 0x48d480 | if ((unique, 0x2400, 1)) goto (ram, 0x48d4e4, 1) |  | (ram, 0x48d4e4, 1), (unique, 0x2400, 1) | inferred |
| 349 | 0x48d480 | (unique, 0x1000074a, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000074a, 4) | (register, 0x5160, 4) | inferred |
| 350 | 0x48d484 | (unique, 0x10000189, 1) = bool_and((register, 0x108, 1), (register, 0x100, 1)) | (unique, 0x10000189, 1) | (register, 0x108, 1), (register, 0x100, 1) | inferred |
| 351 | 0x48d48c | (unique, 0x24900, 1) = int_and((unique, 0x10000462, 1), (unique, 0x10000189, 1)) | (unique, 0x24900, 1) | (unique, 0x10000462, 1), (unique, 0x10000189, 1) | inferred |
| 352 | 0x48d490 | if ((unique, 0x1000081b, 1)) goto (ram, 0x48d4e4, 1) |  | (ram, 0x48d4e4, 1), (unique, 0x1000081b, 1) | inferred |
| 353 | 0x48d490 | (unique, 0x1000074e, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000074e, 4) | (register, 0x5160, 4) | inferred |
| 354 | 0x48d490 | (unique, 0x1000081b, 1) = cast((unique, 0x24900, 1)) | (unique, 0x1000081b, 1) | (unique, 0x24900, 1) | inferred |
| 355 | 0x48d494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000628, 8) | exact |
| 356 | 0x48d494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 357 | 0x48d494 | (unique, 0x10000367, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x48d494 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 359 | 0x48d494 | (unique, 0x10000628, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x1000081c, 8), (const, 0x0, 8) | inferred |
| 360 | 0x48d494 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 4)) | (unique, 0x1000081c, 8) | (unique, 0x10000521, 8), (const, 0x0, 4) | inferred |
| 361 | 0x48d498 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xf0, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 362 | 0x48d49c | if ((register, 0x105, 1)) goto (ram, 0x48d4a8, 1) |  | (ram, 0x48d4a8, 1), (register, 0x105, 1) | inferred |
| 363 | 0x48d4a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 364 | 0x48d4a0 | if ((unique, 0x31300, 1)) goto (ram, 0x48d4c0, 1) |  | (ram, 0x48d4c0, 1), (unique, 0x31300, 1) | inferred |
| 365 | 0x48d4a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x48d4a8 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x1000036f, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 367 | 0x48d4a8 | (unique, 0x10000529, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 368 | 0x48d4a8 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 369 | 0x48d4a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000824, 8), (const, 0x1, 8) | inferred |
| 370 | 0x48d4a8 | (unique, 0x10000824, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 4)) | (unique, 0x10000824, 8) | (unique, 0x10000630, 8), (const, 0x0, 4) | inferred |
| 371 | 0x48d4ac | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xf0, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 372 | 0x48d4b0 | if ((register, 0x105, 1)) goto (ram, 0x48d4c0, 1) |  | (ram, 0x48d4c0, 1), (register, 0x105, 1) | inferred |
| 373 | 0x48d4b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x48d4b4 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x1000037f, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 375 | 0x48d4b4 | (unique, 0x10000539, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 376 | 0x48d4b4 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 377 | 0x48d4b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082c, 8), (const, 0x2, 8) | inferred |
| 378 | 0x48d4b4 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x0, 4)) | (unique, 0x1000082c, 8) | (unique, 0x10000640, 8), (const, 0x0, 4) | inferred |
| 379 | 0x48d4b8 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xf0, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 380 | 0x48d4bc | if ((register, 0x105, 1)) goto (ram, 0x48d4e4, 1) |  | (ram, 0x48d4e4, 1), (register, 0x105, 1) | inferred |
| 381 | 0x48d4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 382 | 0x48d4c0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x48d4c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 384 | 0x48d4c4 | if ((unique, 0x31600, 1)) goto (ram, 0x48d4dc, 1) |  | (ram, 0x48d4dc, 1), (unique, 0x31600, 1) | inferred |
| 385 | 0x48d4cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 386 | 0x48d4d4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x10000834, 8), (unique, 0x100001ff, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x10000834, 8), (unique, 0x100001ff, 8) | inferred |
| 387 | 0x48d4d4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x4cd, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x4cd, 4) | inferred |
| 388 | 0x48d4d4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x4cd, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x4cd, 4) | inferred |
| 389 | 0x48d4d4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x4cd, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x4cd, 4) | inferred |
| 390 | 0x48d4d4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x4cd, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x4cd, 4) | inferred |
| 391 | 0x48d4d4 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x4cd, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x4cd, 4) | inferred |
| 392 | 0x48d4d4 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x4cd, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x4cd, 4) | inferred |
| 393 | 0x48d4d4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x4cd, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x4cd, 4) | inferred |
| 394 | 0x48d4d4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x4cd, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x4cd, 4) | inferred |
| 395 | 0x48d4d4 | (unique, 0x100001ff, 8) = copy((const, 0x83e770, 8)) | (unique, 0x100001ff, 8) | (const, 0x83e770, 8) | inferred |
| 396 | 0x48d4d4 | (unique, 0x10000834, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000834, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x48d4d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x48d4d8 | if ((unique, 0x31400, 1)) goto (ram, 0x48d4e4, 1) |  | (ram, 0x48d4e4, 1), (unique, 0x31400, 1) | inferred |
| 399 | 0x48d4d8 | (unique, 0x10000752, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000752, 4) | (register, 0x5160, 4) | inferred |
| 400 | 0x48d4dc | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 401 | 0x48d4dc | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 402 | 0x48d4dc | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 403 | 0x48d4dc | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 404 | 0x48d4dc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 405 | 0x48d4dc | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1) | inferred |
| 406 | 0x48d4dc | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 407 | 0x48d4dc | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 408 | 0x48d4e0 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 409 | 0x48d4e0 | (unique, 0x10000756, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000756, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 410 | 0x48d4e4 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 411 | 0x48d4e4 | (register, 0x5160, 4) = phi((unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x10000752, 4), (unique, 0x10000756, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x1000074a, 4), (unique, 0x1000074e, 4), (unique, 0x100007... | inferred |
| 412 | 0x48d4e4 | (register, 0x40b8, 1) = phi((unique, 0x24900, 1), (unique, 0x24900, 1), (unique, 0x24900, 1), (register, 0x40b8, 1), (unique, 0x24900, 1), (unique, 0x24900, 1)) | (register, 0x40b8, 1) | (unique, 0x24900, 1), (unique, 0x24900, 1), (unique, 0x24900, 1), (... | inferred |
| 413 | 0x48d4e4 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0... | inferred |
| 414 | 0x48d4e4 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0... | inferred |
| 415 | 0x48d4e4 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0... | inferred |
| 416 | 0x48d4e4 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0... | inferred |
| 417 | 0x48d4e4 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0... | inferred |
| 418 | 0x48d4e4 | (ram, 0xdeb188, 1) = phi((ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0xdeb188, 1), (ram, 0... | inferred |
| 419 | 0x48d4e4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 420 | 0x48d4e4 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0... | inferred |
| 421 | 0x48d4ec | (unique, 0x1000083c, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x1000083c, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 422 | 0x48d4ec | (unique, 0x24900, 1) = cast((unique, 0x1000083c, 1)) | (unique, 0x24900, 1) | (unique, 0x1000083c, 1) | inferred |
| 423 | 0x48d4f4 | if ((unique, 0x24900, 1)) goto (ram, 0x48d688, 1) |  | (ram, 0x48d688, 1), (unique, 0x24900, 1) | inferred |
| 424 | 0x48d4f4 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 425 | 0x48d504 | (register, 0x100, 1) = float_less((ram, 0x98dcf4, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (ram, 0x98dcf4, 4), (const, 0x3f800000, 4) | inferred |
| 426 | 0x48d508 | if ((register, 0x100, 1)) goto (ram, 0x48d688, 1) |  | (ram, 0x48d688, 1), (register, 0x100, 1) | inferred |
| 427 | 0x48d514 | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 428 | 0x48d514 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 429 | 0x48d518 | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 430 | 0x48d518 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x48d51c | (unique, 0x10000845, 8) = (unique, 0x1000083d, 8) + (const, 0x58, 8) | (unique, 0x10000845, 8) | (unique, 0x1000083d, 8), (const, 0x58, 8) | exact |
| 432 | 0x48d51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x48d51c | (unique, 0x1000083d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000083d, 8) | (register, 0x4008, 8) | inferred |
| 434 | 0x48d51c | (unique, 0xc200, 8) = cast((unique, 0x10000845, 8)) | (unique, 0xc200, 8) | (unique, 0x10000845, 8) | inferred |
| 435 | 0x48d524 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 436 | 0x48d52c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 437 | 0x48d52c | (unique, 0x100001ef, 8) = phi((unique, 0x1000075e, 8), (unique, 0x10000766, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000075e, 8), (unique, 0x10000766, 8) | inferred |
| 438 | 0x48d52c | (unique, 0x1000075e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000075e, 8) | (register, 0x4008, 8) | inferred |
| 439 | 0x48d52c | (unique, 0x10000766, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000766, 8) | (register, 0x4040, 8) | inferred |
| 440 | 0x48d530 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 441 | 0x48d534 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 442 | 0x48d534 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x274, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x274, 4) | inferred |
| 443 | 0x48d534 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x274, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x274, 4) | inferred |
| 444 | 0x48d534 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x274, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x274, 4) | inferred |
| 445 | 0x48d534 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x274, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x274, 4) | inferred |
| 446 | 0x48d534 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x274, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x274, 4) | inferred |
| 447 | 0x48d534 | (ram, 0xdeb188, 1) = indirect((ram, 0xdeb188, 1), (const, 0x274, 4)) | (ram, 0xdeb188, 1) | (ram, 0xdeb188, 1), (const, 0x274, 4) | inferred |
| 448 | 0x48d534 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x274, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x274, 4) | inferred |
| 449 | 0x48d534 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x274, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x274, 4) | inferred |
| 450 | 0x48d538 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 451 | 0x48d538 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 452 | 0x48d538 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 453 | 0x48d538 | (unique, 0x1000039f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 454 | 0x48d538 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 455 | 0x48d538 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003a7, 8), (const, 0x4, 8) | inferred |
| 456 | 0x48d544 | (unique, 0x30c00, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 457 | 0x48d544 | if ((unique, 0x30c00, 1)) goto (ram, 0x48d5c4, 1) |  | (ram, 0x48d5c4, 1), (unique, 0x30c00, 1) | inferred |
| 458 | 0x48d544 | (unique, 0x1000073a, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000073a, 4) | (register, 0x5180, 4) | inferred |
| 459 | 0x48d548 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 460 | 0x48d54c | if ((register, 0x108, 1)) goto (ram, 0x48d568, 1) |  | (ram, 0x48d568, 1), (register, 0x108, 1) | inferred |
| 461 | 0x48d550 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3e000000, 4) | inferred |
| 462 | 0x48d554 | branch((ram, 0x48d5c4, 1)) |  | (ram, 0x48d5c4, 1) | inferred |
| 463 | 0x48d554 | (unique, 0x1000073e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000073e, 4) | (register, 0x5000, 4) | inferred |
| 464 | 0x48d558 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 465 | 0x48d560 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 466 | 0x48d560 | if ((unique, 0x31300, 1)) goto (ram, 0x48d348, 1) |  | (ram, 0x48d348, 1), (unique, 0x31300, 1) | inferred |
| 467 | 0x48d568 | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 468 | 0x48d568 | if ((unique, 0x31500, 1)) goto (ram, 0x48d574, 1) |  | (ram, 0x48d574, 1), (unique, 0x31500, 1) | inferred |
| 469 | 0x48d568 | (unique, 0x10000746, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000746, 4) | (register, 0x5160, 4) | inferred |
| 470 | 0x48d574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000650, 8) | exact |
| 471 | 0x48d574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 472 | 0x48d574 | (unique, 0x100003c7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 473 | 0x48d574 | (unique, 0x10000559, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 474 | 0x48d574 | (unique, 0x10000650, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 475 | 0x48d574 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 4)) | (unique, 0x1000085d, 8) | (unique, 0x10000559, 8), (const, 0x0, 4) | inferred |
| 476 | 0x48d578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 477 | 0x48d578 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100003cf, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 478 | 0x48d578 | (unique, 0x10000561, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 479 | 0x48d578 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 480 | 0x48d578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000865, 8), (const, 0x1, 8) | inferred |
| 481 | 0x48d578 | (unique, 0x10000865, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 4)) | (unique, 0x10000865, 8) | (unique, 0x10000658, 8), (const, 0x0, 4) | inferred |
| 482 | 0x48d57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 483 | 0x48d57c | (unique, 0x100003df, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100003df, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 484 | 0x48d57c | (unique, 0x10000571, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 485 | 0x48d57c | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 486 | 0x48d57c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000086d, 8), (const, 0x2, 8) | inferred |
| 487 | 0x48d57c | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 4)) | (unique, 0x1000086d, 8) | (unique, 0x10000668, 8), (const, 0x0, 4) | inferred |
| 488 | 0x48d584 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 489 | 0x48d584 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x48d588 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 491 | 0x48d588 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 492 | 0x48d58c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 493 | 0x48d58c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 494 | 0x48d590 | (register, 0x5060, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5060, 4) | (unique, 0x23d00, 4) | inferred |
| 495 | 0x48d594 | (register, 0x5000, 4) = float_sub((const, 0x437f0000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4), (register, 0x5060, 4) | inferred |
| 496 | 0x48d598 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x48d59c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 498 | 0x48d5a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 499 | 0x48d5a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x48d5a4, 1) |  | (ram, 0x48d5a4, 1), (unique, 0x177b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 85 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x48d1d0\n0x48d214"]
    BB1["Block 1\n0x48d218\n0x48d250"]
    BB2["Block 2\n0x48d254\n0x48d254"]
    BB3["Block 3\n0x48d274\n0x48d294"]
    BB4["Block 4\n0x48d298\n0x48d298"]
    BB5["Block 5\n0x48d29c\n0x48d2b0"]
    BB6["Block 6\n0x48d2b4\n0x48d2b8"]
    BB7["Block 7\n0x48d258\n0x48d26c"]
    BB8["Block 8\n0x48d2b8\n0x48d2b8"]
    BB9["Block 9\n0x48d2bc\n0x48d344"]
    BB10["Block 10\n0x48d348\n0x48d350"]
    BB11["Block 11\n0x48d354\n0x48d390"]
    BB12["Block 12\n0x48d394\n0x48d3a0"]
    BB13["Block 13\n0x48d3a4\n0x48d3a8"]
    BB14["Block 14\n0x48d3b4\n0x48d3b4"]
    BB15["Block 15\n0x48d3b8\n0x48d3c8"]
    BB16["Block 16\n0x48d558\n0x48d560"]
    BB17["Block 17\n0x48d3ac\n0x48d3b0"]
    BB18["Block 18\n0x48d3cc\n0x48d3e4"]
    BB19["Block 19\n0x48d3f8\n0x48d3fc"]
    BB20["Block 20\n0x48d400\n0x48d408"]
    BB21["Block 21\n0x48d40c\n0x48d40c"]
    BB22["Block 22\n0x48d410\n0x48d418"]
    BB23["Block 23\n0x48d3e8\n0x48d3f4"]
    BB24["Block 24\n0x48d41c\n0x48d444"]
    BB25["Block 25\n0x48d458\n0x48d458"]
    BB26["Block 26\n0x48d448\n0x48d454"]
    BB27["Block 27\n0x48d45c\n0x48d480"]
    BB28["Block 28\n0x48d484\n0x48d490"]
    BB29["Block 29\n0x48d494\n0x48d49c"]
    BB30["Block 30\n0x48d4a8\n0x48d4b0"]
    BB31["Block 31\n0x48d4b4\n0x48d4bc"]
    BB32["Block 32\n0x48d4a0\n0x48d4a0"]
    BB33["Block 33\n0x48d4c0\n0x48d4c4"]
    BB34["Block 34\n0x48d4c8\n0x48d4d8"]
    BB35["Block 35\n0x48d4dc\n0x48d4e0"]
    BB36["Block 36\n0x48d4e4\n0x48d4f4"]
    BB37["Block 37\n0x48d4f8\n0x48d508"]
    BB38["Block 38\n0x48d50c\n0x48d52c"]
    BB39["Block 39\n0x48d52c\n0x48d52c"]
    BB40["Block 40\n0x48d52c\n0x48d544"]
    BB41["Block 41\n0x48d548\n0x48d54c"]
    BB42["Block 42\n0x48d568\n0x48d568"]
    BB43["Block 43\n0x48d574\n0x48d5a0"]
    BB44["Block 44\n0x48d5a0\n0x48d5a0"]
    BB45["Block 45\n0x48d5a4\n0x48d5a4"]
    BB46["Block 46\n0x48d5a8\n0x48d5ac"]
    BB47["Block 47\n0x48d5b0\n0x48d5bc"]
    BB48["Block 48\n0x48d5bc\n0x48d5bc"]
    BB49["Block 49\n0x48d5c0\n0x48d5c0"]
    BB50["Block 50\n0x48d550\n0x48d554"]
    BB51["Block 51\n0x48d5c4\n0x48d5d4"]
    BB52["Block 52\n0x48d5d8\n0x48d5e0"]
    BB53["Block 53\n0x48d5e0\n0x48d5e0"]
    BB54["Block 54\n0x48d5e4\n0x48d5e4"]
    BB55["Block 55\n0x48d5e8\n0x48d5f8"]
    BB56["Block 56\n0x48d614\n0x48d67c"]
    BB57["Block 57\n0x48d5fc\n0x48d608"]
    BB58["Block 58\n0x48d608\n0x48d608"]
    BB59["Block 59\n0x48d60c\n0x48d610"]
    BB60["Block 60\n0x48d688\n0x48d68c"]
    BB61["Block 61\n0x48d690\n0x48d6a4"]
    BB62["Block 62\n0x48d6a8\n0x48d6b4"]
    BB63["Block 63\n0x48d6b8\n0x48d6c0"]
    BB64["Block 64\n0x48d6c4\n0x48d6c4"]
    BB65["Block 65\n0x48d6c8\n0x48d6cc"]
    BB66["Block 66\n0x48d6d0\n0x48d6d4"]
    BB67["Block 67\n0x48d6d8\n0x48d6e0"]
    BB68["Block 68\n0x48d6e8\n0x48d6e8"]
    BB69["Block 69\n0x48d71c\n0x48d728"]
    BB70["Block 70\n0x48d6ec\n0x48d6f0"]
    BB71["Block 71\n0x48d6f4\n0x48d6f8"]
    BB72["Block 72\n0x48d6fc\n0x48d710"]
    BB73["Block 73\n0x48d714\n0x48d714"]
    BB74["Block 74\n0x48d72c\n0x48d744"]
    BB75["Block 75\n0x48d748\n0x48d74c"]
    BB76["Block 76\n0x48d750\n0x48d754"]
    BB77["Block 77\n0x48d758\n0x48d758"]
    BB78["Block 78\n0x48d75c\n0x48d778"]
    BB79["Block 79\n0x48d77c\n0x48d77c"]
    BB80["Block 80\n0x48d78c\n0x48d78c"]
    BB81["Block 81\n0x48d790\n0x48d790"]
    BB82["Block 82\n0x48d784\n0x48d784"]
    BB83["Block 83\n0x48d7a0\n0x48d7cc"]
    BB84["Block 84\n0x48d7a0\n0x48d7cc"]
    BB0 -->|"branch false"| BB84
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB84
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB84
    BB16 -->|"branch true"| BB10
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB60
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB60
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB50
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB60
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB69
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB69
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB69
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB80
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB80
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB10
    BB82 -->|"branch true"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48d1d0 | 0x48d214 | 0 | 2 |
| 1 | 0x48d218 | 0x48d250 | 1 | 2 |
| 2 | 0x48d254 | 0x48d254 | 1 | 2 |
| 3 | 0x48d274 | 0x48d294 | 2 | 2 |
| 4 | 0x48d298 | 0x48d298 | 1 | 2 |
| 5 | 0x48d29c | 0x48d2b0 | 1 | 1 |
| 6 | 0x48d2b4 | 0x48d2b8 | 3 | 1 |
| 7 | 0x48d258 | 0x48d26c | 1 | 1 |
| 8 | 0x48d2b8 | 0x48d2b8 | 2 | 2 |
| 9 | 0x48d2bc | 0x48d344 | 1 | 1 |
| 10 | 0x48d348 | 0x48d350 | 3 | 2 |
| 11 | 0x48d354 | 0x48d390 | 1 | 1 |
| 12 | 0x48d394 | 0x48d3a0 | 2 | 2 |
| 13 | 0x48d3a4 | 0x48d3a8 | 1 | 2 |
| 14 | 0x48d3b4 | 0x48d3b4 | 2 | 2 |
| 15 | 0x48d3b8 | 0x48d3c8 | 1 | 1 |
| 16 | 0x48d558 | 0x48d560 | 1 | 2 |
| 17 | 0x48d3ac | 0x48d3b0 | 1 | 1 |
| 18 | 0x48d3cc | 0x48d3e4 | 2 | 2 |
| 19 | 0x48d3f8 | 0x48d3fc | 1 | 2 |
| 20 | 0x48d400 | 0x48d408 | 1 | 1 |
| 21 | 0x48d40c | 0x48d40c | 2 | 2 |
| 22 | 0x48d410 | 0x48d418 | 1 | 1 |
| 23 | 0x48d3e8 | 0x48d3f4 | 1 | 1 |
| 24 | 0x48d41c | 0x48d444 | 3 | 2 |
| 25 | 0x48d458 | 0x48d458 | 1 | 1 |
| 26 | 0x48d448 | 0x48d454 | 1 | 1 |
| 27 | 0x48d45c | 0x48d480 | 2 | 2 |
| 28 | 0x48d484 | 0x48d490 | 1 | 2 |
| 29 | 0x48d494 | 0x48d49c | 1 | 2 |
| 30 | 0x48d4a8 | 0x48d4b0 | 1 | 2 |
| 31 | 0x48d4b4 | 0x48d4bc | 1 | 2 |
| 32 | 0x48d4a0 | 0x48d4a0 | 1 | 2 |
| 33 | 0x48d4c0 | 0x48d4c4 | 3 | 2 |
| 34 | 0x48d4c8 | 0x48d4d8 | 1 | 2 |
| 35 | 0x48d4dc | 0x48d4e0 | 2 | 1 |
| 36 | 0x48d4e4 | 0x48d4f4 | 6 | 2 |
| 37 | 0x48d4f8 | 0x48d508 | 1 | 2 |
| 38 | 0x48d50c | 0x48d52c | 1 | 2 |
| 39 | 0x48d52c | 0x48d52c | 1 | 1 |
| 40 | 0x48d52c | 0x48d544 | 2 | 2 |
| 41 | 0x48d548 | 0x48d54c | 1 | 2 |
| 42 | 0x48d568 | 0x48d568 | 1 | 2 |
| 43 | 0x48d574 | 0x48d5a0 | 1 | 2 |
| 44 | 0x48d5a0 | 0x48d5a0 | 1 | 1 |
| 45 | 0x48d5a4 | 0x48d5a4 | 2 | 2 |
| 46 | 0x48d5a8 | 0x48d5ac | 1 | 2 |
| 47 | 0x48d5b0 | 0x48d5bc | 1 | 2 |
| 48 | 0x48d5bc | 0x48d5bc | 1 | 1 |
| 49 | 0x48d5c0 | 0x48d5c0 | 4 | 1 |
| 50 | 0x48d550 | 0x48d554 | 1 | 1 |
| 51 | 0x48d5c4 | 0x48d5d4 | 4 | 2 |
| 52 | 0x48d5d8 | 0x48d5e0 | 1 | 2 |
| 53 | 0x48d5e0 | 0x48d5e0 | 1 | 1 |
| 54 | 0x48d5e4 | 0x48d5e4 | 2 | 1 |
| 55 | 0x48d5e8 | 0x48d5f8 | 2 | 2 |
| 56 | 0x48d614 | 0x48d67c | 1 | 1 |
| 57 | 0x48d5fc | 0x48d608 | 1 | 2 |
| 58 | 0x48d608 | 0x48d608 | 1 | 1 |
| 59 | 0x48d60c | 0x48d610 | 2 | 1 |
| 60 | 0x48d688 | 0x48d68c | 4 | 2 |
| 61 | 0x48d690 | 0x48d6a4 | 1 | 1 |
| 62 | 0x48d6a8 | 0x48d6b4 | 2 | 2 |
| 63 | 0x48d6b8 | 0x48d6c0 | 1 | 2 |
| 64 | 0x48d6c4 | 0x48d6c4 | 1 | 2 |
| 65 | 0x48d6c8 | 0x48d6cc | 1 | 2 |
| 66 | 0x48d6d0 | 0x48d6d4 | 1 | 2 |
| 67 | 0x48d6d8 | 0x48d6e0 | 1 | 2 |
| 68 | 0x48d6e8 | 0x48d6e8 | 1 | 2 |
| 69 | 0x48d71c | 0x48d728 | 6 | 2 |
| 70 | 0x48d6ec | 0x48d6f0 | 1 | 2 |
| 71 | 0x48d6f4 | 0x48d6f8 | 2 | 2 |
| 72 | 0x48d6fc | 0x48d710 | 1 | 2 |
| 73 | 0x48d714 | 0x48d714 | 2 | 2 |
| 74 | 0x48d72c | 0x48d744 | 3 | 2 |
| 75 | 0x48d748 | 0x48d74c | 1 | 1 |
| 76 | 0x48d750 | 0x48d754 | 3 | 2 |
| 77 | 0x48d758 | 0x48d758 | 1 | 1 |
| 78 | 0x48d75c | 0x48d778 | 2 | 2 |
| 79 | 0x48d77c | 0x48d77c | 1 | 1 |
| 80 | 0x48d78c | 0x48d78c | 2 | 2 |
| 81 | 0x48d790 | 0x48d790 | 1 | 1 |
| 82 | 0x48d784 | 0x48d784 | 4 | 2 |
| 83 | 0x48d7a0 | 0x48d7cc | 1 | 0 |
| 84 | 0x48d7a0 | 0x48d7cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x48d1d0\n0x48d217"]
    BB1["Block 1\n0x48d218\n0x48d253"]
    BB2["Block 2\n0x48d254\n0x48d257"]
    BB3["Block 3\n0x48d258\n0x48d26f"]
    BB4["Block 4\n0x48d270\n0x48d273"]
    BB5["Block 5\n0x48d274\n0x48d297"]
    BB6["Block 6\n0x48d298\n0x48d29b"]
    BB7["Block 7\n0x48d29c\n0x48d2b3"]
    BB8["Block 8\n0x48d2b4\n0x48d2bb"]
    BB9["Block 9\n0x48d2bc\n0x48d347"]
    BB10["Block 10\n0x48d348\n0x48d353"]
    BB11["Block 11\n0x48d354\n0x48d393"]
    BB12["Block 12\n0x48d394\n0x48d3a3"]
    BB13["Block 13\n0x48d3a4\n0x48d3ab"]
    BB14["Block 14\n0x48d3ac\n0x48d3b3"]
    BB15["Block 15\n0x48d3b4\n0x48d3b7"]
    BB16["Block 16\n0x48d3b8\n0x48d3cb"]
    BB17["Block 17\n0x48d3cc\n0x48d3e7"]
    BB18["Block 18\n0x48d3e8\n0x48d3f7"]
    BB19["Block 19\n0x48d3f8\n0x48d3ff"]
    BB20["Block 20\n0x48d400\n0x48d40b"]
    BB21["Block 21\n0x48d40c\n0x48d40f"]
    BB22["Block 22\n0x48d410\n0x48d41b"]
    BB23["Block 23\n0x48d41c\n0x48d447"]
    BB24["Block 24\n0x48d448\n0x48d457"]
    BB25["Block 25\n0x48d458\n0x48d45b"]
    BB26["Block 26\n0x48d45c\n0x48d483"]
    BB27["Block 27\n0x48d484\n0x48d493"]
    BB28["Block 28\n0x48d494\n0x48d49f"]
    BB29["Block 29\n0x48d4a0\n0x48d4a3"]
    BB30["Block 30\n0x48d4a4\n0x48d4a7"]
    BB31["Block 31\n0x48d4a8\n0x48d4b3"]
    BB32["Block 32\n0x48d4b4\n0x48d4bf"]
    BB33["Block 33\n0x48d4c0\n0x48d4c7"]
    BB34["Block 34\n0x48d4c8\n0x48d4db"]
    BB35["Block 35\n0x48d4dc\n0x48d4e3"]
    BB36["Block 36\n0x48d4e4\n0x48d4f7"]
    BB37["Block 37\n0x48d4f8\n0x48d50b"]
    BB38["Block 38\n0x48d50c\n0x48d547"]
    BB39["Block 39\n0x48d548\n0x48d54f"]
    BB40["Block 40\n0x48d550\n0x48d557"]
    BB41["Block 41\n0x48d558\n0x48d563"]
    BB42["Block 42\n0x48d564\n0x48d567"]
    BB43["Block 43\n0x48d568\n0x48d56b"]
    BB44["Block 44\n0x48d56c\n0x48d573"]
    BB45["Block 45\n0x48d574\n0x48d5a7"]
    BB46["Block 46\n0x48d5a8\n0x48d5af"]
    BB47["Block 47\n0x48d5b0\n0x48d5bf"]
    BB48["Block 48\n0x48d5c0\n0x48d5c3"]
    BB49["Block 49\n0x48d5c4\n0x48d5d7"]
    BB50["Block 50\n0x48d5d8\n0x48d5e7"]
    BB51["Block 51\n0x48d5e8\n0x48d5fb"]
    BB52["Block 52\n0x48d5fc\n0x48d613"]
    BB53["Block 53\n0x48d614\n0x48d67f"]
    BB54["Block 54\n0x48d680\n0x48d687"]
    BB55["Block 55\n0x48d688\n0x48d68f"]
    BB56["Block 56\n0x48d690\n0x48d6a7"]
    BB57["Block 57\n0x48d6a8\n0x48d6b7"]
    BB58["Block 58\n0x48d6b8\n0x48d6c3"]
    BB59["Block 59\n0x48d6c4\n0x48d6c7"]
    BB60["Block 60\n0x48d6c8\n0x48d6cf"]
    BB61["Block 61\n0x48d6d0\n0x48d6d7"]
    BB62["Block 62\n0x48d6d8\n0x48d6e3"]
    BB63["Block 63\n0x48d6e4\n0x48d6e7"]
    BB64["Block 64\n0x48d6e8\n0x48d6eb"]
    BB65["Block 65\n0x48d6ec\n0x48d6f3"]
    BB66["Block 66\n0x48d6f4\n0x48d6fb"]
    BB67["Block 67\n0x48d6fc\n0x48d713"]
    BB68["Block 68\n0x48d714\n0x48d717"]
    BB69["Block 69\n0x48d718\n0x48d71b"]
    BB70["Block 70\n0x48d71c\n0x48d72b"]
    BB71["Block 71\n0x48d72c\n0x48d747"]
    BB72["Block 72\n0x48d748\n0x48d74f"]
    BB73["Block 73\n0x48d750\n0x48d757"]
    BB74["Block 74\n0x48d758\n0x48d75b"]
    BB75["Block 75\n0x48d75c\n0x48d77b"]
    BB76["Block 76\n0x48d77c\n0x48d77f"]
    BB77["Block 77\n0x48d780\n0x48d787"]
    BB78["Block 78\n0x48d788\n0x48d78b"]
    BB79["Block 79\n0x48d78c\n0x48d78f"]
    BB80["Block 80\n0x48d790\n0x48d793"]
    BB81["Block 81\n0x48d794\n0x48d79f"]
    BB82["Block 82\n0x48d7a0\n0x48d7cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB82
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB82
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB82
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB36
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB55
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB49
    BB41 -->|"CONDITIONAL JUMP"| BB10
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB82
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB70
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB70
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB70
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB70
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB70
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB79
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB79
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"CONDITIONAL JUMP"| BB68
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB10
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB82
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB10
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48d1d0 | 0x48d217 | 18 |
| 1 | 0x48d218 | 0x48d253 | 15 |
| 2 | 0x48d254 | 0x48d257 | 1 |
| 3 | 0x48d258 | 0x48d26f | 6 |
| 4 | 0x48d270 | 0x48d273 | 1 |
| 5 | 0x48d274 | 0x48d297 | 9 |
| 6 | 0x48d298 | 0x48d29b | 1 |
| 7 | 0x48d29c | 0x48d2b3 | 6 |
| 8 | 0x48d2b4 | 0x48d2bb | 2 |
| 9 | 0x48d2bc | 0x48d347 | 35 |
| 10 | 0x48d348 | 0x48d353 | 3 |
| 11 | 0x48d354 | 0x48d393 | 16 |
| 12 | 0x48d394 | 0x48d3a3 | 4 |
| 13 | 0x48d3a4 | 0x48d3ab | 2 |
| 14 | 0x48d3ac | 0x48d3b3 | 2 |
| 15 | 0x48d3b4 | 0x48d3b7 | 1 |
| 16 | 0x48d3b8 | 0x48d3cb | 5 |
| 17 | 0x48d3cc | 0x48d3e7 | 7 |
| 18 | 0x48d3e8 | 0x48d3f7 | 4 |
| 19 | 0x48d3f8 | 0x48d3ff | 2 |
| 20 | 0x48d400 | 0x48d40b | 3 |
| 21 | 0x48d40c | 0x48d40f | 1 |
| 22 | 0x48d410 | 0x48d41b | 3 |
| 23 | 0x48d41c | 0x48d447 | 11 |
| 24 | 0x48d448 | 0x48d457 | 4 |
| 25 | 0x48d458 | 0x48d45b | 1 |
| 26 | 0x48d45c | 0x48d483 | 10 |
| 27 | 0x48d484 | 0x48d493 | 4 |
| 28 | 0x48d494 | 0x48d49f | 3 |
| 29 | 0x48d4a0 | 0x48d4a3 | 1 |
| 30 | 0x48d4a4 | 0x48d4a7 | 1 |
| 31 | 0x48d4a8 | 0x48d4b3 | 3 |
| 32 | 0x48d4b4 | 0x48d4bf | 3 |
| 33 | 0x48d4c0 | 0x48d4c7 | 2 |
| 34 | 0x48d4c8 | 0x48d4db | 5 |
| 35 | 0x48d4dc | 0x48d4e3 | 2 |
| 36 | 0x48d4e4 | 0x48d4f7 | 5 |
| 37 | 0x48d4f8 | 0x48d50b | 5 |
| 38 | 0x48d50c | 0x48d547 | 15 |
| 39 | 0x48d548 | 0x48d54f | 2 |
| 40 | 0x48d550 | 0x48d557 | 2 |
| 41 | 0x48d558 | 0x48d563 | 3 |
| 42 | 0x48d564 | 0x48d567 | 1 |
| 43 | 0x48d568 | 0x48d56b | 1 |
| 44 | 0x48d56c | 0x48d573 | 2 |
| 45 | 0x48d574 | 0x48d5a7 | 13 |
| 46 | 0x48d5a8 | 0x48d5af | 2 |
| 47 | 0x48d5b0 | 0x48d5bf | 4 |
| 48 | 0x48d5c0 | 0x48d5c3 | 1 |
| 49 | 0x48d5c4 | 0x48d5d7 | 5 |
| 50 | 0x48d5d8 | 0x48d5e7 | 4 |
| 51 | 0x48d5e8 | 0x48d5fb | 5 |
| 52 | 0x48d5fc | 0x48d613 | 6 |
| 53 | 0x48d614 | 0x48d67f | 27 |
| 54 | 0x48d680 | 0x48d687 | 2 |
| 55 | 0x48d688 | 0x48d68f | 2 |
| 56 | 0x48d690 | 0x48d6a7 | 6 |
| 57 | 0x48d6a8 | 0x48d6b7 | 4 |
| 58 | 0x48d6b8 | 0x48d6c3 | 3 |
| 59 | 0x48d6c4 | 0x48d6c7 | 1 |
| 60 | 0x48d6c8 | 0x48d6cf | 2 |
| 61 | 0x48d6d0 | 0x48d6d7 | 2 |
| 62 | 0x48d6d8 | 0x48d6e3 | 3 |
| 63 | 0x48d6e4 | 0x48d6e7 | 1 |
| 64 | 0x48d6e8 | 0x48d6eb | 1 |
| 65 | 0x48d6ec | 0x48d6f3 | 2 |
| 66 | 0x48d6f4 | 0x48d6fb | 2 |
| 67 | 0x48d6fc | 0x48d713 | 6 |
| 68 | 0x48d714 | 0x48d717 | 1 |
| 69 | 0x48d718 | 0x48d71b | 1 |
| 70 | 0x48d71c | 0x48d72b | 4 |
| 71 | 0x48d72c | 0x48d747 | 7 |
| 72 | 0x48d748 | 0x48d74f | 2 |
| 73 | 0x48d750 | 0x48d757 | 2 |
| 74 | 0x48d758 | 0x48d75b | 1 |
| 75 | 0x48d75c | 0x48d77b | 8 |
| 76 | 0x48d77c | 0x48d77f | 1 |
| 77 | 0x48d780 | 0x48d787 | 2 |
| 78 | 0x48d788 | 0x48d78b | 1 |
| 79 | 0x48d78c | 0x48d78f | 1 |
| 80 | 0x48d790 | 0x48d793 | 1 |
| 81 | 0x48d794 | 0x48d79f | 3 |
| 82 | 0x48d7a0 | 0x48d7cf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 18 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 29 | 33 |
| 33 | 34 |
| 33 | 35 |
| 27 | 36 |
| 36 | 37 |
| 37 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 41 | 50 |
| 40 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 51 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 63 | 68 |
| 62 | 69 |
| 68 | 70 |
| 63 | 71 |
| 71 | 72 |
| 62 | 73 |
| 62 | 74 |
| 74 | 75 |
| 62 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 63 | 80 |
| 80 | 81 |
| 62 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | repEntry | RwResEntry * |
| parameter | flags | typedef RwUInt32 dword |
| parameter | type | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0x100005f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000030f, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x329cd0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x329e60, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32fc70, 8) |
| call_arg | callee: (ram, 0x31f630, 8) |
| global_write | addr: (unique, 0x10000678, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000041f, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x31bdb0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomPipeRenderCB["CustomPipeRenderCB"]
    GetAtomicId_callee["GetAtomicId"]
    CustomPipeRenderCB -->|"call"| GetAtomicId_callee
    GetAtomicId_callee["GetAtomicId"]
    CustomPipeRenderCB -->|"call"| GetAtomicId_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_EnableAlphaModulate_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLLightsSetMaterialProperties_callee["_rwOpenGLLightsSetMaterialProperties"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLLightsSetMaterialProperties_callee
    emu_glDisable_callee["emu_glDisable"]
    CustomPipeRenderCB -->|"call"| emu_glDisable_callee
    emu_glColor4fv_callee["emu_glColor4fv"]
    CustomPipeRenderCB -->|"call"| emu_glColor4fv_callee
    None_callee[""]
    CustomPipeRenderCB -->|"call"| None_callee
    strstr_callee["strstr"]
    CustomPipeRenderCB -->|"call"| strstr_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    CustomPipeRenderCB -->|"call"| RwFrameGetLTM_callee
    SetReflMap_callee["SetReflMap"]
    CustomPipeRenderCB -->|"call"| SetReflMap_callee
    SetEnvMapTexture_callee["SetEnvMapTexture"]
    CustomPipeRenderCB -->|"call"| SetEnvMapTexture_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    CustomPipeRenderCB -->|"call"| DrawStored_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    ResetEnvMap_callee["ResetEnvMap"]
    CustomPipeRenderCB -->|"call"| ResetEnvMap_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x48d224` | No | Yes | GetAtomicId |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x48d230` | No | Yes | GetAtomicId |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x48d3c4` | No | Yes | emu_EnableAlphaModulate |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48d3d4` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` | `0x48d3f0` | No | Yes | _rwOpenGLLightsSetMaterialProperties |
| `emu_glDisable` | `—` | `0x3286d0` | `0x48d404` | No | Yes | emu_glDisable |
| `emu_glColor4fv` | `—` | `0x329e60` | `0x48d418` | No | Yes | emu_glColor4fv |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48d44c` | No | No |  |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x48d4d4` | No | Yes | strstr |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x48d534` | No | Yes | RwFrameGetLTM |
| `SetReflMap` | `—` | `0x32fc70` | `0x48d60c` | No | Yes | SetReflMap |
| `SetEnvMapTexture` | `—` | `0x31f630` | `0x48d67c` | No | Yes | SetEnvMapTexture |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x48d700` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48d70c` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48d724` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x48d74c` | No | Yes | DrawStored |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48d758` | No | Yes | emu_DisableAlphaModulate |
| `ResetEnvMap` | `—` | `0x31bdb0` | `0x48d77c` | No | Yes | ResetEnvMap |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48d790` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951048` | — | — | DATA | No | Yes |
| `0x870608` | — | — | INDIRECTION | No | Yes |
| `0x8aeee8` | — | — | DATA | No | Yes |
| `0x48d848` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | PARAM | No | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

