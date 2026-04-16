# Function: `CustomPipeRenderCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::CustomPipeRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bcf8` |
| **Signature** | `void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x48bcf8` .. `0x48bf4f` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:241
DWARF DIE: 4507be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bcf8
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void CustomPipeRenderCB(RwResEntry * repEntry, void * object, RwUInt8 type, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetSecondVertexColor @ 0x329ec0 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x329cd0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4fv @ 0x329e60 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: emu_SetEnvMap @ 0x329d80 | (global)
 * CALLEE: SetNormalMatrix @ 0x48c56c | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * CALLEE: emu_ResetEnvMap @ 0x3280b0 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: RwRenderState | RwRenderState
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: long * | long
 */

/* CustomBuildingDNPipeline.cpp:241
   DWARF DIE: 4507be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingDNPipeline::CustomPipeRenderCB
               (RwResEntry *repEntry,void *object,RwUInt8 type,RwUInt32 flags)

{
  RwReal RVar1;
  char cVar2;
  char cVar3;
  RwRenderState state;
  void *param;
  char *pcVar4;
  long *plVar5;
  RwTexture *pRVar6;
  RxOpenGLMeshInstanceData *this;
  void *param_00;
  short sVar7;
  byte bVar8;
  float fVar9;
  
                    /* Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  emu_SetSecondVertexColor('\x01',m_fDNBalanceParam);
  sVar7 = *(short *)((long)&repEntry[1].link.next + 2);
  if (sVar7 != 0) {
    this = (RxOpenGLMeshInstanceData *)((long)&repEntry[1].link.next + 4);
    do {
      while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * matColor@[???]
                       Unresolved local var: RwBool vertexAlphaEnabled@[???]
                       Unresolved local var: uint32 matPassMask@[???]
                       Unresolved local var: bool bUseEnvMap1@[???] */
        sVar7 = sVar7 + -1;
        bVar8 = (this->material->color).super_RwRGBA_Base.field_0.field_0.alpha;
        if ((this->vertexAlpha == 0) && (bVar8 == 0xff)) break;
        if (bVar8 != 0) {
          emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)bVar8 / 255.0)));
          param_00 = (void *)0x1;
          goto LAB_0048bdb8;
        }
joined_r0x0048bef4:
        this = this + 1;
        if (sVar7 == 0) goto LAB_0048bf20;
      }
      param_00 = (void *)0x0;
LAB_0048bdb8:
      _rwOpenGLSetRenderState(rwRENDERSTATEVERTEXALPHAENABLE,param_00);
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
                    /* Unresolved local var: uint32 passMask@[???] */
      RVar1 = (this->material->surfaceProps).specular;
      if (((uint)RVar1 & 1) != 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CustomEnvMapPipeMaterialData * pEnvMatData@[???]
                       Unresolved local var: RwV2d offset@[???]
                       Unresolved local var: RwTexture * pEnvTexture@[???] */
                    /* Begin: inline void SetEnvMapTexture(RwTexture * tex, float shininess, float
                       scaleX, float scaleY, RwV2d offset)
                       Unresolved local var: RwRaster * envMapRaster@[???] */
        pcVar4 = *(char **)((long)&this->material->texture +
                           (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset);
                    /* Begin: inline float GetfEnvScaleX(CustomEnvMapPipeMaterialData * this) */
        cVar2 = *pcVar4;
        plVar5 = *(long **)(pcVar4 + 8);
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
        bVar8 = pcVar4[4];
                    /* Begin: inline float GetfEnvScaleY(CustomEnvMapPipeMaterialData * this) */
        cVar3 = pcVar4[1];
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
        *(undefined1 *)((long)plVar5 + 0x61) = 0x11;
        fVar9 = (float)NEON_ucvtf((uint)bVar8);
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
        emu_SetEnvMap(*(void **)(*plVar5 + (long)RasterExtOffset),fVar9 * 0.003921569 * 1.5,0);
        SetNormalMatrix((float)(int)cVar2 * 0.125,(float)(int)cVar3 * 0.125,(RwV2d)0x0);
        doPop = 0;
      }
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RwTexture * matTexture@[???] */
      if (((flags & 0x84) == 0) || (pRVar6 = this->material->texture, pRVar6 == (RwTexture *)0x0)) {
        state = rwRENDERSTATETEXTURERASTER;
        param = (void *)0x0;
LAB_0048bebc:
        _rwOpenGLSetRenderState(state,param);
        RxOpenGLMeshInstanceData::DrawStored(this);
        if ((int)param_00 != 0) {
          emu_DisableAlphaModulate();
        }
                    /* Begin: inline void ResetEnvMap(void) */
        if ((((uint)RVar1 & 1) != 0) && (emu_ResetEnvMap(), (doPop & 1) == 0)) {
          emu_glPopMatrix();
          emu_glMatrixMode(0x1700);
        }
        goto joined_r0x0048bef4;
      }
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: RwRaster * matRaster@[???] */
      if ((pRVar6->raster->privateFlags & 1) == 0) {
        _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,pRVar6->raster);
        param = (void *)(ulong)(byte)pRVar6->filterAddressing;
        state = rwRENDERSTATETEXTUREFILTER;
        goto LAB_0048bebc;
      }
      if ((int)param_00 != 0) {
        emu_DisableAlphaModulate();
      }
      this = this + 1;
    } while (sVar7 != 0);
  }
LAB_0048bf20:
  emu_SetSecondVertexColor('\0',0.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48bd38` | **CALL** | `` | `(ram, 0x329ec0, 8), (const, 0x1, 1), (ram, 0x95ebbc, 4)` | Direct function call |
| 1 | `0x48bd38` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48bd38` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48bd38` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48bd38` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48bd38` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48bd38` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48bd3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x48bd3c` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x48bd3c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48bd3c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48bd3c` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x2, 8)` | Integer addition |
| 12 | `0x48bd3c` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 13 | `0x48bd3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 14 | `0x48bd40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x48bd40` | **CBRANCH** | `` | `(ram, 0x48bf20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48bd70` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x48bd70` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48bd70` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48bd70` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x48bd70` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 21 | `0x48bd70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 22 | `0x48bd74` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4018, 4), (const, 0x84, 4)` | Bitwise AND |
| 23 | `0x48bd80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x48bd80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x100001f6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (unique, 0x100001ff, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x48bd80` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (unique, 0x10000200, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (unique, 0x10000204, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (unique, 0x10000208, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (unique, 0x1000020c, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48bd80` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (unique, 0x10000210, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48bd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48bd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x48bd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x48bd88` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x40b8, 2), (const, 0xffff, 2)` | Integer addition |
| 36 | `0x48bd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x48bd8c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48bd8c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48bd8c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x48bd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000263, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48bd8c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x48bd90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x48bd90` | **CBRANCH** | `` | `(ram, 0x48bda4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x48bd94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 45 | `0x48bd98` | **CBRANCH** | `` | `(ram, 0x48bda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x48bd9c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x48bda0` | **BRANCH** | `` | `(ram, 0x48bdb8, 1)` | Unconditional jump to target address |
| 48 | `0x48bda4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x48bda4` | **CBRANCH** | `` | `(ram, 0x48befc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x48bda8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 51 | `0x48bda8` | **INT_ZEXT** | `(unique, 0x100000e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x48bdac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 53 | `0x48bdac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000026b, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x48bdac` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 55 | `0x48bdb0` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 56 | `0x48bdb0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000026f, 16)` | P-code operation |
| 57 | `0x48bdb0` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48bdb0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48bdb0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48bdb0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48bdb0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x48bdb0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48bdb0` | **CAST** | `(unique, 0x1000026f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 64 | `0x48bdb4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 65 | `0x48bdb8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x48bdb8` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48bdc0` | **CALL** | `` | `(ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8)` | Direct function call |
| 73 | `0x48bdc0` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48bdc0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48bdc0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48bdc0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48bdc0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48bdc0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48bdc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x48bdc8` | **CBRANCH** | `` | `(ram, 0x48bddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x48bdcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x48bdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x48bdd4` | **CALL** | `` | `(ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 84 | `0x48bdd4` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48bdd4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48bdd4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48bdd4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48bdd4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48bdd4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48bdd8` | **BRANCH** | `` | `(ram, 0x48be00, 1)` | Unconditional jump to target address |
| 91 | `0x48bde0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x48bde0` | **CBRANCH** | `` | `(ram, 0x48bdf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x48bde8` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 94 | `0x48bde8` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48bde8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48bde8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48bde8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48bde8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48bde8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48bdec` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x48bdf0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x48bdf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x48bdf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x48bdf0` | **CBRANCH** | `` | `(ram, 0x48be00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x48bdf0` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x48bdfc` | **CALL** | `` | `(ram, 0x329e60, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 112 | `0x48bdfc` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48bdfc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48bdfc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48bdfc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48bdfc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48bdfc` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48bdfc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x48be00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x48be00` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x48be00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x48be04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x48be04` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48be04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x48be08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x1000027f, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x48be08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x48be08` | **CBRANCH** | `` | `(ram, 0x48be84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x48be08` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 134 | `0x48be1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x48be20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x48be20` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48be20` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (register, 0x4048, 8)` | Integer addition |
| 138 | `0x48be20` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 139 | `0x48be20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 140 | `0x48be24` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 141 | `0x48be28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x48be28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 143 | `0x48be28` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 144 | `0x48be2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x48be2c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x48be30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x48be30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x48be34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 149 | `0x48be34` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 150 | `0x48be38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 151 | `0x48be3c` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x61, 8)` | Integer addition |
| 152 | `0x48be3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1)` | Store value to memory address |
| 153 | `0x48be3c` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x48be3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x48be3c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48be3c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x48be3c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48be3c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48be3c` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 160 | `0x48be3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 161 | `0x48be48` | **CALLOTHER** | `(unique, 0x100002ab, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 162 | `0x48be48` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x48be48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| 164 | `0x48be4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 165 | `0x48be50` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 166 | `0x48be54` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x48be58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 168 | `0x48be58` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 169 | `0x48be5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 170 | `0x48be60` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 171 | `0x48be64` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 172 | `0x48be64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x48be64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 174 | `0x48be68` | **CALL** | `` | `(ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 175 | `0x48be68` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x48be68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48be68` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x48be68` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48be68` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48be68` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x48be7c` | **CALL** | `` | `(ram, 0x48c56c, 8), (register, 0x5100, 4), (register, 0x5120, 4), (co...` | Direct function call |
| 182 | `0x48be7c` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x48be7c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48be7c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48be7c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x48be7c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x48be7c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x48be80` | **COPY** | `(ram, 0x9eabec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x48be84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x48be84` | **CBRANCH** | `` | `(ram, 0x48beb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x48be84` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x48be84` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x48be88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x48be88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x48be8c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 201 | `0x48be8c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x48be90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 203 | `0x48be90` | **CBRANCH** | `` | `(ram, 0x48beb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x48be94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 205 | `0x48be94` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x48be98` | **LOAD** | `(unique, 0x1000023d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x48be98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x48be9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dd, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 209 | `0x48be9c` | **CBRANCH** | `` | `(ram, 0x48bf0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x48be9c` | **INT_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x1000023d, 2), (const, 0x1, 2)` | Bitwise AND |
| 211 | `0x48bea4` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 212 | `0x48bea4` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48bea4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x48bea4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x48bea4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x48bea4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48bea4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x48bea8` | **LOAD** | `(unique, 0x1000023f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x48bea8` | **INT_ZEXT** | `(unique, 0x100002b7, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x48bea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x48bea8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000023f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x48bea8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 223 | `0x48beac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 224 | `0x48beb0` | **BRANCH** | `` | `(ram, 0x48bebc, 1)` | Unconditional jump to target address |
| 225 | `0x48beb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 226 | `0x48beb8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x48bebc` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 228 | `0x48bebc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x48bebc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x48bebc` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x48bebc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x48bebc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x48bebc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x48bebc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x48bebc` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x48bebc` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x48bec4` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x40a8, 8)` | Direct function call |
| 243 | `0x48bec4` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x48bec4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x48bec4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x48bec4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x48bec4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x48bec4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x48bec8` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x48becc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x48becc` | **CBRANCH** | `` | `(ram, 0x48bed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x48bed0` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 253 | `0x48bed0` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x48bed0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48bed0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48bed0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48bed0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x48bed0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48bed4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x100002bf, 4), (const, 0x1, 4)` | Bitwise AND |
| 260 | `0x48bed4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x48bed4` | **CBRANCH** | `` | `(ram, 0x48bef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x48bed4` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x48bed4` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 269 | `0x48bed8` | **CALL** | `` | `(ram, 0x3280b0, 8)` | Direct function call |
| 270 | `0x48bed8` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x48bed8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x48bed8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x48bed8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x48bed8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48bed8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x48bee0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x48bee0` | **CBRANCH** | `` | `(ram, 0x48bef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x48bee0` | **INT_AND** | `(unique, 0x100000de, 1)` | `(ram, 0x9eabec, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x48bee4` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 280 | `0x48bee4` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x48bee4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x48bee4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48bee4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48bee4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48bee4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48beec` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 287 | `0x48beec` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x48beec` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x48beec` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x48beec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x48beec` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48beec` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48bef4` | **INT_EQUAL** | `(unique, 0x100001fe, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 294 | `0x48bef4` | **CBRANCH** | `` | `(ram, 0x48bd80, 1), (unique, 0x100001fe, 1)` | Conditional branch based on boolean condition |
| 295 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x100001ff, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x48bef4` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x48bf0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x48bf0c` | **CBRANCH** | `` | `(ram, 0x48bf14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x48bf10` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 304 | `0x48bf10` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x48bf10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x48bf10` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x48bf10` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x48bf10` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x48bf10` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x48bf14` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x48bf14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x48bf1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 318 | `0x48bf1c` | **CBRANCH** | `` | `(ram, 0x48bd80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (unique, 0x100001ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (unique, 0x10000200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (unique, 0x10000204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x48bf20` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x10000210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x48bf4c` | **CALL** | `` | `(ram, 0x329ec0, 8), (const, 0x0, 1), (const, 0x0, 4)` | Direct function call |
| 326 | `0x48bf4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 327 | `0x48bf4c` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x48bf4c` | **COPY** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1)` | Direct copy/assignment of a value |
| 329 | `0x48bf4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x48bf4c` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 331 | `0x48bf4c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x48bf4c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 333 | `0x48bf4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x48bf4c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 335 | `0x48bf4c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x48bf4c` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 337 | `0x48bf4c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x48bf4c` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar4 | (register, 0x4040, 8) | ? | — | 189 | 201 | 12 |
| param | (register, 0x4008, 8) | ? | — | 304 | 946 | 642 |
| param | (register, 0x4008, 8) | ? | — | 946 | 3104 | 2158 |
| param | (register, 0x4008, 8) | ? | — | 437 | 946 | 509 |
| object | (register, 0x4008, 8) | ? | — | — | — | — |
| state | (register, 0x4000, 4) | ? | — | 304 | 2291 | 1987 |
| state | (register, 0x4000, 4) | ? | — | 2289 | 2291 | 2 |
| state | (register, 0x4000, 4) | ? | — | 2290 | 2291 | 1 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 202 | 1013 | 811 |
| repEntry | (register, 0x4000, 8) | ? | — | 3030 | 3033 | 3 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 191 | 1052 | 861 |
| flags | (register, 0x4018, 4) | ? | — | 114 | 449 | 335 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 169 | 3105 | 2936 |
| type | (register, 0x4010, 1) | ? | — | — | — | — |
| fVar9 | (register, 0x5000, 4) | ? | — | 218 | 3102 | 2884 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 130 | 2870 | 2740 |
| bVar8 | (register, 0x5000, 1) | ? | — | 196 | 1175 | 979 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 70 | 2863 | 2793 |
| sVar7 | (unique, 0x78c00, 2) | ? | — | 341 | 2864 | 2523 |
| sVar7 | (register, 0x40b8, 2) | ? | — | 2863 | 2864 | 1 |
| param_00 | (register, 0x40b0, 8) | ? | — | 154 | 2292 | 2138 |
| param_00 | (register, 0x40b0, 8) | ? | — | 147 | 1146 | 999 |
| param_00 | (register, 0x40b0, 8) | ? | — | 474 | 1146 | 672 |
| this | (unique, 0x23700, 8) | ? | — | 1143 | 3092 | 1949 |
| this | (unique, 0x23700, 8) | ? | — | 1143 | 3051 | 1908 |
| this | (unique, 0x100001f6, 8) | ? | — | 1143 | 3049 | 1906 |
| this | (register, 0x40a8, 8) | ? | — | 307 | 3051 | 2744 |
| pRVar6 | (register, 0x40a0, 8) | ? | — | 282 | 3066 | 2784 |
| plVar5 | (register, 0x4050, 8) | ? | — | 194 | 3100 | 2906 |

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
| param | (register, 0x4008, 8) | 0x48bebc | CALL@0x48bebc |
| state | (register, 0x4000, 4) | 0x48bebc | CALL@0x48bebc |
| sVar7 | (register, 0x40b8, 2) | 0x48bd80 | INT_ADD@0x48bd88 |
| param_00 | (register, 0x40b0, 8) | 0x48bdb8 | CALL@0x48bdc0, SUBPIECE@0x48be84 |
| this | (register, 0x40a8, 8) | 0x48bd80 | PTRSUB@0x48bd80, PTRSUB@0x48bd84, PTRSUB@0x48bdcc, PTRSUB@0x48be00, PTRSUB@0x48be88, PT... |

### SSA Def-Use Graph

Nodes: 29 | Edges: 76

## Decompiler AST

Nodes: 709 | Edges: 708

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bcf8 | — |
| block_1 | BlockNode | B1 | 0x48bd44 | — |
| block_2 | BlockNode | B2 | 0x48bd80 | — |
| block_3 | BlockNode | B3 | 0x48bd94 | — |
| block_4 | BlockNode | B4 | 0x48bda4 | — |
| block_5 | BlockNode | B5 | 0x48bda8 | — |
| block_6 | BlockNode | B6 | 0x48bd9c | — |
| block_7 | BlockNode | B7 | 0x48bdb8 | — |
| block_8 | BlockNode | B8 | 0x48bddc | — |
| block_9 | BlockNode | B9 | 0x48bde4 | — |
| block_10 | BlockNode | B10 | 0x48bdf0 | — |
| block_11 | BlockNode | B11 | 0x48bdf4 | — |
| block_12 | BlockNode | B12 | 0x48bdcc | — |
| block_13 | BlockNode | B13 | 0x48be00 | — |
| block_14 | BlockNode | B14 | 0x48be0c | — |
| block_15 | BlockNode | B15 | 0x48be84 | — |
| block_16 | BlockNode | B16 | 0x48be88 | — |
| block_17 | BlockNode | B17 | 0x48beb4 | — |
| block_18 | BlockNode | B18 | 0x48be94 | — |
| block_19 | BlockNode | B19 | 0x48bf0c | — |
| block_20 | BlockNode | B20 | 0x48bf10 | — |
| block_21 | BlockNode | B21 | 0x48bf14 | — |
| block_22 | BlockNode | B22 | 0x48bea0 | — |
| block_23 | BlockNode | B23 | 0x48bebc | — |
| block_24 | BlockNode | B24 | 0x48bed0 | — |
| block_25 | BlockNode | B25 | 0x48bed4 | — |
| block_26 | BlockNode | B26 | 0x48bed8 | — |
| block_27 | BlockNode | B27 | 0x48bee4 | — |
| block_28 | BlockNode | B28 | 0x48bef4 | — |
| block_29 | BlockNode | B29 | 0x48bf20 | — |
| stmt_0 | StmtNode | call | 0x48bd38 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ec0, 8), (const, 0x1, 1), (ram, 0x95ebbc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48bd38 | 1 |
| expr_3 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x44, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48bd38 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x44, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48bd38 | 3 |
| expr_7 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x44, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48bd38 | 4 |
| expr_9 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x44, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48bd38 | 5 |
| expr_11 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48bd38 | 6 |
| expr_13 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | load | 0x48bd3c | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48bd3c | 8 |
| expr_17 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48bd3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48bd3c | 10 |
| expr_21 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48bd3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48bd3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48bd3c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48bd40 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x48bd40 | 15 |
| expr_31 | ExprNode | None (ram, 0x48bf20, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x48bd70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48bd70 | 17 |
| expr_35 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48bd70 | 18 |
| expr_37 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48bd70 | 19 |
| expr_39 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48bd70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001be, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48bd70 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48bd74 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (register, 0x4018, 4), (const, 0x84, 4) | — | — |
| stmt_46 | StmtNode | load | 0x48bd80 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48bd80 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x100001f6, 8), (unique,... | — | — |
| stmt_50 | StmtNode | assignment | 0x48bd80 | 25 |
| expr_51 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (unique, 0x100001ff, 1), (ram, 0x9eabe... | — | — |
| stmt_52 | StmtNode | assignment | 0x48bd80 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x48bd80 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (unique, 0x10000200, 4), (ram, 0x95ebb... | — | — |
| stmt_56 | StmtNode | assignment | 0x48bd80 | 28 |
| expr_57 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (unique, 0x10000204, 4), (ram, 0x95ebc... | — | — |
| stmt_58 | StmtNode | assignment | 0x48bd80 | 29 |
| expr_59 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (unique, 0x10000208, 4), (ram, 0x99010... | — | — |
| stmt_60 | StmtNode | assignment | 0x48bd80 | 30 |
| expr_61 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (unique, 0x1000020c, 4), (ram, 0x99b2e... | — | — |
| stmt_62 | StmtNode | assignment | 0x48bd80 | 31 |
| expr_63 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (unique, 0x10000210, 4), (ram, 0x99b2e... | — | — |
| stmt_64 | StmtNode | assignment | 0x48bd80 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | load | 0x48bd84 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48bd84 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48bd88 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 2) (register, 0x40b8, 2), (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | load | 0x48bd8c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48bd8c | 37 |
| expr_75 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48bd8c | 38 |
| expr_77 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48bd8c | 39 |
| expr_79 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48bd8c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000263, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48bd8c | 41 |
| expr_83 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000214, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48bd90 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x48bd90 | 43 |
| expr_87 | ExprNode | None (ram, 0x48bda4, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48bd94 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x48bd98 | 45 |
| expr_91 | ExprNode | None (ram, 0x48bda4, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48bd9c | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x48bda0 | 47 |
| expr_95 | ExprNode | None (ram, 0x48bdb8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x48bda4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x48bda4 | 49 |
| expr_99 | ExprNode | None (ram, 0x48befc, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48bda8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48bda8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x48bdac | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48bdac | 53 |
| expr_107 | ExprNode | (register, 0x5000, 16) (unique, 0x1000026b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48bdac | 54 |
| expr_109 | ExprNode | (unique, 0x1000026b, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x48bdb0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48bdb0 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000026f, 16) | — | — |
| stmt_114 | StmtNode | assignment | 0x48bdb0 | 57 |
| expr_115 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x1d9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48bdb0 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1d9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48bdb0 | 59 |
| expr_119 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x1d9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48bdb0 | 60 |
| expr_121 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1d9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48bdb0 | 61 |
| expr_123 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48bdb0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x1d9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48bdb0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000026f, 16) (register, 0x5000, 16) | — | — |
| stmt_128 | StmtNode | assignment | 0x48bdb4 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48bdb8 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48bdb8 | 66 |
| expr_133 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48bdb8 | 67 |
| expr_135 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48bdb8 | 68 |
| expr_137 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48bdb8 | 69 |
| expr_139 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48bdb8 | 70 |
| expr_141 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48bdb8 | 71 |
| expr_143 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_144 | StmtNode | call | 0x48bdc0 | 72 |
| expr_145 | ExprNode | None (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48bdc0 | 73 |
| expr_147 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48bdc0 | 74 |
| expr_149 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x9a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48bdc0 | 75 |
| expr_151 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x9a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48bdc0 | 76 |
| expr_153 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48bdc0 | 77 |
| expr_155 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48bdc0 | 78 |
| expr_157 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48bdc8 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x48bdc8 | 80 |
| expr_161 | ExprNode | None (ram, 0x48bddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | load | 0x48bdcc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48bdcc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_166 | StmtNode | call | 0x48bdd4 | 83 |
| expr_167 | ExprNode | None (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48bdd4 | 84 |
| expr_169 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0xa4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48bdd4 | 85 |
| expr_171 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xa4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48bdd4 | 86 |
| expr_173 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xa4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48bdd4 | 87 |
| expr_175 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48bdd4 | 88 |
| expr_177 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48bdd4 | 89 |
| expr_179 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xa4, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x48bdd8 | 90 |
| expr_181 | ExprNode | None (ram, 0x48be00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x48bde0 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x48bde0 | 92 |
| expr_185 | ExprNode | None (ram, 0x48bdf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x48bde8 | 93 |
| expr_187 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48bde8 | 94 |
| expr_189 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x1bd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48bde8 | 95 |
| expr_191 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1bd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48bde8 | 96 |
| expr_193 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x1bd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48bde8 | 97 |
| expr_195 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1bd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48bde8 | 98 |
| expr_197 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x1bd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48bde8 | 99 |
| expr_199 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x1bd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48bdec | 100 |
| expr_201 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48bdf0 | 101 |
| expr_203 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48bdf0 | 102 |
| expr_205 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48bdf0 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x48bdf0 | 104 |
| expr_209 | ExprNode | None (ram, 0x48be00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48bdf0 | 105 |
| expr_211 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x48bdf0 | 106 |
| expr_213 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48bdf0 | 107 |
| expr_215 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48bdf0 | 108 |
| expr_217 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48bdf0 | 109 |
| expr_219 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48bdf0 | 110 |
| expr_221 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_222 | StmtNode | call | 0x48bdfc | 111 |
| expr_223 | ExprNode | None (ram, 0x329e60, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48bdfc | 112 |
| expr_225 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x1ca, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48bdfc | 113 |
| expr_227 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1ca, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48bdfc | 114 |
| expr_229 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x1ca, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48bdfc | 115 |
| expr_231 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1ca, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48bdfc | 116 |
| expr_233 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x1ca, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48bdfc | 117 |
| expr_235 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x1ca, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48bdfc | 118 |
| expr_237 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x48be00 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48be00 | 120 |
| expr_241 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x48be00 | 121 |
| expr_243 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48be00 | 122 |
| expr_245 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48be00 | 123 |
| expr_247 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48be00 | 124 |
| expr_249 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48be00 | 125 |
| expr_251 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48be00 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | load | 0x48be04 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48be04 | 128 |
| expr_257 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48be04 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48be08 | 130 |
| expr_261 | ExprNode | (unique, 0x30a00, 4) (unique, 0x1000027f, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48be08 | 131 |
| expr_263 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x48be08 | 132 |
| expr_265 | ExprNode | None (ram, 0x48be84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x48be08 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48be1c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_270 | StmtNode | load | 0x48be20 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48be20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48be20 | 137 |
| expr_275 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48be20 | 138 |
| expr_277 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000168, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48be20 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_280 | StmtNode | load | 0x48be24 | 140 |
| expr_281 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48be28 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | load | 0x48be28 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48be28 | 143 |
| expr_287 | ExprNode | (unique, 0x10000293, 8) (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x48be2c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x48be2c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x48be30 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x48be30 | 147 |
| expr_295 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48be34 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48be34 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x48be38 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48be3c | 151 |
| expr_303 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x61, 8) | — | — |
| stmt_304 | StmtNode | store | 0x48be3c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x48be3c | 153 |
| expr_307 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0xd5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48be3c | 154 |
| expr_309 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xd5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48be3c | 155 |
| expr_311 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xd5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48be3c | 156 |
| expr_313 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48be3c | 157 |
| expr_315 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xd5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48be3c | 158 |
| expr_317 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xd5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48be3c | 159 |
| expr_319 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4050, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x48be3c | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_322 | StmtNode | call | 0x48be48 | 161 |
| expr_323 | ExprNode | (unique, 0x100002ab, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48be48 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x48be48 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48be4c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x48be50 | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48be54 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (ram, 0x990108, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x48be58 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48be58 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x48be5c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48be60 | 170 |
| expr_341 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x48be64 | 171 |
| expr_343 | ExprNode | (unique, 0x100002af, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_344 | StmtNode | load | 0x48be64 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48be64 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002af, 8) | — | — |
| stmt_348 | StmtNode | call | 0x48be68 | 174 |
| expr_349 | ExprNode | None (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_350 | StmtNode | assignment | 0x48be68 | 175 |
| expr_351 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0xfc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48be68 | 176 |
| expr_353 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xfc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48be68 | 177 |
| expr_355 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xfc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48be68 | 178 |
| expr_357 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xfc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48be68 | 179 |
| expr_359 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xfc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48be68 | 180 |
| expr_361 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xfc, 4) | — | — |
| stmt_362 | StmtNode | call | 0x48be7c | 181 |
| expr_363 | ExprNode | None (ram, 0x48c56c, 8), (register, 0x5100, 4), (register, 0x5120, 4), (const... | — | — |
| stmt_364 | StmtNode | assignment | 0x48be7c | 182 |
| expr_365 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48be7c | 183 |
| expr_367 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x110, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48be7c | 184 |
| expr_369 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x110, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48be7c | 185 |
| expr_371 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x110, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48be7c | 186 |
| expr_373 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x110, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x48be7c | 187 |
| expr_375 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x110, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x48be80 | 188 |
| expr_377 | ExprNode | (ram, 0x9eabec, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x48be84 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x48be84 | 190 |
| expr_381 | ExprNode | None (ram, 0x48beb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x48be84 | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48be84 | 192 |
| expr_385 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x48be84 | 193 |
| expr_387 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48be84 | 194 |
| expr_389 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48be84 | 195 |
| expr_391 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48be84 | 196 |
| expr_393 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48be84 | 197 |
| expr_395 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_396 | StmtNode | load | 0x48be88 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48be88 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_400 | StmtNode | load | 0x48be8c | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48be8c | 201 |
| expr_403 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x48be90 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x48be90 | 203 |
| expr_407 | ExprNode | None (ram, 0x48beb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | load | 0x48be94 | 204 |
| expr_409 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x48be94 | 205 |
| expr_411 | ExprNode | (unique, 0x100001e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x48be98 | 206 |
| expr_413 | ExprNode | (unique, 0x1000023d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x48be98 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x48be9c | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dd, 1), (const, 0x0, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x48be9c | 209 |
| expr_419 | ExprNode | None (ram, 0x48bf0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x48be9c | 210 |
| expr_421 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x1000023d, 2), (const, 0x1, 2) | — | — |
| stmt_422 | StmtNode | call | 0x48bea4 | 211 |
| expr_423 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x48bea4 | 212 |
| expr_425 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x129, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48bea4 | 213 |
| expr_427 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x129, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48bea4 | 214 |
| expr_429 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x129, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x48bea4 | 215 |
| expr_431 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x129, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48bea4 | 216 |
| expr_433 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x129, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x48bea4 | 217 |
| expr_435 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x129, 4) | — | — |
| stmt_436 | StmtNode | load | 0x48bea8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000023f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x48bea8 | 219 |
| expr_439 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x48bea8 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x48bea8 | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000023f, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48bea8 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x48beac | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x48beb0 | 224 |
| expr_449 | ExprNode | None (ram, 0x48bebc, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x48beb4 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x48beb8 | 226 |
| expr_453 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | call | 0x48bebc | 227 |
| expr_455 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x48bebc | 228 |
| expr_457 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x48bebc | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x48bebc | 230 |
| expr_461 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x130, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48bebc | 231 |
| expr_463 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x48bebc | 232 |
| expr_465 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x130, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x48bebc | 233 |
| expr_467 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x48bebc | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48bd38 | (ram, 0x329ec0, 8)((const, 0x1, 1), (ram, 0x95ebbc, 4)) |  | (ram, 0x329ec0, 8), (const, 0x1, 1), (ram, 0x95ebbc, 4) | inferred |
| 1 | 0x48bd38 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x44, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x44, 4) | inferred |
| 2 | 0x48bd38 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x44, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x44, 4) | inferred |
| 3 | 0x48bd38 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x44, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x44, 4) | inferred |
| 4 | 0x48bd38 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x44, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x44, 4) | inferred |
| 5 | 0x48bd38 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x44, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x44, 4) | inferred |
| 6 | 0x48bd38 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x44, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x44, 4) | inferred |
| 7 | 0x48bd3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x48bd3c | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 9 | 0x48bd3c | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48bd3c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48bd3c | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x2, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x2, 8) | exact |
| 12 | 0x48bd3c | (unique, 0x10000243, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001ae, 8) | inferred |
| 13 | 0x48bd3c | (unique, 0xbe00, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024b, 8) | inferred |
| 14 | 0x48bd40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x48bd40 | if ((unique, 0x31500, 1)) goto (ram, 0x48bf20, 1) |  | (ram, 0x48bf20, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x48bd70 | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 17 | 0x48bd70 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48bd70 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48bd70 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x4, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | exact |
| 20 | 0x48bd70 | (unique, 0x10000253, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001be, 8) | inferred |
| 21 | 0x48bd70 | (unique, 0x23700, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025b, 8) | inferred |
| 22 | 0x48bd74 | (unique, 0x24900, 4) = int_and((register, 0x4018, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4018, 4), (const, 0x84, 4) | inferred |
| 23 | 0x48bd80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x48bd80 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x100001f6, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x100001f6, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x48bd80 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (unique, 0x100001ff, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (unique, 0x100001ff, 1), (ram, 0x9eabec, 1) | inferred |
| 26 | 0x48bd80 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2) | inferred |
| 27 | 0x48bd80 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (unique, 0x10000200, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (unique, 0x10000200, 4), (ram, 0x95ebbc, 4) | inferred |
| 28 | 0x48bd80 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (unique, 0x10000204, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (unique, 0x10000204, 4), (ram, 0x95ebc0, 4) | inferred |
| 29 | 0x48bd80 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (unique, 0x10000208, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (unique, 0x10000208, 4), (ram, 0x990108, 4) | inferred |
| 30 | 0x48bd80 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (unique, 0x1000020c, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (unique, 0x1000020c, 4), (ram, 0x99b2e0, 4) | inferred |
| 31 | 0x48bd80 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (unique, 0x10000210, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (unique, 0x10000210, 4), (ram, 0x99b2e4, 4) | inferred |
| 32 | 0x48bd80 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 33 | 0x48bd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x48bd84 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 35 | 0x48bd88 | (unique, 0x78c00, 2) = (register, 0x40b8, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x40b8, 2), (const, 0xffff, 2) | exact |
| 36 | 0x48bd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x48bd8c | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 38 | 0x48bd8c | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 39 | 0x48bd8c | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 40 | 0x48bd8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000263, 8), (const, 0x3, 8) | inferred |
| 41 | 0x48bd8c | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 4)) | (unique, 0x10000263, 8) | (unique, 0x10000214, 8), (const, 0x0, 4) | inferred |
| 42 | 0x48bd90 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x48bd90 | if ((unique, 0x31300, 1)) goto (ram, 0x48bda4, 1) |  | (ram, 0x48bda4, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x48bd94 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 45 | 0x48bd98 | if ((register, 0x108, 1)) goto (ram, 0x48bda4, 1) |  | (ram, 0x48bda4, 1), (register, 0x108, 1) | inferred |
| 46 | 0x48bd9c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x48bda0 | branch((ram, 0x48bdb8, 1)) |  | (ram, 0x48bdb8, 1) | inferred |
| 48 | 0x48bda4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x48bda4 | if ((unique, 0x31500, 1)) goto (ram, 0x48befc, 1) |  | (ram, 0x48befc, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x48bda8 | (register, 0x5000, 4) = int2float((unique, 0x100000e0, 4)) | (register, 0x5000, 4) | (unique, 0x100000e0, 4) | inferred |
| 51 | 0x48bda8 | (unique, 0x100000e0, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000e0, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x48bdac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 53 | 0x48bdac | (register, 0x5000, 16) = int_zext((unique, 0x1000026b, 4)) | (register, 0x5000, 16) | (unique, 0x1000026b, 4) | inferred |
| 54 | 0x48bdac | (unique, 0x1000026b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000026b, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x48bdb0 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 56 | 0x48bdb0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000026f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000026f, 16) | inferred |
| 57 | 0x48bdb0 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1d9, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1d9, 4) | inferred |
| 58 | 0x48bdb0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1d9, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1d9, 4) | inferred |
| 59 | 0x48bdb0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1d9, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1d9, 4) | inferred |
| 60 | 0x48bdb0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1d9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1d9, 4) | inferred |
| 61 | 0x48bdb0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1d9, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1d9, 4) | inferred |
| 62 | 0x48bdb0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1d9, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1d9, 4) | inferred |
| 63 | 0x48bdb0 | (unique, 0x1000026f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000026f, 16) | (register, 0x5000, 16) | inferred |
| 64 | 0x48bdb4 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 65 | 0x48bdb8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 66 | 0x48bdb8 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 67 | 0x48bdb8 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 68 | 0x48bdb8 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 69 | 0x48bdb8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 70 | 0x48bdb8 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 71 | 0x48bdb8 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 72 | 0x48bdc0 | (ram, 0x327dd0, 8)((const, 0xc, 4), (register, 0x40b0, 8)) |  | (ram, 0x327dd0, 8), (const, 0xc, 4), (register, 0x40b0, 8) | inferred |
| 73 | 0x48bdc0 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x9a, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x9a, 4) | inferred |
| 74 | 0x48bdc0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x9a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x9a, 4) | inferred |
| 75 | 0x48bdc0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x9a, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x9a, 4) | inferred |
| 76 | 0x48bdc0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x9a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x9a, 4) | inferred |
| 77 | 0x48bdc0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x9a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x9a, 4) | inferred |
| 78 | 0x48bdc0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x9a, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x9a, 4) | inferred |
| 79 | 0x48bdc8 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 80 | 0x48bdc8 | if ((unique, 0x31500, 1)) goto (ram, 0x48bddc, 1) |  | (ram, 0x48bddc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x48bdcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x48bdcc | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 83 | 0x48bdd4 | (ram, 0x329cd0, 8)((register, 0x4000, 8), (register, 0x4018, 4)) |  | (ram, 0x329cd0, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 84 | 0x48bdd4 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0xa4, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0xa4, 4) | inferred |
| 85 | 0x48bdd4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xa4, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xa4, 4) | inferred |
| 86 | 0x48bdd4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xa4, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xa4, 4) | inferred |
| 87 | 0x48bdd4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa4, 4) | inferred |
| 88 | 0x48bdd4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xa4, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xa4, 4) | inferred |
| 89 | 0x48bdd4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xa4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xa4, 4) | inferred |
| 90 | 0x48bdd8 | branch((ram, 0x48be00, 1)) |  | (ram, 0x48be00, 1) | inferred |
| 91 | 0x48bde0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 92 | 0x48bde0 | if ((unique, 0x31500, 1)) goto (ram, 0x48bdf0, 1) |  | (ram, 0x48bdf0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x48bde8 | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 94 | 0x48bde8 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1bd, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1bd, 4) | inferred |
| 95 | 0x48bde8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1bd, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1bd, 4) | inferred |
| 96 | 0x48bde8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1bd, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1bd, 4) | inferred |
| 97 | 0x48bde8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1bd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1bd, 4) | inferred |
| 98 | 0x48bde8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1bd, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1bd, 4) | inferred |
| 99 | 0x48bde8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1bd, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1bd, 4) | inferred |
| 100 | 0x48bdec | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x48bdf0 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 102 | 0x48bdf0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 103 | 0x48bdf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x48bdf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48be00, 1) |  | (ram, 0x48be00, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x48bdf0 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 106 | 0x48bdf0 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 107 | 0x48bdf0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 108 | 0x48bdf0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 109 | 0x48bdf0 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 110 | 0x48bdf0 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 111 | 0x48bdfc | (ram, 0x329e60, 8)((unique, 0x100000f0, 8)) |  | (ram, 0x329e60, 8), (unique, 0x100000f0, 8) | inferred |
| 112 | 0x48bdfc | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1ca, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1ca, 4) | inferred |
| 113 | 0x48bdfc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1ca, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1ca, 4) | inferred |
| 114 | 0x48bdfc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1ca, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1ca, 4) | inferred |
| 115 | 0x48bdfc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1ca, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1ca, 4) | inferred |
| 116 | 0x48bdfc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1ca, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1ca, 4) | inferred |
| 117 | 0x48bdfc | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1ca, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1ca, 4) | inferred |
| 118 | 0x48bdfc | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 119 | 0x48be00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x48be00 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 121 | 0x48be00 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 122 | 0x48be00 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 123 | 0x48be00 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 124 | 0x48be00 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 125 | 0x48be00 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 126 | 0x48be00 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 127 | 0x48be04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x48be04 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 129 | 0x48be04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 130 | 0x48be08 | (unique, 0x30a00, 4) = int_and((unique, 0x1000027f, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x1000027f, 4), (const, 0x1, 4) | inferred |
| 131 | 0x48be08 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x48be08 | if ((unique, 0x30c00, 1)) goto (ram, 0x48be84, 1) |  | (ram, 0x48be84, 1), (unique, 0x30c00, 1) | inferred |
| 133 | 0x48be08 | (unique, 0x1000027f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000027f, 4) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x48be1c | (register, 0x4048, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc0, 4) | inferred |
| 135 | 0x48be20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x48be20 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x48be20 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (register, 0x4048, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (register, 0x4048, 8) | exact |
| 138 | 0x48be20 | (unique, 0x10000283, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000168, 8) | inferred |
| 139 | 0x48be20 | (unique, 0xe300, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028b, 8) | inferred |
| 140 | 0x48be24 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 141 | 0x48be28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 142 | 0x48be28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 143 | 0x48be28 | (unique, 0x10000293, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000293, 8) | (unique, 0xc200, 8) | inferred |
| 144 | 0x48be2c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 145 | 0x48be2c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x48be30 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x48be30 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x48be34 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 149 | 0x48be34 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 150 | 0x48be38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 151 | 0x48be3c | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x61, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x61, 8) | exact |
| 152 | 0x48be3c | *((unique, 0xbc00, 8)) = (const, 0x11, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1) | exact |
| 153 | 0x48be3c | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0xd5, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0xd5, 4) | inferred |
| 154 | 0x48be3c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xd5, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xd5, 4) | inferred |
| 155 | 0x48be3c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xd5, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xd5, 4) | inferred |
| 156 | 0x48be3c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd5, 4) | inferred |
| 157 | 0x48be3c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xd5, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xd5, 4) | inferred |
| 158 | 0x48be3c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xd5, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xd5, 4) | inferred |
| 159 | 0x48be3c | (unique, 0x1000029b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000029b, 8) | (register, 0x4050, 8) | inferred |
| 160 | 0x48be3c | (unique, 0xbc00, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a3, 8) | inferred |
| 161 | 0x48be48 | (unique, 0x100002ab, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002ab, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x48be48 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 163 | 0x48be48 | (register, 0x5000, 4) = cast((unique, 0x100002ab, 4)) | (register, 0x5000, 4) | (unique, 0x100002ab, 4) | inferred |
| 164 | 0x48be4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 165 | 0x48be50 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 166 | 0x48be54 | (register, 0x4050, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4050, 8) | (ram, 0x990108, 4) | inferred |
| 167 | 0x48be58 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 168 | 0x48be58 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 169 | 0x48be5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 170 | 0x48be60 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 171 | 0x48be64 | (unique, 0x100002af, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x100002af, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 172 | 0x48be64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x48be64 | (unique, 0xe300, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xe300, 8) | (unique, 0x100002af, 8) | inferred |
| 174 | 0x48be68 | (ram, 0x329d80, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 175 | 0x48be68 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0xfc, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0xfc, 4) | inferred |
| 176 | 0x48be68 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xfc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xfc, 4) | inferred |
| 177 | 0x48be68 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xfc, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xfc, 4) | inferred |
| 178 | 0x48be68 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xfc, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xfc, 4) | inferred |
| 179 | 0x48be68 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xfc, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xfc, 4) | inferred |
| 180 | 0x48be68 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xfc, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xfc, 4) | inferred |
| 181 | 0x48be7c | (ram, 0x48c56c, 8)((register, 0x5100, 4), (register, 0x5120, 4), (const, 0x0, 8)) |  | (ram, 0x48c56c, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 182 | 0x48be7c | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x110, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x110, 4) | inferred |
| 183 | 0x48be7c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x110, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x110, 4) | inferred |
| 184 | 0x48be7c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x110, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x110, 4) | inferred |
| 185 | 0x48be7c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x110, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x110, 4) | inferred |
| 186 | 0x48be7c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x110, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x110, 4) | inferred |
| 187 | 0x48be7c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x110, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x110, 4) | inferred |
| 188 | 0x48be80 | (ram, 0x9eabec, 1) = copy((const, 0x0, 1)) | (ram, 0x9eabec, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x48be84 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 190 | 0x48be84 | if ((unique, 0x31500, 1)) goto (ram, 0x48beb4, 1) |  | (ram, 0x48beb4, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x48be84 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 192 | 0x48be84 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 193 | 0x48be84 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 194 | 0x48be84 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 195 | 0x48be84 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 196 | 0x48be84 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 197 | 0x48be84 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 198 | 0x48be88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x48be88 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 200 | 0x48be8c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 201 | 0x48be8c | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x48be90 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 203 | 0x48be90 | if ((unique, 0x31600, 1)) goto (ram, 0x48beb4, 1) |  | (ram, 0x48beb4, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x48be94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 205 | 0x48be94 | (unique, 0x100001e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x48be98 | (unique, 0x1000023d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000023d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x48be98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 208 | 0x48be9c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000dd, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000dd, 1), (const, 0x0, 2) | inferred |
| 209 | 0x48be9c | if ((unique, 0x30c00, 1)) goto (ram, 0x48bf0c, 1) |  | (ram, 0x48bf0c, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x48be9c | (unique, 0x100000dd, 1) = int_and((unique, 0x1000023d, 2), (const, 0x1, 2)) | (unique, 0x100000dd, 1) | (unique, 0x1000023d, 2), (const, 0x1, 2) | inferred |
| 211 | 0x48bea4 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 212 | 0x48bea4 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x129, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x129, 4) | inferred |
| 213 | 0x48bea4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x129, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x129, 4) | inferred |
| 214 | 0x48bea4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x129, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x129, 4) | inferred |
| 215 | 0x48bea4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x129, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x129, 4) | inferred |
| 216 | 0x48bea4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x129, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x129, 4) | inferred |
| 217 | 0x48bea4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x129, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x129, 4) | inferred |
| 218 | 0x48bea8 | (unique, 0x1000023f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x48bea8 | (unique, 0x100002b7, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100002b7, 8) | (unique, 0x4a100, 1) | inferred |
| 220 | 0x48bea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 221 | 0x48bea8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000023f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000023f, 4), (const, 0x0, 4) | inferred |
| 222 | 0x48bea8 | (register, 0x4008, 8) = cast((unique, 0x100002b7, 8)) | (register, 0x4008, 8) | (unique, 0x100002b7, 8) | inferred |
| 223 | 0x48beac | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 224 | 0x48beb0 | branch((ram, 0x48bebc, 1)) |  | (ram, 0x48bebc, 1) | inferred |
| 225 | 0x48beb4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 226 | 0x48beb8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x48bebc | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 228 | 0x48bebc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x48bebc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 230 | 0x48bebc | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x130, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x130, 4) | inferred |
| 231 | 0x48bebc | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 232 | 0x48bebc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x130, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x130, 4) | inferred |
| 233 | 0x48bebc | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 234 | 0x48bebc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x130, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x130, 4) | inferred |
| 235 | 0x48bebc | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 236 | 0x48bebc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x130, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x130, 4) | inferred |
| 237 | 0x48bebc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 238 | 0x48bebc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x130, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x130, 4) | inferred |
| 239 | 0x48bebc | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 240 | 0x48bebc | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x130, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x130, 4) | inferred |
| 241 | 0x48bebc | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 242 | 0x48bec4 | (ram, 0x331a90, 8)((register, 0x40a8, 8)) |  | (ram, 0x331a90, 8), (register, 0x40a8, 8) | inferred |
| 243 | 0x48bec4 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x133, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x133, 4) | inferred |
| 244 | 0x48bec4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x133, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x133, 4) | inferred |
| 245 | 0x48bec4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x133, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x133, 4) | inferred |
| 246 | 0x48bec4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x133, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x133, 4) | inferred |
| 247 | 0x48bec4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x133, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x133, 4) | inferred |
| 248 | 0x48bec4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x133, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x133, 4) | inferred |
| 249 | 0x48bec8 | (unique, 0x100001f6, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x100001f6, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 250 | 0x48becc | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 251 | 0x48becc | if ((unique, 0x31500, 1)) goto (ram, 0x48bed4, 1) |  | (ram, 0x48bed4, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x48bed0 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 253 | 0x48bed0 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x13e, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x13e, 4) | inferred |
| 254 | 0x48bed0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x13e, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x13e, 4) | inferred |
| 255 | 0x48bed0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x13e, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x13e, 4) | inferred |
| 256 | 0x48bed0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13e, 4) | inferred |
| 257 | 0x48bed0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x13e, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x13e, 4) | inferred |
| 258 | 0x48bed0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x13e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x13e, 4) | inferred |
| 259 | 0x48bed4 | (unique, 0x30a00, 4) = int_and((unique, 0x100002bf, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x100002bf, 4), (const, 0x1, 4) | inferred |
| 260 | 0x48bed4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x48bed4 | if ((unique, 0x30c00, 1)) goto (ram, 0x48bef0, 1) |  | (ram, 0x48bef0, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x48bed4 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 263 | 0x48bed4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 264 | 0x48bed4 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 265 | 0x48bed4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 266 | 0x48bed4 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 267 | 0x48bed4 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 268 | 0x48bed4 | (unique, 0x100002bf, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002bf, 4) | (unique, 0x48f00, 4) | inferred |
| 269 | 0x48bed8 | (ram, 0x3280b0, 8)() |  | (ram, 0x3280b0, 8) | inferred |
| 270 | 0x48bed8 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x145, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x145, 4) | inferred |
| 271 | 0x48bed8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x145, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x145, 4) | inferred |
| 272 | 0x48bed8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x145, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x145, 4) | inferred |
| 273 | 0x48bed8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x145, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x145, 4) | inferred |
| 274 | 0x48bed8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x145, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x145, 4) | inferred |
| 275 | 0x48bed8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x145, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x145, 4) | inferred |
| 276 | 0x48bee0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000de, 1), (const, 0x0, 1) | inferred |
| 277 | 0x48bee0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48bef0, 1) |  | (ram, 0x48bef0, 1), (unique, 0x30c00, 1) | inferred |
| 278 | 0x48bee0 | (unique, 0x100000de, 1) = int_and((ram, 0x9eabec, 1), (const, 0x1, 1)) | (unique, 0x100000de, 1) | (ram, 0x9eabec, 1), (const, 0x1, 1) | inferred |
| 279 | 0x48bee4 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 280 | 0x48bee4 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x14f, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x14f, 4) | inferred |
| 281 | 0x48bee4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x14f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x14f, 4) | inferred |
| 282 | 0x48bee4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x14f, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x14f, 4) | inferred |
| 283 | 0x48bee4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x14f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x14f, 4) | inferred |
| 284 | 0x48bee4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x14f, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x14f, 4) | inferred |
| 285 | 0x48bee4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x14f, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x14f, 4) | inferred |
| 286 | 0x48beec | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 287 | 0x48beec | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x152, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x152, 4) | inferred |
| 288 | 0x48beec | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x152, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x152, 4) | inferred |
| 289 | 0x48beec | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x152, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x152, 4) | inferred |
| 290 | 0x48beec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x152, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x152, 4) | inferred |
| 291 | 0x48beec | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x152, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x152, 4) | inferred |
| 292 | 0x48beec | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x152, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x152, 4) | inferred |
| 293 | 0x48bef4 | (unique, 0x100001fe, 1) = int_equal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x100001fe, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 294 | 0x48bef4 | if ((unique, 0x100001fe, 1)) goto (ram, 0x48bd80, 1) |  | (ram, 0x48bd80, 1), (unique, 0x100001fe, 1) | inferred |
| 295 | 0x48bef4 | (unique, 0x100001ff, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (unique, 0x100001ff, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (ram, 0... | inferred |
| 296 | 0x48bef4 | (unique, 0x10000200, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (unique, 0x10000200, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 297 | 0x48bef4 | (unique, 0x10000204, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (unique, 0x10000204, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0... | inferred |
| 298 | 0x48bef4 | (unique, 0x10000208, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x10000208, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 299 | 0x48bef4 | (unique, 0x1000020c, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x1000020c, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (ram, 0... | inferred |
| 300 | 0x48bef4 | (unique, 0x10000210, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (unique, 0x10000210, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (ram, 0... | inferred |
| 301 | 0x48bf0c | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 302 | 0x48bf0c | if ((unique, 0x31500, 1)) goto (ram, 0x48bf14, 1) |  | (ram, 0x48bf14, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x48bf10 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 304 | 0x48bf10 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1a8, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1a8, 4) | inferred |
| 305 | 0x48bf10 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1a8, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1a8, 4) | inferred |
| 306 | 0x48bf10 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1a8, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1a8, 4) | inferred |
| 307 | 0x48bf10 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a8, 4) | inferred |
| 308 | 0x48bf10 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1a8, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1a8, 4) | inferred |
| 309 | 0x48bf10 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1a8, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1a8, 4) | inferred |
| 310 | 0x48bf14 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1) | inferred |
| 311 | 0x48bf14 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 312 | 0x48bf14 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 313 | 0x48bf14 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 314 | 0x48bf14 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 315 | 0x48bf14 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 316 | 0x48bf14 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 317 | 0x48bf1c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 318 | 0x48bf1c | if ((unique, 0x31300, 1)) goto (ram, 0x48bd80, 1) |  | (ram, 0x48bd80, 1), (unique, 0x31300, 1) | inferred |
| 319 | 0x48bf20 | (ram, 0x9eabec, 1) = phi((ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (unique, 0x100001ff, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (ram, 0x9eabec, 1), (unique, 0x100001ff, 1) | inferred |
| 320 | 0x48bf20 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (unique, 0x10000200, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (unique, 0x10000200, 4) | inferred |
| 321 | 0x48bf20 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (unique, 0x10000204, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (unique, 0x10000204, 4) | inferred |
| 322 | 0x48bf20 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (unique, 0x10000208, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (unique, 0x10000208, 4) | inferred |
| 323 | 0x48bf20 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000020c, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000020c, 4) | inferred |
| 324 | 0x48bf20 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x10000210, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4), (unique, 0x10000210, 4) | inferred |
| 325 | 0x48bf4c | (ram, 0x329ec0, 8)((const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x329ec0, 8), (const, 0x0, 1), (const, 0x0, 4) | inferred |
| 326 | 0x48bf4c | return  |  | (const, 0x0, 8) | inferred |
| 327 | 0x48bf4c | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x1a3, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x1a3, 4) | inferred |
| 328 | 0x48bf4c | (ram, 0x9eabec, 1) = copy((ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1) | inferred |
| 329 | 0x48bf4c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1a3, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1a3, 4) | inferred |
| 330 | 0x48bf4c | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 331 | 0x48bf4c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x1a3, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x1a3, 4) | inferred |
| 332 | 0x48bf4c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 333 | 0x48bf4c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a3, 4) | inferred |
| 334 | 0x48bf4c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 335 | 0x48bf4c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x1a3, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x1a3, 4) | inferred |
| 336 | 0x48bf4c | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 337 | 0x48bf4c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x1a3, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x1a3, 4) | inferred |
| 338 | 0x48bf4c | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x48bcf8\n0x48bd40"]
    BB1["Block 1\n0x48bd44\n0x48bd7c"]
    BB2["Block 2\n0x48bd80\n0x48bd90"]
    BB3["Block 3\n0x48bd94\n0x48bd98"]
    BB4["Block 4\n0x48bda4\n0x48bda4"]
    BB5["Block 5\n0x48bda8\n0x48bdb4"]
    BB6["Block 6\n0x48bd9c\n0x48bda0"]
    BB7["Block 7\n0x48bdb8\n0x48bdc8"]
    BB8["Block 8\n0x48bddc\n0x48bde0"]
    BB9["Block 9\n0x48bde4\n0x48bdec"]
    BB10["Block 10\n0x48bdf0\n0x48bdf0"]
    BB11["Block 11\n0x48bdf4\n0x48bdfc"]
    BB12["Block 12\n0x48bdcc\n0x48bdd8"]
    BB13["Block 13\n0x48be00\n0x48be08"]
    BB14["Block 14\n0x48be0c\n0x48be80"]
    BB15["Block 15\n0x48be84\n0x48be84"]
    BB16["Block 16\n0x48be88\n0x48be90"]
    BB17["Block 17\n0x48beb4\n0x48beb8"]
    BB18["Block 18\n0x48be94\n0x48be9c"]
    BB19["Block 19\n0x48bf0c\n0x48bf0c"]
    BB20["Block 20\n0x48bf10\n0x48bf10"]
    BB21["Block 21\n0x48bf14\n0x48bf1c"]
    BB22["Block 22\n0x48bea0\n0x48beb0"]
    BB23["Block 23\n0x48bebc\n0x48becc"]
    BB24["Block 24\n0x48bed0\n0x48bed0"]
    BB25["Block 25\n0x48bed4\n0x48bed4"]
    BB26["Block 26\n0x48bed8\n0x48bee0"]
    BB27["Block 27\n0x48bee4\n0x48beec"]
    BB28["Block 28\n0x48bef4\n0x48bef4"]
    BB29["Block 29\n0x48bf20\n0x48bf4c"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB2
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB2
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bcf8 | 0x48bd40 | 0 | 2 |
| 1 | 0x48bd44 | 0x48bd7c | 1 | 1 |
| 2 | 0x48bd80 | 0x48bd90 | 3 | 2 |
| 3 | 0x48bd94 | 0x48bd98 | 1 | 2 |
| 4 | 0x48bda4 | 0x48bda4 | 2 | 2 |
| 5 | 0x48bda8 | 0x48bdb4 | 1 | 1 |
| 6 | 0x48bd9c | 0x48bda0 | 1 | 1 |
| 7 | 0x48bdb8 | 0x48bdc8 | 2 | 2 |
| 8 | 0x48bddc | 0x48bde0 | 1 | 2 |
| 9 | 0x48bde4 | 0x48bdec | 1 | 1 |
| 10 | 0x48bdf0 | 0x48bdf0 | 2 | 2 |
| 11 | 0x48bdf4 | 0x48bdfc | 1 | 1 |
| 12 | 0x48bdcc | 0x48bdd8 | 1 | 1 |
| 13 | 0x48be00 | 0x48be08 | 3 | 2 |
| 14 | 0x48be0c | 0x48be80 | 1 | 1 |
| 15 | 0x48be84 | 0x48be84 | 2 | 2 |
| 16 | 0x48be88 | 0x48be90 | 1 | 2 |
| 17 | 0x48beb4 | 0x48beb8 | 2 | 1 |
| 18 | 0x48be94 | 0x48be9c | 1 | 2 |
| 19 | 0x48bf0c | 0x48bf0c | 1 | 2 |
| 20 | 0x48bf10 | 0x48bf10 | 1 | 1 |
| 21 | 0x48bf14 | 0x48bf1c | 2 | 2 |
| 22 | 0x48bea0 | 0x48beb0 | 1 | 1 |
| 23 | 0x48bebc | 0x48becc | 2 | 2 |
| 24 | 0x48bed0 | 0x48bed0 | 1 | 1 |
| 25 | 0x48bed4 | 0x48bed4 | 2 | 2 |
| 26 | 0x48bed8 | 0x48bee0 | 1 | 2 |
| 27 | 0x48bee4 | 0x48beec | 1 | 1 |
| 28 | 0x48bef4 | 0x48bef4 | 4 | 2 |
| 29 | 0x48bf20 | 0x48bf4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x48bcf8\n0x48bd43"]
    BB1["Block 1\n0x48bd44\n0x48bd7f"]
    BB2["Block 2\n0x48bd80\n0x48bd93"]
    BB3["Block 3\n0x48bd94\n0x48bd9b"]
    BB4["Block 4\n0x48bd9c\n0x48bda3"]
    BB5["Block 5\n0x48bda4\n0x48bda7"]
    BB6["Block 6\n0x48bda8\n0x48bdb7"]
    BB7["Block 7\n0x48bdb8\n0x48bdcb"]
    BB8["Block 8\n0x48bdcc\n0x48bddb"]
    BB9["Block 9\n0x48bddc\n0x48bde3"]
    BB10["Block 10\n0x48bde4\n0x48bdef"]
    BB11["Block 11\n0x48bdf0\n0x48bdf3"]
    BB12["Block 12\n0x48bdf4\n0x48bdff"]
    BB13["Block 13\n0x48be00\n0x48be0b"]
    BB14["Block 14\n0x48be0c\n0x48be83"]
    BB15["Block 15\n0x48be84\n0x48be87"]
    BB16["Block 16\n0x48be88\n0x48be93"]
    BB17["Block 17\n0x48be94\n0x48be9f"]
    BB18["Block 18\n0x48bea0\n0x48beb3"]
    BB19["Block 19\n0x48beb4\n0x48bebb"]
    BB20["Block 20\n0x48bebc\n0x48becf"]
    BB21["Block 21\n0x48bed0\n0x48bed3"]
    BB22["Block 22\n0x48bed4\n0x48bed7"]
    BB23["Block 23\n0x48bed8\n0x48bee3"]
    BB24["Block 24\n0x48bee4\n0x48beef"]
    BB25["Block 25\n0x48bef0\n0x48bef7"]
    BB26["Block 26\n0x48bef8\n0x48befb"]
    BB27["Block 27\n0x48befc\n0x48bf07"]
    BB28["Block 28\n0x48bf08\n0x48bf0b"]
    BB29["Block 29\n0x48bf0c\n0x48bf0f"]
    BB30["Block 30\n0x48bf10\n0x48bf13"]
    BB31["Block 31\n0x48bf14\n0x48bf1f"]
    BB32["Block 32\n0x48bf20\n0x48bf4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB2
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bcf8 | 0x48bd43 | 19 |
| 1 | 0x48bd44 | 0x48bd7f | 15 |
| 2 | 0x48bd80 | 0x48bd93 | 5 |
| 3 | 0x48bd94 | 0x48bd9b | 2 |
| 4 | 0x48bd9c | 0x48bda3 | 2 |
| 5 | 0x48bda4 | 0x48bda7 | 1 |
| 6 | 0x48bda8 | 0x48bdb7 | 4 |
| 7 | 0x48bdb8 | 0x48bdcb | 5 |
| 8 | 0x48bdcc | 0x48bddb | 4 |
| 9 | 0x48bddc | 0x48bde3 | 2 |
| 10 | 0x48bde4 | 0x48bdef | 3 |
| 11 | 0x48bdf0 | 0x48bdf3 | 1 |
| 12 | 0x48bdf4 | 0x48bdff | 3 |
| 13 | 0x48be00 | 0x48be0b | 3 |
| 14 | 0x48be0c | 0x48be83 | 30 |
| 15 | 0x48be84 | 0x48be87 | 1 |
| 16 | 0x48be88 | 0x48be93 | 3 |
| 17 | 0x48be94 | 0x48be9f | 3 |
| 18 | 0x48bea0 | 0x48beb3 | 5 |
| 19 | 0x48beb4 | 0x48bebb | 2 |
| 20 | 0x48bebc | 0x48becf | 5 |
| 21 | 0x48bed0 | 0x48bed3 | 1 |
| 22 | 0x48bed4 | 0x48bed7 | 1 |
| 23 | 0x48bed8 | 0x48bee3 | 3 |
| 24 | 0x48bee4 | 0x48beef | 3 |
| 25 | 0x48bef0 | 0x48bef7 | 2 |
| 26 | 0x48bef8 | 0x48befb | 1 |
| 27 | 0x48befc | 0x48bf07 | 3 |
| 28 | 0x48bf08 | 0x48bf0b | 1 |
| 29 | 0x48bf0c | 0x48bf0f | 1 |
| 30 | 0x48bf10 | 0x48bf13 | 1 |
| 31 | 0x48bf14 | 0x48bf1f | 3 |
| 32 | 0x48bf20 | 0x48bf4f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 7 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 15 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 2 | 28 |
| 0 | 29 |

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
| call_arg | callee: (ram, 0x329ec0, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x329cd0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x329e60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329d80, 8) |
| call_arg | callee: (ram, 0x48c56c, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x3280b0, 8) |
| call_arg | callee: (ram, 0x32ea00, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x329ec0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CustomPipeRenderCB["CustomPipeRenderCB"]
    emu_SetSecondVertexColor_callee["emu_SetSecondVertexColor"]
    CustomPipeRenderCB -->|"call"| emu_SetSecondVertexColor_callee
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
    emu_SetEnvMap_callee["emu_SetEnvMap"]
    CustomPipeRenderCB -->|"call"| emu_SetEnvMap_callee
    SetNormalMatrix_callee["SetNormalMatrix"]
    CustomPipeRenderCB -->|"call"| SetNormalMatrix_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    CustomPipeRenderCB -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    CustomPipeRenderCB -->|"call"| DrawStored_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    emu_ResetEnvMap_callee["emu_ResetEnvMap"]
    CustomPipeRenderCB -->|"call"| emu_ResetEnvMap_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    CustomPipeRenderCB -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    CustomPipeRenderCB -->|"call"| emu_glMatrixMode_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    CustomPipeRenderCB -->|"call"| emu_DisableAlphaModulate_callee
    emu_SetSecondVertexColor_callee["emu_SetSecondVertexColor"]
    CustomPipeRenderCB -->|"call"| emu_SetSecondVertexColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetSecondVertexColor` | `—` | `0x329ec0` | `0x48bd38` | No | Yes | emu_SetSecondVertexColor |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x48bdb0` | No | Yes | emu_EnableAlphaModulate |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48bdc0` | No | Yes | _rwOpenGLSetRenderState |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` | `0x48bdd4` | No | Yes | _rwOpenGLLightsSetMaterialProperties |
| `emu_glDisable` | `—` | `0x3286d0` | `0x48bde8` | No | Yes | emu_glDisable |
| `emu_glColor4fv` | `—` | `0x329e60` | `0x48bdfc` | No | Yes | emu_glColor4fv |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48be48` | No | No |  |
| `emu_SetEnvMap` | `—` | `0x329d80` | `0x48be68` | No | Yes | emu_SetEnvMap |
| `SetNormalMatrix` | `—` | `0x48c56c` | `0x48be7c` | No | No |  |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x48bea4` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x48bebc` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x48bec4` | No | Yes | DrawStored |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48bed0` | No | Yes | emu_DisableAlphaModulate |
| `emu_ResetEnvMap` | `—` | `0x3280b0` | `0x48bed8` | No | Yes | emu_ResetEnvMap |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x48bee4` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x48beec` | No | Yes | emu_glMatrixMode |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x48bf10` | No | Yes | emu_DisableAlphaModulate |
| `emu_SetSecondVertexColor` | `—` | `0x329ec0` | `0x48bf4c` | No | Yes | emu_SetSecondVertexColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d988` | — | — | DATA | No | Yes |
| `0x870478` | — | — | INDIRECTION | No | Yes |
| `0x8ae900` | — | — | DATA | No | Yes |
| `0x48b85c` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

