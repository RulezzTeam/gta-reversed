# Function: `RenderWaterFog`

> **Qualified Name:** `CWaterLevel::RenderWaterFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0268` |
| **Signature** | `void RenderWaterFog(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x7c0268` .. `0x7c063b` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5215
DWARF DIE: 11eace6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0268
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWaterFog(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ImmediateModeRenderStatesStore @ 0x324420 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x31b7c0 | CPostEffects
 * CALLEE: DrawQuad @ 0x32b010 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x328940 | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float[6] | float[6
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

/* WARNING: Type propagation algorithm not settling */
/* WaterLevel.cpp:5215
   DWARF DIE: 11eace6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderWaterFog(void)

{
  RwUInt32 RVar1;
  bool bVar2;
  RwReal RVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  Int32 IVar9;
  void *pvVar10;
  RwUInt32 numVerts;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  float fVar17;
  float local_a0 [6];
  float local_88 [6];
  
  IVar9 = gWaterFogIndex;
                    /* Unresolved local var: Int32 volumeDensity@[???]
                       Unresolved local var: Int32 maxVertices@[???]
                       Unresolved local var: RwUInt32 transformFlags@[???]
                       Unresolved local var: Int32 n@[???]
                       Unresolved local var: float fNextLayerHeightStep@[???]
                       Unresolved local var: Int32 numWaterFogVolumes@[???]
                       Unresolved local var: Int32 alpha@[???] */
  fVar5 = m_fWaterFogHeight;
  if ((!m_bWaterFog) || (!m_bWaterFogScript)) {
    return;
  }
                    /* Begin: inline float GetWaterFXStartUnderWaterness(void) */
  if ((CPostEffects::m_fWaterFXStartUnderWaterness <= CWeather::UnderWaterness) ||
     (fVar4 = CWeather::WaterFogFXControl * (float)m_WaterFogDensity, (int)fVar4 == 0)) {
    gWaterFogIndex = 0;
    return;
  }
  uVar12 = (ulong)(uint)gWaterFogIndex;
  gWaterFogIndex = 0;
  if (gbPlayerIsInsideWaterFog == '\x01') {
                    /* Begin: inline float GetTimeStep(void) */
    fWaterFogInsideFader =
         (float)NEON_fminnm(fWaterFogInsideFader + CTimer::ms_fTimeStep * m_fWaterFogInsideFadeSpeed
                            ,0x3f800000);
    fWaterFogVolumeLeaveFadeWaitTimer = 40.0;
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fWaterFogVolumeLeaveFadeWaitTimer = fWaterFogVolumeLeaveFadeWaitTimer - CTimer::ms_fTimeStep;
    if (fWaterFogVolumeLeaveFadeWaitTimer <= 0.0) {
      fWaterFogVolumeLeaveFadeWaitTimer = 0.0;
      fWaterFogInsideFader =
           fWaterFogInsideFader - CTimer::ms_fTimeStep * m_fWaterFogInsideFadeSpeed;
      if (fWaterFogInsideFader < 0.0) {
        fWaterFogInsideFader = 0.0;
        gbPlayerIsInsideWaterFog = 0;
        goto LAB_007c0474;
      }
    }
  }
  gbPlayerIsInsideWaterFog = 0;
  if (0.0 < fWaterFogInsideFader) {
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 waterFogInsideAlpha@[???] */
    fVar17 = CWeather::WaterFogFXControl *
             (float)(int)(fWaterFogInsideFader *
                         (float)m_WaterFogInsideCol.super_RwRGBA.super_RwRGBA_Base.field_0._3_1_);
    CPostEffects::ImmediateModeRenderStatesStore();
    CPostEffects::ImmediateModeRenderStatesSet();
    CPostEffects::DrawQuad
              (0.0,0.0,(float)RsGlobal.screenWidth,(float)RsGlobal.screenHeight,
               m_WaterFogInsideCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
               m_WaterFogInsideCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
               m_WaterFogInsideCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
               (RwUInt8)(int)fVar17,(RwRaster *)0x0);
    CPostEffects::ImmediateModeRenderStatesReStore();
    if (fWaterFogInsideFader == 1.0) {
      return;
    }
  }
LAB_007c0474:
  CPostEffects::ImmediateModeRenderStatesStore();
  CPostEffects::ImmediateModeRenderStatesSet();
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  if (0 < IVar9) {
    fVar4 = (float)(int)fVar4;
    uVar14 = 0;
    numVerts = 0;
    uVar11 = (uint)m_WaterFogCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    iVar16 = (int)(fVar4 - fVar4 * fWaterFogInsideFader);
    do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwReal[6] fx@[DW_OP_breg31(sp): +40]
                       Unresolved local var: RwReal[6] fy@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float z@[???]
                       Unresolved local var: Int32 minX@[???]
                       Unresolved local var: Int32 minY@[???]
                       Unresolved local var: Int32 maxX@[???]
                       Unresolved local var: Int32 maxY@[???]
                       Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: int32 d@[???] */
      fVar17 = ms_WaterFog.z[uVar14];
      local_88[0] = (float)(int)ms_WaterFog.minX[uVar14];
      local_a0[0] = (float)(int)ms_WaterFog.minY[uVar14];
      local_88[1] = (float)(int)ms_WaterFog.maxX[uVar14];
      local_a0[2] = (float)(int)ms_WaterFog.maxY[uVar14];
      local_a0[1] = local_a0[0];
      local_88[2] = local_88[1];
      local_88[3] = local_88[0];
      local_a0[3] = local_a0[0];
      local_88[4] = local_88[1];
      local_88[5] = local_88[0];
      local_a0[4] = local_a0[2];
      local_a0[5] = local_a0[2];
      if (0 < iVar16) {
        iVar13 = 0;
        do {
          lVar15 = 0;
          do {
            uVar8 = m_WaterFogCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
            uVar7 = m_WaterFogCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
            uVar6 = m_WaterFogCol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
                    /* Begin: lexical_block_4_0_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0_0_0_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            RVar3 = *(RwReal *)((long)local_a0 + lVar15);
                    /* Begin: lexical_block_4_0_0_0_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            TempVertexBuffer.m_3d[(int)numVerts].position.x = *(RwReal *)((long)local_88 + lVar15);
            TempVertexBuffer.m_3d[(int)numVerts].position.y = RVar3;
            RVar1 = numVerts + 1;
            TempVertexBuffer.m_3d[(int)numVerts].position.z = fVar17;
            TempVertexBuffer.m_3d[(int)numVerts].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (uVar11 << 0x18 | (uint)(byte)uVar6 | (uint)(byte)uVar7 << 8 |
                 (uint)(byte)uVar8 << 0x10);
            bVar2 = -1 < (int)numVerts;
            numVerts = RVar1;
            if ((bVar2) && (RVar1 == 0x7fe)) {
              pvVar10 = RwIm3DTransform(TempVertexBuffer.m_3d,0x7fe,(RwMatrix *)0x0,8);
              if (pvVar10 != (void *)0x0) {
                RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
                RwIm3DEnd();
              }
              numVerts = 0;
            }
            lVar15 = lVar15 + 4;
          } while (lVar15 != 0x18);
          iVar13 = iVar13 + 1;
          fVar17 = fVar5 / fVar4 + fVar17;
        } while (iVar13 != iVar16);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar12);
    if ((0 < (int)numVerts) &&
       (pvVar10 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,8),
       pvVar10 != (void *)0x0)) {
      RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
      RwIm3DEnd();
    }
  }
  CPostEffects::ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0268` | **COPY** | `(unique, 0x10000595, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c0268` | **COPY** | `(unique, 0x1000059c, 4)` | `(ram, 0xdbe8b4, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c0298` | **CBRANCH** | `` | `(ram, 0x7c0368, 1), (unique, 0x10000573, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c0298` | **BOOL_NEGATE** | `(unique, 0x10000573, 1)` | `(ram, 0x98df74, 1)` | Boolean NOT (logical negation) |
| 4 | `0x7c02a8` | **CBRANCH** | `` | `(ram, 0x7c0368, 1), (unique, 0x10000574, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c02a8` | **BOOL_NEGATE** | `(unique, 0x10000574, 1)` | `(ram, 0x98df75, 1)` | Boolean NOT (logical negation) |
| 6 | `0x7c02c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98ec24, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 7 | `0x7c02c8` | **CBRANCH** | `` | `(ram, 0x7c0360, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c02e4` | **INT2FLOAT** | `(unique, 0x100001b5, 4)` | `(ram, 0x98df80, 4)` | P-code operation |
| 9 | `0x7c02e8` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(ram, 0xe21754, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| 10 | `0x7c02ec` | **TRUNC** | `(register, 0x40b0, 4)` | `(unique, 0x100001b9, 4)` | P-code operation |
| 11 | `0x7c02f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x7c02f0` | **CBRANCH** | `` | `(ram, 0x7c0360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c0304` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100005a8, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7c0304` | **CAST** | `(unique, 0x100005a8, 4)` | `(ram, 0xdbe8b4, 4)` | Type cast without changing bit representation |
| 15 | `0x7c0314` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7c0318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 17 | `0x7c031c` | **CBRANCH** | `` | `(ram, 0x7c038c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7c034c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x98df88, 4)` | Floating-point multiplication |
| 19 | `0x7c034c` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(ram, 0xdbe8bc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x7c0350` | **CALLOTHER** | `(unique, 0x100005ac, 4)` | `(const, 0xa9, 4), (unique, 0x100001c1, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x7c0350` | **CAST** | `(unique, 0x100001c5, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| 22 | `0x7c0358` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c035c` | **BRANCH** | `` | `(ram, 0x7c03f0, 1)` | Unconditional jump to target address |
| 24 | `0x7c0388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1)` | Direct copy/assignment of a value |
| 27 | `0x7c0388` | **COPY** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c0388` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7c0388` | **COPY** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1)` | Direct copy/assignment of a value |
| 30 | `0x7c0388` | **COPY** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1)` | Direct copy/assignment of a value |
| 31 | `0x7c0388` | **COPY** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c0388` | **COPY** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c0388` | **COPY** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4)` | Direct copy/assignment of a value |
| 34 | `0x7c0388` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c0388` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 36 | `0x7c0388` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 37 | `0x7c0388` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 38 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1)` | Direct copy/assignment of a value |
| 39 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1)` | Direct copy/assignment of a value |
| 40 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1)` | Direct copy/assignment of a value |
| 41 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1)` | Direct copy/assignment of a value |
| 42 | `0x7c0388` | **COPY** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1)` | Direct copy/assignment of a value |
| 43 | `0x7c0388` | **COPY** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1)` | Direct copy/assignment of a value |
| 44 | `0x7c0388` | **COPY** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1)` | Direct copy/assignment of a value |
| 45 | `0x7c0388` | **COPY** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1)` | Direct copy/assignment of a value |
| 46 | `0x7c0388` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c0388` | **COPY** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1)` | Direct copy/assignment of a value |
| 50 | `0x7c0388` | **COPY** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4)` | Direct copy/assignment of a value |
| 51 | `0x7c0388` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7c0388` | **COPY** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1)` | Direct copy/assignment of a value |
| 53 | `0x7c0388` | **COPY** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1)` | Direct copy/assignment of a value |
| 54 | `0x7c0388` | **COPY** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4)` | Direct copy/assignment of a value |
| 55 | `0x7c0388` | **COPY** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |
| 56 | `0x7c0388` | **COPY** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4)` | Direct copy/assignment of a value |
| 57 | `0x7c0388` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 58 | `0x7c0388` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 59 | `0x7c0388` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c0388` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 61 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1)` | Direct copy/assignment of a value |
| 62 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1)` | Direct copy/assignment of a value |
| 63 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1)` | Direct copy/assignment of a value |
| 64 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1)` | Direct copy/assignment of a value |
| 65 | `0x7c0388` | **COPY** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1)` | Direct copy/assignment of a value |
| 66 | `0x7c0388` | **COPY** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1)` | Direct copy/assignment of a value |
| 67 | `0x7c0388` | **COPY** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1)` | Direct copy/assignment of a value |
| 68 | `0x7c0388` | **COPY** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1)` | Direct copy/assignment of a value |
| 69 | `0x7c0388` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 70 | `0x7c0388` | **COPY** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c0388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4)` | Direct copy/assignment of a value |
| 73 | `0x7c0388` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1)` | Direct copy/assignment of a value |
| 74 | `0x7c0388` | **COPY** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4)` | Direct copy/assignment of a value |
| 75 | `0x7c0388` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4)` | Direct copy/assignment of a value |
| 76 | `0x7c0388` | **COPY** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1)` | Direct copy/assignment of a value |
| 77 | `0x7c0388` | **COPY** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1)` | Direct copy/assignment of a value |
| 78 | `0x7c0388` | **COPY** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4)` | Direct copy/assignment of a value |
| 79 | `0x7c0388` | **COPY** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |
| 80 | `0x7c0388` | **COPY** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4)` | Direct copy/assignment of a value |
| 81 | `0x7c0388` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 82 | `0x7c0388` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 83 | `0x7c0388` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 84 | `0x7c0388` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 85 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1)` | Direct copy/assignment of a value |
| 86 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1)` | Direct copy/assignment of a value |
| 87 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1)` | Direct copy/assignment of a value |
| 88 | `0x7c0388` | **COPY** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1)` | Direct copy/assignment of a value |
| 89 | `0x7c0388` | **COPY** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1)` | Direct copy/assignment of a value |
| 90 | `0x7c0388` | **COPY** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1)` | Direct copy/assignment of a value |
| 91 | `0x7c0388` | **COPY** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1)` | Direct copy/assignment of a value |
| 92 | `0x7c0388` | **COPY** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1)` | Direct copy/assignment of a value |
| 93 | `0x7c0388` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 94 | `0x7c0388` | **COPY** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4)` | Direct copy/assignment of a value |
| 95 | `0x7c0388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x7c03a0` | **FLOAT_SUB** | `(unique, 0x10000247, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 97 | `0x7c03ac` | **CBRANCH** | `` | `(ram, 0x7c03bc, 1), (unique, 0x10000300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7c03ac` | **FLOAT_LESSEQUAL** | `(unique, 0x10000300, 1)` | `(unique, 0x10000247, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 99 | `0x7c03cc` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7c03d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (ram, 0x98df88, 4)` | Floating-point multiplication |
| 101 | `0x7c03d4` | **FLOAT_SUB** | `(unique, 0x100001d1, 4)` | `(ram, 0xdbe8bc, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 102 | `0x7c03d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001d1, 4), (const, 0x0, 4)` | Floating-point less-than |
| 103 | `0x7c03e0` | **CBRANCH** | `` | `(ram, 0x7c03f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c03e4` | **COPY** | `(ram, 0xdbe8bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7c03e8` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x7c03ec` | **BRANCH** | `` | `(ram, 0x7c0474, 1)` | Unconditional jump to target address |
| 107 | `0x7c03f0` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001d1, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7c03f0` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (unique, 0x10000247, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7c03f4` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x7c03f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xdbe8bc, 4)` | Floating-point less-than |
| 111 | `0x7c03f8` | **CBRANCH** | `` | `(ram, 0x7c0474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7c0408` | **INT2FLOAT** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000030d, 4)` | P-code operation |
| 113 | `0x7c0408` | **INT_ZEXT** | `(unique, 0x1000030d, 4)` | `(ram, 0xdbcd13, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x7c040c` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(ram, 0xdbe8bc, 4), (unique, 0x1000024f, 4)` | Floating-point multiplication |
| 115 | `0x7c0410` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100001d5, 4)` | P-code operation |
| 116 | `0x7c0414` | **INT2FLOAT** | `(unique, 0x100001d9, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 117 | `0x7c0418` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(ram, 0xe21754, 4), (unique, 0x100001d9, 4)` | Floating-point multiplication |
| 118 | `0x7c041c` | **TRUNC** | `(register, 0x4098, 4)` | `(unique, 0x100000ef, 4)` | P-code operation |
| 119 | `0x7c0420` | **CALL** | `` | `(ram, 0x324420, 8)` | Direct function call |
| 120 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c0420` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c0420` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c0420` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c0420` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c0420` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c0420` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c0420` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c0420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c0420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c0420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c0420` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c0420` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c0420` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c0424` | **CALL** | `` | `(ram, 0x31b7c0, 8)` | Direct function call |
| 156 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c0424` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c0424` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c0424` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c0424` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c0424` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c0424` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c0424` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c0424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c0424` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c0424` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c0424` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c0424` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c0424` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c0448` | **INT2FLOAT** | `(unique, 0x10000253, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 192 | `0x7c044c` | **INT2FLOAT** | `(unique, 0x10000295, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 193 | `0x7c0458` | **CALL** | `` | `(ram, 0x32b010, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x1000...` | Direct function call |
| 194 | `0x7c0458` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c0458` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c0458` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c0458` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c0458` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c0458` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c0458` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c0458` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c0458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c0458` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c0458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c0458` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c0458` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c0458` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c045c` | **CALL** | `` | `(ram, 0x328940, 8)` | Direct function call |
| 231 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c045c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c045c` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c045c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c045c` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c045c` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c045c` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c045c` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c045c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c045c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c045c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c045c` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c045c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c045c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c046c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xdbe8bc, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 267 | `0x7c0470` | **CBRANCH** | `` | `(ram, 0x7c0368, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7c0474` | **CALL** | `` | `(ram, 0x324420, 8)` | Direct function call |
| 269 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c0474` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c0474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7c0474` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7c0474` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7c0474` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7c0474` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7c0474` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7c0474` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7c0474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7c0474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7c0474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7c0474` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7c0474` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7c0474` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c0474` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7c0478` | **CALL** | `` | `(ram, 0x31b7c0, 8)` | Direct function call |
| 340 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c0478` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c0478` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c0478` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c0478` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c0478` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c0478` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c0478` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c0478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c0478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c0478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c0478` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c0478` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c0478` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c0484` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 376 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c0484` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c0484` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c0484` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c0484` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c0484` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c0484` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c0484` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c0484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c0484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c0484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c0484` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c0484` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c0484` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c0490` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 412 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c0490` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c0490` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c0490` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c0490` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c0490` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c0490` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c0490` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c0490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c0490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c0490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c0490` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c0490` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c0490` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c049c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000059c, 4)` | Signed integer less-than (<) |
| 448 | `0x7c049c` | **CBRANCH** | `` | `(ram, 0x7c0618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 449 | `0x7c04a0` | **INT2FLOAT** | `(unique, 0x100000ff, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 450 | `0x7c04c0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(unique, 0x10000595, 4), (unique, 0x100000ff, 4)` | Floating-point division |
| 451 | `0x7c04c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000ff, 4), (ram, 0xdbe8bc, 4)` | Floating-point multiplication |
| 452 | `0x7c04c4` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 453 | `0x7c04c8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 454 | `0x7c04cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 455 | `0x7c04d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 456 | `0x7c04d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xdbcd0f, 1)` | Zero-extend integer to a larger bit-width |
| 457 | `0x7c04dc` | **TRUNC** | `(register, 0x40d8, 4)` | `(unique, 0x10000103, 4)` | P-code operation |
| 458 | `0x7c04e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7c04e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7c04e4` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7c04f4` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7c04f4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7c04f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003b9, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x7c04f8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 487 | `0x7c04fc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 488 | `0x7c04fc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7c04fc` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000321, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7c04fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000449, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7c0500` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 492 | `0x7c0500` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7c0500` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000331, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7c0500` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000461, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7c0504` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 496 | `0x7c0504` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7c0504` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000341, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7c0504` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000479, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7c050c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x7c050c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7c050c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000351, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7c050c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000491, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x7c0520` | **INT2FLOAT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000c7, 4)` | P-code operation |
| 504 | `0x7c0520` | **INT_SEXT** | `(unique, 0x100000c7, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 505 | `0x7c0524` | **INT2FLOAT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000171, 4)` | P-code operation |
| 506 | `0x7c0524` | **INT_SEXT** | `(unique, 0x10000171, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 507 | `0x7c0528` | **INT2FLOAT** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000203, 4)` | P-code operation |
| 508 | `0x7c0528` | **INT_SEXT** | `(unique, 0x10000203, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 509 | `0x7c052c` | **INT2FLOAT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000269, 4)` | P-code operation |
| 510 | `0x7c052c` | **INT_SEXT** | `(unique, 0x10000269, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 511 | `0x7c0530` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| 512 | `0x7c0530` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000025b, 4)` | Direct copy/assignment of a value |
| 513 | `0x7c0534` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100001f1, 4)` | Direct copy/assignment of a value |
| 514 | `0x7c0534` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100001f1, 4)` | Direct copy/assignment of a value |
| 515 | `0x7c0538` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000025b, 4)` | Direct copy/assignment of a value |
| 516 | `0x7c0538` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| 517 | `0x7c053c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000029d, 4)` | Direct copy/assignment of a value |
| 518 | `0x7c053c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001f1, 4)` | Direct copy/assignment of a value |
| 519 | `0x7c0540` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000025b, 4)` | Direct copy/assignment of a value |
| 520 | `0x7c0540` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| 521 | `0x7c0544` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000029d, 4)` | Direct copy/assignment of a value |
| 522 | `0x7c0544` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000029d, 4)` | Direct copy/assignment of a value |
| 523 | `0x7c0548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 524 | `0x7c0548` | **CBRANCH** | `` | `(ram, 0x7c05dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x7c054c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x7c0550` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 527 | `0x7c0550` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7c0550` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7c0550` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7c0550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7c0550` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c0554` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 566 | `0x7c0554` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c0554` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7c0554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7c0554` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7c0554` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7c0554` | **INT_ADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (register, 0x40b8, 8)` | Integer addition |
| 605 | `0x7c0554` | **COPY** | `(unique, 0x10000599, 1)` | `(ram, 0xdbcd0c, 1)` | Direct copy/assignment of a value |
| 606 | `0x7c0554` | **COPY** | `(unique, 0x1000059a, 1)` | `(ram, 0xdbcd0d, 1)` | Direct copy/assignment of a value |
| 607 | `0x7c0554` | **COPY** | `(unique, 0x1000059b, 1)` | `(ram, 0xdbcd0e, 1)` | Direct copy/assignment of a value |
| 608 | `0x7c0554` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 609 | `0x7c0554` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 610 | `0x7c0558` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 611 | `0x7c0558` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7c0558` | **INT_ADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (register, 0x40b8, 8)` | Integer addition |
| 613 | `0x7c0558` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 614 | `0x7c0558` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 615 | `0x7c0570` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7c0570` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7c0570` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000419, 8), (unique, 0x10000575, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x7c0570` | **INT_SEXT** | `(unique, 0x10000575, 8)` | `(unique, 0x100005d0, 4)` | Sign-extend integer to a larger bit-width |
| 619 | `0x7c0570` | **INT_SEXT** | `(unique, 0x1000057d, 8)` | `(unique, 0x100005d4, 4)` | Sign-extend integer to a larger bit-width |
| 620 | `0x7c0570` | **INT_SEXT** | `(unique, 0x10000585, 8)` | `(unique, 0x100005db, 4)` | Sign-extend integer to a larger bit-width |
| 621 | `0x7c0570` | **INT_SEXT** | `(unique, 0x1000058d, 8)` | `(unique, 0x100005df, 4)` | Sign-extend integer to a larger bit-width |
| 622 | `0x7c0570` | **CAST** | `(unique, 0x100005d0, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 623 | `0x7c0570` | **CAST** | `(unique, 0x100005d4, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 624 | `0x7c0570` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 625 | `0x7c0570` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 626 | `0x7c0574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 627 | `0x7c0574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 628 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c0574` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c0574` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c0574` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c0574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c0574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c0574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c0574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c0574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c0574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c0574` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c0574` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c0574` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c0574` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c0574` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c0574` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7c0574` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7c0574` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7c0574` | **PTRADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004a1, 8), (unique, 0x1000057d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x7c0574` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7c0574` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7c0574` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7c0578` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (register, 0x4070, 4)` | Bitwise OR |
| 682 | `0x7c0578` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x100005d8, 1)` | Zero-extend integer to a larger bit-width |
| 683 | `0x7c0578` | **CAST** | `(unique, 0x100005d8, 1)` | `(unique, 0x10000599, 1)` | Type cast without changing bit representation |
| 684 | `0x7c057c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4068, 4), (const, 0x8, 4)` | Left bit shift |
| 685 | `0x7c057c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 686 | `0x7c057c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x100005d9, 1)` | Zero-extend integer to a larger bit-width |
| 687 | `0x7c057c` | **CAST** | `(unique, 0x100005d9, 1)` | `(unique, 0x1000059a, 1)` | Type cast without changing bit representation |
| 688 | `0x7c0580` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 689 | `0x7c0580` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 690 | `0x7c0580` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x100005da, 1)` | Zero-extend integer to a larger bit-width |
| 691 | `0x7c0580` | **CAST** | `(unique, 0x100005da, 1)` | `(unique, 0x1000059b, 1)` | Type cast without changing bit representation |
| 692 | `0x7c0584` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 693 | `0x7c0588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 694 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c0588` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c0588` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c0588` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c0588` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c0588` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c0588` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c0588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c0588` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c0588` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c0588` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c0588` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c0588` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c0588` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7c0588` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7c0588` | **PTRADD** | `(unique, 0x10000523, 8)` | `(unique, 0x100004b1, 8), (unique, 0x10000585, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x7c0588` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7c0588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7c058c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (unique, 0x100005e3, 4)` | Store value to memory address |
| 723 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c058c` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c058c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c058c` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c058c` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c058c` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c058c` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c058c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c058c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c058c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c058c` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c058c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c058c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c058c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7c058c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7c058c` | **PTRADD** | `(unique, 0x1000053b, 8)` | `(unique, 0x100004c1, 8), (unique, 0x1000058d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x7c058c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7c058c` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7c058c` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7c058c` | **CAST** | `(unique, 0x100005e3, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 753 | `0x7c0590` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005e7, 4)` | Signed integer less-than (<) |
| 754 | `0x7c0590` | **CBRANCH** | `` | `(ram, 0x7c05c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 755 | `0x7c0590` | **COPY** | `(unique, 0x100005a0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 756 | `0x7c0590` | **CAST** | `(unique, 0x100005e7, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 757 | `0x7c0594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7fe, 4)` | Integer equality comparison (==) |
| 758 | `0x7c0598` | **CBRANCH** | `` | `(ram, 0x7c05c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 759 | `0x7c05a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005eb, 8), (const, 0x7fe, 4), (cons...` | Direct function call |
| 760 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7c05a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c05a8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c05a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c05a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c05a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c05a8` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c05a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c05a8` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c05a8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7c05a8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 797 | `0x7c05ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 798 | `0x7c05ac` | **CBRANCH** | `` | `(ram, 0x7c05bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 799 | `0x7c05b4` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 800 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c05b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c05b4` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c05b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c05b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c05b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c05b4` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c05b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c05b4` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7c05b8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 836 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7c05b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7c05b8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7c05b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c05b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c05b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7c05b8` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7c05b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7c05b8` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c05bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 872 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7c05bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7c05bc` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7c05c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 908 | `0x7c05c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100005a0, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7c05c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7c05c0` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7c05c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer inequality comparison (!=) |
| 945 | `0x7c05c8` | **CBRANCH** | `` | `(ram, 0x7c0554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7c05cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 947 | `0x7c05d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40d8, 4)` | Integer inequality comparison (!=) |
| 948 | `0x7c05d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 949 | `0x7c05d8` | **CBRANCH** | `` | `(ram, 0x7c0550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 950 | `0x7c05dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7c05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7c05dc` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7c05e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 987 | `0x7c05e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 988 | `0x7c05e8` | **CBRANCH** | `` | `(ram, 0x7c04e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 989 | `0x7c05f0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x100005f3, 4)` | Signed integer less-than (<) |
| 990 | `0x7c05f0` | **CBRANCH** | `` | `(ram, 0x7c0618, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 991 | `0x7c05f0` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 992 | `0x7c0604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005f7, 8), (register, 0x4008, 4), (...` | Direct function call |
| 993 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7c0604` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7c0604` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7c0604` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7c0604` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7c0604` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7c0604` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7c0604` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7c0604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7c0604` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7c0604` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7c0604` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7c0604` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7c0604` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7c0604` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x7c0604` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1030 | `0x7c0608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1031 | `0x7c0608` | **CBRANCH** | `` | `(ram, 0x7c0618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x7c0610` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 1033 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7c0610` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7c0610` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7c0610` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7c0610` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c0610` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c0610` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7c0610` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7c0610` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7c0610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7c0610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7c0610` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7c0610` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7c0610` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7c0614` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1069 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7c0614` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7c0614` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7c0614` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7c0614` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7c0614` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7c0614` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7c0614` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7c0614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7c0614` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7c0614` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7c0614` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7c0614` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7c0614` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7c0618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7c0618` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7c0638` | **CALL** | `` | `(ram, 0x328940, 8)` | Direct function call |
| 1140 | `0x7c0638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1141 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c0638` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4)` | Direct copy/assignment of a value |
| 1143 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c0638` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1)` | Direct copy/assignment of a value |
| 1145 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c0638` | **COPY** | `(ram, 0xdbe8bc, 4)` | `(ram, 0xdbe8bc, 4)` | Direct copy/assignment of a value |
| 1147 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7c0638` | **COPY** | `(ram, 0xdbe8c0, 4)` | `(ram, 0xdbe8c0, 4)` | Direct copy/assignment of a value |
| 1149 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7c0638` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7c0638` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7c0638` | **COPY** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1)` | Direct copy/assignment of a value |
| 1163 | `0x7c0638` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7c0638` | **COPY** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1)` | Direct copy/assignment of a value |
| 1165 | `0x7c0638` | **INDIRECT** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7c0638` | **COPY** | `(ram, 0x98df80, 4)` | `(ram, 0x98df80, 4)` | Direct copy/assignment of a value |
| 1167 | `0x7c0638` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c0638` | **COPY** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |
| 1169 | `0x7c0638` | **INDIRECT** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c0638` | **COPY** | `(ram, 0x98df88, 4)` | `(ram, 0x98df88, 4)` | Direct copy/assignment of a value |
| 1171 | `0x7c0638` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7c0638` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 1173 | `0x7c0638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7c0638` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1175 | `0x7c0638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7c0638` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1177 | `0x7c0638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7c0638` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1179 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7c0638` | **COPY** | `(ram, 0xdbcd0c, 1)` | `(ram, 0xdbcd0c, 1)` | Direct copy/assignment of a value |
| 1181 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7c0638` | **COPY** | `(ram, 0xdbcd0d, 1)` | `(ram, 0xdbcd0d, 1)` | Direct copy/assignment of a value |
| 1183 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7c0638` | **COPY** | `(ram, 0xdbcd0e, 1)` | `(ram, 0xdbcd0e, 1)` | Direct copy/assignment of a value |
| 1185 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7c0638` | **COPY** | `(ram, 0xdbcd0f, 1)` | `(ram, 0xdbcd0f, 1)` | Direct copy/assignment of a value |
| 1187 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7c0638` | **COPY** | `(ram, 0xdbcd10, 1)` | `(ram, 0xdbcd10, 1)` | Direct copy/assignment of a value |
| 1189 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7c0638` | **COPY** | `(ram, 0xdbcd11, 1)` | `(ram, 0xdbcd11, 1)` | Direct copy/assignment of a value |
| 1191 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7c0638` | **COPY** | `(ram, 0xdbcd12, 1)` | `(ram, 0xdbcd12, 1)` | Direct copy/assignment of a value |
| 1193 | `0x7c0638` | **INDIRECT** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7c0638` | **COPY** | `(ram, 0xdbcd13, 1)` | `(ram, 0xdbcd13, 1)` | Direct copy/assignment of a value |
| 1195 | `0x7c0638` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7c0638` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1197 | `0x7c0638` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7c0638` | **COPY** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| INT_LEFT | Left bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar16 | (register, 0x40d8, 4) | ? | — | 409 | 663 | 254 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 636 | 1867 | 1231 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 636 | 4584 | 3948 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 548 | 1867 | 1319 |
| fVar17 | (unique, 0x100000ef, 4) | ? | — | 246 | 251 | 5 |
| fVar17 | (register, 0x5120, 4) | ? | — | 597 | 3098 | 2501 |
| fVar17 | (register, 0x5120, 4) | ? | — | 467 | 3098 | 2631 |
| fVar17 | (register, 0x5120, 4) | ? | — | 668 | 3098 | 2430 |
| uVar12 | (register, 0x4058, 8) | ? | — | 135 | 688 | 553 |
| uVar11 | (register, 0x4040, 4) | ? | — | 407 | 1641 | 1234 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 680 | 1856 | 1176 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 680 | 4614 | 3934 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 390 | 1856 | 1466 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 655 | 3113 | 2458 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 655 | 3113 | 2458 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 3112 | 3113 | 1 |
| RVar1 | (unique, 0x22f00, 4) | ? | — | 592 | 4735 | 4143 |
| RVar3 | (unique, 0x49a00, 4) | ? | — | 559 | 580 | 21 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 602 | 604 | 2 |
| IVar9 | (unique, 0x1000059c, 4) | ? | — | 360 | 4734 | 4374 |
| local_88 | (unique, 0x1000010b, 4) | ? | — | 500 | 539 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3441 | 3466 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3441 | 3442 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3442 | 3443 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3443 | 3444 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3444 | 3466 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3445 | 3446 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3445 | 3466 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3446 | 3447 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3447 | 3448 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3448 | 3463 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 521 | 3462 | 2941 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3460 | 3462 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3449 | 3460 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3449 | 3458 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3450 | 3451 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3451 | 3458 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3458 | 3459 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3459 | 3462 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3452 | 3463 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3452 | 3463 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3453 | 3454 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3454 | 3463 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3455 | 3463 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3455 | 3455 | 0 |
| uVar8 | (unique, 0x1000059b, 1) | ? | — | 4733 | 4747 | 14 |
| local_a0 | (unique, 0x100001f1, 4) | ? | — | 505 | 535 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3285 | 3310 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3285 | 3286 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3286 | 3287 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3287 | 3288 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3288 | 3310 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3289 | 3290 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3289 | 3310 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3290 | 3291 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3291 | 3292 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3292 | 3307 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 525 | 3306 | 2781 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3304 | 3306 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3293 | 3304 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3293 | 3302 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3294 | 3295 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3295 | 3302 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3302 | 3303 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3303 | 3306 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3296 | 3307 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3296 | 3307 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3297 | 3298 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3298 | 3307 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3299 | 3307 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3299 | 3299 | 0 |
| numVerts | (unique, 0x100005a0, 4) | ? | — | 3088 | 4735 | 1647 |
| numVerts | (register, 0x4008, 4) | ? | — | 592 | 4751 | 4159 |
| numVerts | (register, 0x4008, 4) | ? | — | 3086 | 3087 | 1 |
| numVerts | (register, 0x4008, 4) | ? | — | 3085 | 3091 | 6 |
| numVerts | (register, 0x4008, 4) | ? | — | 3084 | 3085 | 1 |
| numVerts | (register, 0x4008, 4) | ? | — | 714 | 4753 | 4039 |
| numVerts | (register, 0x4008, 4) | ? | — | 3086 | 3091 | 5 |
| numVerts | (register, 0x4008, 4) | ? | — | 3088 | 3089 | 1 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 621 | 622 | 1 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 714 | 715 | 1 |
| fVar5 | (unique, 0x10000595, 4) | ? | — | 383 | 4730 | 4347 |
| fVar4 | (unique, 0x100000ff, 4) | ? | — | 362 | 389 | 27 |
| fVar4 | (unique, 0x100001b9, 4) | ? | — | 119 | 124 | 5 |
| uVar7 | (unique, 0x1000059a, 1) | ? | — | 4732 | 4746 | 14 |
| uVar6 | (unique, 0x10000599, 1) | ? | — | 4731 | 4745 | 14 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar15 | (register, 0x40b8, 8) | 0x7c0554 | INT_ADD@0x7c0554, INT_ADD@0x7c0558, INT_ADD@0x7c05c0 |
| fVar17 | (register, 0x5120, 4) | 0x7c0550 | STORE@0x7c0588, FLOAT_ADD@0x7c05d4 |
| uVar14 | (register, 0x40a8, 8) | 0x7c04e4 | PTRADD@0x7c04f4, PTRADD@0x7c04fc, PTRADD@0x7c0500, PTRADD@0x7c0504, PTRADD@0x7c050c, IN... |
| iVar13 | (register, 0x40a0, 4) | 0x7c0550 | INT_ADD@0x7c05cc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c0474 | INDIRECT@0x7c0474 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c0550 | MULTIEQUAL@0x7c0554 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c0554 | INDIRECT@0x7c05a8, MULTIEQUAL@0x7c05c0, MULTIEQUAL@0x7c05c0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c05bc | MULTIEQUAL@0x7c05c0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c05c0 | MULTIEQUAL@0x7c0550, MULTIEQUAL@0x7c0554, MULTIEQUAL@0x7c05dc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c05dc | INDIRECT@0x7c0604, MULTIEQUAL@0x7c0618 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7c0618 | INDIRECT@0x7c0638 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0474 | INDIRECT@0x7c0474 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0550 | MULTIEQUAL@0x7c0554 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0554 | INDIRECT@0x7c05a8, MULTIEQUAL@0x7c05c0, MULTIEQUAL@0x7c05c0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c05bc | MULTIEQUAL@0x7c05c0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c05c0 | MULTIEQUAL@0x7c0550, MULTIEQUAL@0x7c0554, MULTIEQUAL@0x7c05dc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c05dc | INDIRECT@0x7c0604, MULTIEQUAL@0x7c0618 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0618 | INDIRECT@0x7c0638 |
| numVerts | (register, 0x4008, 4) | 0x7c0554 | CAST@0x7c0570, CAST@0x7c0570, INT_ADD@0x7c0584, CAST@0x7c0570, CAST@0x7c0570, CAST@0x7c... |
| numVerts | (register, 0x4008, 4) | 0x7c0550 | MULTIEQUAL@0x7c0554 |
| numVerts | (register, 0x4008, 4) | 0x7c04e4 | MULTIEQUAL@0x7c0550, MULTIEQUAL@0x7c05dc |
| numVerts | (register, 0x4008, 4) | 0x7c05dc | MULTIEQUAL@0x7c04e4, CAST@0x7c05f0, CALL@0x7c0604 |
| numVerts | (register, 0x4008, 4) | 0x7c05c0 | MULTIEQUAL@0x7c0550, MULTIEQUAL@0x7c0554, MULTIEQUAL@0x7c05dc |

### SSA Def-Use Graph

Nodes: 86 | Edges: 218

## Decompiler AST

Nodes: 2430 | Edges: 2429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0268 | — |
| block_1 | BlockNode | B1 | 0x7c029c | — |
| block_2 | BlockNode | B2 | 0x7c02ac | — |
| block_3 | BlockNode | B3 | 0x7c02cc | — |
| block_4 | BlockNode | B4 | 0x7c0360 | — |
| block_5 | BlockNode | B5 | 0x7c02f4 | — |
| block_6 | BlockNode | B6 | 0x7c038c | — |
| block_7 | BlockNode | B7 | 0x7c03bc | — |
| block_8 | BlockNode | B8 | 0x7c03e4 | — |
| block_9 | BlockNode | B9 | 0x7c0320 | — |
| block_10 | BlockNode | B10 | 0x7c03f0 | — |
| block_11 | BlockNode | B11 | 0x7c03fc | — |
| block_12 | BlockNode | B12 | 0x7c0368 | — |
| block_13 | BlockNode | B13 | 0x7c0474 | — |
| block_14 | BlockNode | B14 | 0x7c04a0 | — |
| block_15 | BlockNode | B15 | 0x7c04e4 | — |
| block_16 | BlockNode | B16 | 0x7c054c | — |
| block_17 | BlockNode | B17 | 0x7c0550 | — |
| block_18 | BlockNode | B18 | 0x7c0554 | — |
| block_19 | BlockNode | B19 | 0x7c0594 | — |
| block_20 | BlockNode | B20 | 0x7c059c | — |
| block_21 | BlockNode | B21 | 0x7c05b0 | — |
| block_22 | BlockNode | B22 | 0x7c05bc | — |
| block_23 | BlockNode | B23 | 0x7c05c0 | — |
| block_24 | BlockNode | B24 | 0x7c05cc | — |
| block_25 | BlockNode | B25 | 0x7c05dc | — |
| block_26 | BlockNode | B26 | 0x7c05ec | — |
| block_27 | BlockNode | B27 | 0x7c05f4 | — |
| block_28 | BlockNode | B28 | 0x7c060c | — |
| block_29 | BlockNode | B29 | 0x7c0618 | — |
| block_30 | BlockNode | B30 | 0x7c0368 | — |
| stmt_0 | StmtNode | assignment | 0x7c0268 | 0 |
| expr_1 | ExprNode | (unique, 0x10000595, 4) (ram, 0x98df84, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0268 | 1 |
| expr_3 | ExprNode | (unique, 0x1000059c, 4) (ram, 0xdbe8b4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7c0298 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c0368, 1), (unique, 0x10000573, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0298 | 3 |
| expr_7 | ExprNode | (unique, 0x10000573, 1) (ram, 0x98df74, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7c02a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7c0368, 1), (unique, 0x10000574, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c02a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000574, 1) (ram, 0x98df75, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c02c4 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (ram, 0x98ec24, 4), (ram, 0xe21714, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c02c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c0360, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c02e4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001b5, 4) (ram, 0x98df80, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c02e8 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b9, 4) (ram, 0xe21754, 4), (unique, 0x100001b5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c02ec | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001b9, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c02f0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7c02f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7c0360, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0304 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x100005a8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0304 | 14 |
| expr_29 | ExprNode | (unique, 0x100005a8, 4) (ram, 0xdbe8b4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0314 | 15 |
| expr_31 | ExprNode | (ram, 0xdbe8b4, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0318 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xdbe8b8, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7c031c | 17 |
| expr_35 | ExprNode | None (ram, 0x7c038c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c034c | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (ram, 0x98df88, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c034c | 19 |
| expr_39 | ExprNode | (unique, 0x100001c1, 4) (ram, 0xdbe8bc, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7c0350 | 20 |
| expr_41 | ExprNode | (unique, 0x100005ac, 4) (const, 0xa9, 4), (unique, 0x100001c1, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0350 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x100005ac, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c0358 | 22 |
| expr_45 | ExprNode | (ram, 0xdbe8c0, 4) (const, 0x42200000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7c035c | 23 |
| expr_47 | ExprNode | None (ram, 0x7c03f0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x7c0388 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c0388 | 25 |
| expr_51 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c0388 | 26 |
| expr_53 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0388 | 27 |
| expr_55 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c0388 | 28 |
| expr_57 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0388 | 29 |
| expr_59 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0388 | 30 |
| expr_61 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0388 | 31 |
| expr_63 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0388 | 32 |
| expr_65 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0388 | 33 |
| expr_67 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c0388 | 34 |
| expr_69 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0388 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c0388 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c0388 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c0388 | 38 |
| expr_77 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0388 | 39 |
| expr_79 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0388 | 40 |
| expr_81 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c0388 | 41 |
| expr_83 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c0388 | 42 |
| expr_85 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0388 | 43 |
| expr_87 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c0388 | 44 |
| expr_89 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0388 | 45 |
| expr_91 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c0388 | 46 |
| expr_93 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c0388 | 47 |
| expr_95 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0388 | 48 |
| expr_97 | ExprNode | (ram, 0xdbe8b4, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0388 | 49 |
| expr_99 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0388 | 50 |
| expr_101 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0388 | 51 |
| expr_103 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c0388 | 52 |
| expr_105 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0388 | 53 |
| expr_107 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0388 | 54 |
| expr_109 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c0388 | 55 |
| expr_111 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0388 | 56 |
| expr_113 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c0388 | 57 |
| expr_115 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c0388 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0388 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c0388 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c0388 | 61 |
| expr_123 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c0388 | 62 |
| expr_125 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0388 | 63 |
| expr_127 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c0388 | 64 |
| expr_129 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0388 | 65 |
| expr_131 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c0388 | 66 |
| expr_133 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c0388 | 67 |
| expr_135 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c0388 | 68 |
| expr_137 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c0388 | 69 |
| expr_139 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c0388 | 70 |
| expr_141 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4) | — | — |
| stmt_142 | StmtNode | return | 0x7c0388 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c0388 | 72 |
| expr_145 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c0388 | 73 |
| expr_147 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c0388 | 74 |
| expr_149 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0388 | 75 |
| expr_151 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0388 | 76 |
| expr_153 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c0388 | 77 |
| expr_155 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c0388 | 78 |
| expr_157 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c0388 | 79 |
| expr_159 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c0388 | 80 |
| expr_161 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c0388 | 81 |
| expr_163 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c0388 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c0388 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c0388 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c0388 | 85 |
| expr_171 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0388 | 86 |
| expr_173 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c0388 | 87 |
| expr_175 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c0388 | 88 |
| expr_177 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c0388 | 89 |
| expr_179 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c0388 | 90 |
| expr_181 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c0388 | 91 |
| expr_183 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c0388 | 92 |
| expr_185 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c0388 | 93 |
| expr_187 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c0388 | 94 |
| expr_189 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4) | — | — |
| stmt_190 | StmtNode | return | 0x7c0388 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c03a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000247, 4) (ram, 0xdbe8c0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7c03ac | 97 |
| expr_195 | ExprNode | None (ram, 0x7c03bc, 1), (unique, 0x10000300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c03ac | 98 |
| expr_197 | ExprNode | (unique, 0x10000300, 1) (unique, 0x10000247, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c03cc | 99 |
| expr_199 | ExprNode | (ram, 0xdbe8c0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c03d4 | 100 |
| expr_201 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (ram, 0x98df88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c03d4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d1, 4) (ram, 0xdbe8bc, 4), (unique, 0x190f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c03d8 | 102 |
| expr_205 | ExprNode | (register, 0x100, 1) (unique, 0x100001d1, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7c03e0 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c03f0, 1), (register, 0x100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c03e4 | 104 |
| expr_209 | ExprNode | (ram, 0xdbe8bc, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c03e8 | 105 |
| expr_211 | ExprNode | (ram, 0xdbe8b8, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x7c03ec | 106 |
| expr_213 | ExprNode | None (ram, 0x7c0474, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c03f0 | 107 |
| expr_215 | ExprNode | (ram, 0xdbe8bc, 4) (unique, 0x100001c5, 4), (unique, 0x100001d1, 4), (ram, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x7c03f0 | 108 |
| expr_217 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (unique, 0x1000024... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c03f4 | 109 |
| expr_219 | ExprNode | (ram, 0xdbe8b8, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c03f8 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xdbe8bc, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7c03f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x7c0474, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c0408 | 112 |
| expr_225 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x1000030d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c0408 | 113 |
| expr_227 | ExprNode | (unique, 0x1000030d, 4) (ram, 0xdbcd13, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c040c | 114 |
| expr_229 | ExprNode | (unique, 0x100001d5, 4) (ram, 0xdbe8bc, 4), (unique, 0x1000024f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c0410 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x100001d5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c0414 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d9, 4) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c0418 | 117 |
| expr_235 | ExprNode | (unique, 0x100000ef, 4) (ram, 0xe21754, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c041c | 118 |
| expr_237 | ExprNode | (register, 0x4098, 4) (unique, 0x100000ef, 4) | — | — |
| stmt_238 | StmtNode | call | 0x7c0420 | 119 |
| expr_239 | ExprNode | None (ram, 0x324420, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c0420 | 120 |
| expr_241 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0xfe, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c0420 | 121 |
| expr_243 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0xfe, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c0420 | 122 |
| expr_245 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4), (const, 0xfe, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c0420 | 123 |
| expr_247 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4), (const, 0xfe, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c0420 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfe, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c0420 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfe, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c0420 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c0420 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c0420 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xfe, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c0420 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfe, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c0420 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfe, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c0420 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xfe, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c0420 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xfe, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c0420 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xfe, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c0420 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfe, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c0420 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c0420 | 136 |
| expr_273 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0xfe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c0420 | 137 |
| expr_275 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1), (const, 0xfe, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c0420 | 138 |
| expr_277 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4), (const, 0xfe, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c0420 | 139 |
| expr_279 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0xfe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c0420 | 140 |
| expr_281 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4), (const, 0xfe, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c0420 | 141 |
| expr_283 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0xfe, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c0420 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c0420 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c0420 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c0420 | 145 |
| expr_291 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1), (const, 0xfe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c0420 | 146 |
| expr_293 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1), (const, 0xfe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c0420 | 147 |
| expr_295 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c0420 | 148 |
| expr_297 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1), (const, 0xfe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c0420 | 149 |
| expr_299 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1), (const, 0xfe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c0420 | 150 |
| expr_301 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1), (const, 0xfe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c0420 | 151 |
| expr_303 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1), (const, 0xfe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c0420 | 152 |
| expr_305 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1), (const, 0xfe, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c0420 | 153 |
| expr_307 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xfe, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c0420 | 154 |
| expr_309 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4), (const, 0xfe, 4) | — | — |
| stmt_310 | StmtNode | call | 0x7c0424 | 155 |
| expr_311 | ExprNode | None (ram, 0x31b7c0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c0424 | 156 |
| expr_313 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0x100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c0424 | 157 |
| expr_315 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c0424 | 158 |
| expr_317 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c0424 | 159 |
| expr_319 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4), (const, 0x100, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c0424 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c0424 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c0424 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c0424 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x100, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c0424 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x100, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c0424 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c0424 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c0424 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c0424 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c0424 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c0424 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c0424 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c0424 | 172 |
| expr_345 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c0424 | 173 |
| expr_347 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1), (const, 0x100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c0424 | 174 |
| expr_349 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4), (const, 0x100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c0424 | 175 |
| expr_351 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c0424 | 176 |
| expr_353 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4), (const, 0x100, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c0424 | 177 |
| expr_355 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c0424 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c0424 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x100, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c0424 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x100, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c0424 | 181 |
| expr_363 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1), (const, 0x100, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c0424 | 182 |
| expr_365 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1), (const, 0x100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c0424 | 183 |
| expr_367 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1), (const, 0x100, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c0424 | 184 |
| expr_369 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1), (const, 0x100, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c0424 | 185 |
| expr_371 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1), (const, 0x100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c0424 | 186 |
| expr_373 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1), (const, 0x100, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c0424 | 187 |
| expr_375 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1), (const, 0x100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c0424 | 188 |
| expr_377 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1), (const, 0x100, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c0424 | 189 |
| expr_379 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c0424 | 190 |
| expr_381 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4), (const, 0x100, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c0448 | 191 |
| expr_383 | ExprNode | (unique, 0x10000253, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c044c | 192 |
| expr_385 | ExprNode | (unique, 0x10000295, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7c0458 | 193 |
| expr_387 | ExprNode | None (ram, 0x32b010, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x1000025... | — | — |
| stmt_388 | StmtNode | assignment | 0x7c0458 | 194 |
| expr_389 | ExprNode | (register, 0x4018, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c0458 | 195 |
| expr_391 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c0458 | 196 |
| expr_393 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x132, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c0458 | 197 |
| expr_395 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4), (const, 0x132, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c0458 | 198 |
| expr_397 | ExprNode | (ram, 0xdbe8c0, 4) (ram, 0xdbe8c0, 4), (const, 0x132, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c0458 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x132, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c0458 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x132, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c0458 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x132, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c0458 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x132, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c0458 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x132, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c0458 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x132, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c0458 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x132, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c0458 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x132, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c0458 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x132, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c0458 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x132, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c0458 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c0458 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x132, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c0458 | 211 |
| expr_423 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x132, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c0458 | 212 |
| expr_425 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1), (const, 0x132, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c0458 | 213 |
| expr_427 | ExprNode | (ram, 0x98df80, 4) (ram, 0x98df80, 4), (const, 0x132, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c0458 | 214 |
| expr_429 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x132, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c0458 | 215 |
| expr_431 | ExprNode | (ram, 0x98df88, 4) (ram, 0x98df88, 4), (const, 0x132, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c0458 | 216 |
| expr_433 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x132, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c0458 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x132, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c0458 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x132, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c0458 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x132, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c0458 | 220 |
| expr_441 | ExprNode | (ram, 0xdbcd0c, 1) (ram, 0xdbcd0c, 1), (const, 0x132, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c0458 | 221 |
| expr_443 | ExprNode | (ram, 0xdbcd0d, 1) (ram, 0xdbcd0d, 1), (const, 0x132, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c0458 | 222 |
| expr_445 | ExprNode | (ram, 0xdbcd0e, 1) (ram, 0xdbcd0e, 1), (const, 0x132, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c0458 | 223 |
| expr_447 | ExprNode | (ram, 0xdbcd0f, 1) (ram, 0xdbcd0f, 1), (const, 0x132, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c0458 | 224 |
| expr_449 | ExprNode | (ram, 0xdbcd10, 1) (ram, 0xdbcd10, 1), (const, 0x132, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c0458 | 225 |
| expr_451 | ExprNode | (ram, 0xdbcd11, 1) (ram, 0xdbcd11, 1), (const, 0x132, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c0458 | 226 |
| expr_453 | ExprNode | (ram, 0xdbcd12, 1) (ram, 0xdbcd12, 1), (const, 0x132, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c0458 | 227 |
| expr_455 | ExprNode | (ram, 0xdbcd13, 1) (ram, 0xdbcd13, 1), (const, 0x132, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c0458 | 228 |
| expr_457 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x132, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c0458 | 229 |
| expr_459 | ExprNode | (ram, 0xe21754, 4) (ram, 0xe21754, 4), (const, 0x132, 4) | — | — |
| stmt_460 | StmtNode | call | 0x7c045c | 230 |
| expr_461 | ExprNode | None (ram, 0x328940, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c045c | 231 |
| expr_463 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0x134, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c045c | 232 |
| expr_465 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x134, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c045c | 233 |
| expr_467 | ExprNode | (ram, 0xdbe8bc, 4) (ram, 0xdbe8bc, 4), (const, 0x134, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0268 | (unique, 0x10000595, 4) = copy((ram, 0x98df84, 4)) | (unique, 0x10000595, 4) | (ram, 0x98df84, 4) | inferred |
| 1 | 0x7c0268 | (unique, 0x1000059c, 4) = copy((ram, 0xdbe8b4, 4)) | (unique, 0x1000059c, 4) | (ram, 0xdbe8b4, 4) | inferred |
| 2 | 0x7c0298 | if ((unique, 0x10000573, 1)) goto (ram, 0x7c0368, 1) |  | (ram, 0x7c0368, 1), (unique, 0x10000573, 1) | inferred |
| 3 | 0x7c0298 | (unique, 0x10000573, 1) = bool_negate((ram, 0x98df74, 1)) | (unique, 0x10000573, 1) | (ram, 0x98df74, 1) | inferred |
| 4 | 0x7c02a8 | if ((unique, 0x10000574, 1)) goto (ram, 0x7c0368, 1) |  | (ram, 0x7c0368, 1), (unique, 0x10000574, 1) | inferred |
| 5 | 0x7c02a8 | (unique, 0x10000574, 1) = bool_negate((ram, 0x98df75, 1)) | (unique, 0x10000574, 1) | (ram, 0x98df75, 1) | inferred |
| 6 | 0x7c02c4 | (register, 0x100, 1) = float_lessequal((ram, 0x98ec24, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (ram, 0x98ec24, 4), (ram, 0xe21714, 4) | inferred |
| 7 | 0x7c02c8 | if ((register, 0x100, 1)) goto (ram, 0x7c0360, 1) |  | (ram, 0x7c0360, 1), (register, 0x100, 1) | inferred |
| 8 | 0x7c02e4 | (unique, 0x100001b5, 4) = int2float((ram, 0x98df80, 4)) | (unique, 0x100001b5, 4) | (ram, 0x98df80, 4) | inferred |
| 9 | 0x7c02e8 | (unique, 0x100001b9, 4) = float_mult((ram, 0xe21754, 4), (unique, 0x100001b5, 4)) | (unique, 0x100001b9, 4) | (ram, 0xe21754, 4), (unique, 0x100001b5, 4) | inferred |
| 10 | 0x7c02ec | (register, 0x40b0, 4) = trunc((unique, 0x100001b9, 4)) | (register, 0x40b0, 4) | (unique, 0x100001b9, 4) | inferred |
| 11 | 0x7c02f0 | (unique, 0x31500, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7c02f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c0360, 1) |  | (ram, 0x7c0360, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7c0304 | (register, 0x4058, 8) = int_zext((unique, 0x100005a8, 4)) | (register, 0x4058, 8) | (unique, 0x100005a8, 4) | inferred |
| 14 | 0x7c0304 | (unique, 0x100005a8, 4) = cast((ram, 0xdbe8b4, 4)) | (unique, 0x100005a8, 4) | (ram, 0xdbe8b4, 4) | inferred |
| 15 | 0x7c0314 | (ram, 0xdbe8b4, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8b4, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x7c0318 | (register, 0x108, 1) = int_equal((ram, 0xdbe8b8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xdbe8b8, 1), (const, 0x1, 1) | inferred |
| 17 | 0x7c031c | if ((register, 0x108, 1)) goto (ram, 0x7c038c, 1) |  | (ram, 0x7c038c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7c034c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (ram, 0x98df88, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (ram, 0x98df88, 4) | inferred |
| 19 | 0x7c034c | (unique, 0x100001c1, 4) = float_add((ram, 0xdbe8bc, 4), (unique, 0x176400, 4)) | (unique, 0x100001c1, 4) | (ram, 0xdbe8bc, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x7c0350 | (unique, 0x100005ac, 4) = (const, 0xa9, 4)((unique, 0x100001c1, 4), (const, 0x3f800000, 4)) | (unique, 0x100005ac, 4) | (const, 0xa9, 4), (unique, 0x100001c1, 4), (const, 0x3f800000, 4) | inferred |
| 21 | 0x7c0350 | (unique, 0x100001c5, 4) = cast((unique, 0x100005ac, 4)) | (unique, 0x100001c5, 4) | (unique, 0x100005ac, 4) | inferred |
| 22 | 0x7c0358 | (ram, 0xdbe8c0, 4) = copy((const, 0x42200000, 4)) | (ram, 0xdbe8c0, 4) | (const, 0x42200000, 4) | inferred |
| 23 | 0x7c035c | branch((ram, 0x7c03f0, 1)) |  | (ram, 0x7c03f0, 1) | inferred |
| 24 | 0x7c0388 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7c0388 | (ram, 0xdbe8b4, 4) = copy((ram, 0xdbe8b4, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4) | inferred |
| 26 | 0x7c0388 | (ram, 0xdbe8b8, 1) = copy((ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1) | inferred |
| 27 | 0x7c0388 | (ram, 0xdbe8bc, 4) = copy((ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4) | inferred |
| 28 | 0x7c0388 | (ram, 0xdbe8c0, 4) = copy((ram, 0xdbe8c0, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4) | inferred |
| 29 | 0x7c0388 | (ram, 0x98df74, 1) = copy((ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1) | inferred |
| 30 | 0x7c0388 | (ram, 0x98df75, 1) = copy((ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1) | inferred |
| 31 | 0x7c0388 | (ram, 0x98df80, 4) = copy((ram, 0x98df80, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4) | inferred |
| 32 | 0x7c0388 | (ram, 0x98df84, 4) = copy((ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4) | inferred |
| 33 | 0x7c0388 | (ram, 0x98df88, 4) = copy((ram, 0x98df88, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4) | inferred |
| 34 | 0x7c0388 | (ram, 0x98ec24, 4) = copy((ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4) | inferred |
| 35 | 0x7c0388 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 36 | 0x7c0388 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 37 | 0x7c0388 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 38 | 0x7c0388 | (ram, 0xdbcd0c, 1) = copy((ram, 0xdbcd0c, 1)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1) | inferred |
| 39 | 0x7c0388 | (ram, 0xdbcd0d, 1) = copy((ram, 0xdbcd0d, 1)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1) | inferred |
| 40 | 0x7c0388 | (ram, 0xdbcd0e, 1) = copy((ram, 0xdbcd0e, 1)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1) | inferred |
| 41 | 0x7c0388 | (ram, 0xdbcd0f, 1) = copy((ram, 0xdbcd0f, 1)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1) | inferred |
| 42 | 0x7c0388 | (ram, 0xdbcd10, 1) = copy((ram, 0xdbcd10, 1)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1) | inferred |
| 43 | 0x7c0388 | (ram, 0xdbcd11, 1) = copy((ram, 0xdbcd11, 1)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1) | inferred |
| 44 | 0x7c0388 | (ram, 0xdbcd12, 1) = copy((ram, 0xdbcd12, 1)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1) | inferred |
| 45 | 0x7c0388 | (ram, 0xdbcd13, 1) = copy((ram, 0xdbcd13, 1)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1) | inferred |
| 46 | 0x7c0388 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 47 | 0x7c0388 | (ram, 0xe21754, 4) = copy((ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4) | inferred |
| 48 | 0x7c0388 | (ram, 0xdbe8b4, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8b4, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7c0388 | (ram, 0xdbe8b8, 1) = copy((ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1) | inferred |
| 50 | 0x7c0388 | (ram, 0xdbe8bc, 4) = copy((ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4) | inferred |
| 51 | 0x7c0388 | (ram, 0xdbe8c0, 4) = copy((ram, 0xdbe8c0, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4) | inferred |
| 52 | 0x7c0388 | (ram, 0x98df74, 1) = copy((ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1) | inferred |
| 53 | 0x7c0388 | (ram, 0x98df75, 1) = copy((ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1) | inferred |
| 54 | 0x7c0388 | (ram, 0x98df80, 4) = copy((ram, 0x98df80, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4) | inferred |
| 55 | 0x7c0388 | (ram, 0x98df84, 4) = copy((ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4) | inferred |
| 56 | 0x7c0388 | (ram, 0x98df88, 4) = copy((ram, 0x98df88, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4) | inferred |
| 57 | 0x7c0388 | (ram, 0x98ec24, 4) = copy((ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4) | inferred |
| 58 | 0x7c0388 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 59 | 0x7c0388 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 60 | 0x7c0388 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 61 | 0x7c0388 | (ram, 0xdbcd0c, 1) = copy((ram, 0xdbcd0c, 1)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1) | inferred |
| 62 | 0x7c0388 | (ram, 0xdbcd0d, 1) = copy((ram, 0xdbcd0d, 1)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1) | inferred |
| 63 | 0x7c0388 | (ram, 0xdbcd0e, 1) = copy((ram, 0xdbcd0e, 1)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1) | inferred |
| 64 | 0x7c0388 | (ram, 0xdbcd0f, 1) = copy((ram, 0xdbcd0f, 1)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1) | inferred |
| 65 | 0x7c0388 | (ram, 0xdbcd10, 1) = copy((ram, 0xdbcd10, 1)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1) | inferred |
| 66 | 0x7c0388 | (ram, 0xdbcd11, 1) = copy((ram, 0xdbcd11, 1)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1) | inferred |
| 67 | 0x7c0388 | (ram, 0xdbcd12, 1) = copy((ram, 0xdbcd12, 1)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1) | inferred |
| 68 | 0x7c0388 | (ram, 0xdbcd13, 1) = copy((ram, 0xdbcd13, 1)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1) | inferred |
| 69 | 0x7c0388 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 70 | 0x7c0388 | (ram, 0xe21754, 4) = copy((ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4) | inferred |
| 71 | 0x7c0388 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x7c0388 | (ram, 0xdbe8b4, 4) = copy((ram, 0xdbe8b4, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4) | inferred |
| 73 | 0x7c0388 | (ram, 0xdbe8b8, 1) = copy((ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1) | inferred |
| 74 | 0x7c0388 | (ram, 0xdbe8bc, 4) = copy((ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4) | inferred |
| 75 | 0x7c0388 | (ram, 0xdbe8c0, 4) = copy((ram, 0xdbe8c0, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4) | inferred |
| 76 | 0x7c0388 | (ram, 0x98df74, 1) = copy((ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1) | inferred |
| 77 | 0x7c0388 | (ram, 0x98df75, 1) = copy((ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1) | inferred |
| 78 | 0x7c0388 | (ram, 0x98df80, 4) = copy((ram, 0x98df80, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4) | inferred |
| 79 | 0x7c0388 | (ram, 0x98df84, 4) = copy((ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4) | inferred |
| 80 | 0x7c0388 | (ram, 0x98df88, 4) = copy((ram, 0x98df88, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4) | inferred |
| 81 | 0x7c0388 | (ram, 0x98ec24, 4) = copy((ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4) | inferred |
| 82 | 0x7c0388 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 83 | 0x7c0388 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 84 | 0x7c0388 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 85 | 0x7c0388 | (ram, 0xdbcd0c, 1) = copy((ram, 0xdbcd0c, 1)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1) | inferred |
| 86 | 0x7c0388 | (ram, 0xdbcd0d, 1) = copy((ram, 0xdbcd0d, 1)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1) | inferred |
| 87 | 0x7c0388 | (ram, 0xdbcd0e, 1) = copy((ram, 0xdbcd0e, 1)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1) | inferred |
| 88 | 0x7c0388 | (ram, 0xdbcd0f, 1) = copy((ram, 0xdbcd0f, 1)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1) | inferred |
| 89 | 0x7c0388 | (ram, 0xdbcd10, 1) = copy((ram, 0xdbcd10, 1)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1) | inferred |
| 90 | 0x7c0388 | (ram, 0xdbcd11, 1) = copy((ram, 0xdbcd11, 1)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1) | inferred |
| 91 | 0x7c0388 | (ram, 0xdbcd12, 1) = copy((ram, 0xdbcd12, 1)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1) | inferred |
| 92 | 0x7c0388 | (ram, 0xdbcd13, 1) = copy((ram, 0xdbcd13, 1)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1) | inferred |
| 93 | 0x7c0388 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 94 | 0x7c0388 | (ram, 0xe21754, 4) = copy((ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4) | inferred |
| 95 | 0x7c0388 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x7c03a0 | (unique, 0x10000247, 4) = float_sub((ram, 0xdbe8c0, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000247, 4) | (ram, 0xdbe8c0, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x7c03ac | if ((unique, 0x10000300, 1)) goto (ram, 0x7c03bc, 1) |  | (ram, 0x7c03bc, 1), (unique, 0x10000300, 1) | inferred |
| 98 | 0x7c03ac | (unique, 0x10000300, 1) = float_lessequal((unique, 0x10000247, 4), (const, 0x0, 4)) | (unique, 0x10000300, 1) | (unique, 0x10000247, 4), (const, 0x0, 4) | inferred |
| 99 | 0x7c03cc | (ram, 0xdbe8c0, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8c0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7c03d4 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (ram, 0x98df88, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (ram, 0x98df88, 4) | inferred |
| 101 | 0x7c03d4 | (unique, 0x100001d1, 4) = float_sub((ram, 0xdbe8bc, 4), (unique, 0x190f00, 4)) | (unique, 0x100001d1, 4) | (ram, 0xdbe8bc, 4), (unique, 0x190f00, 4) | inferred |
| 102 | 0x7c03d8 | (register, 0x100, 1) = float_less((unique, 0x100001d1, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x100001d1, 4), (const, 0x0, 4) | inferred |
| 103 | 0x7c03e0 | if ((register, 0x100, 1)) goto (ram, 0x7c03f0, 1) |  | (ram, 0x7c03f0, 1), (register, 0x100, 1) | inferred |
| 104 | 0x7c03e4 | (ram, 0xdbe8bc, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8bc, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x7c03e8 | (ram, 0xdbe8b8, 1) = copy((const, 0x0, 1)) | (ram, 0xdbe8b8, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x7c03ec | branch((ram, 0x7c0474, 1)) |  | (ram, 0x7c0474, 1) | inferred |
| 107 | 0x7c03f0 | (ram, 0xdbe8bc, 4) = phi((unique, 0x100001c5, 4), (unique, 0x100001d1, 4), (ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (unique, 0x100001c5, 4), (unique, 0x100001d1, 4), (ram, 0xdbe8bc, 4) | inferred |
| 108 | 0x7c03f0 | (ram, 0xdbe8c0, 4) = phi((ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (unique, 0x10000247, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (unique, 0x10000247, 4) | inferred |
| 109 | 0x7c03f4 | (ram, 0xdbe8b8, 1) = copy((const, 0x0, 1)) | (ram, 0xdbe8b8, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x7c03f8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xdbe8bc, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xdbe8bc, 4) | inferred |
| 111 | 0x7c03f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c0474, 1) |  | (ram, 0x7c0474, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x7c0408 | (unique, 0x1000024f, 4) = int2float((unique, 0x1000030d, 4)) | (unique, 0x1000024f, 4) | (unique, 0x1000030d, 4) | inferred |
| 113 | 0x7c0408 | (unique, 0x1000030d, 4) = int_zext((ram, 0xdbcd13, 1)) | (unique, 0x1000030d, 4) | (ram, 0xdbcd13, 1) | inferred |
| 114 | 0x7c040c | (unique, 0x100001d5, 4) = float_mult((ram, 0xdbe8bc, 4), (unique, 0x1000024f, 4)) | (unique, 0x100001d5, 4) | (ram, 0xdbe8bc, 4), (unique, 0x1000024f, 4) | inferred |
| 115 | 0x7c0410 | (register, 0x4040, 4) = trunc((unique, 0x100001d5, 4)) | (register, 0x4040, 4) | (unique, 0x100001d5, 4) | inferred |
| 116 | 0x7c0414 | (unique, 0x100001d9, 4) = int2float((register, 0x4040, 4)) | (unique, 0x100001d9, 4) | (register, 0x4040, 4) | inferred |
| 117 | 0x7c0418 | (unique, 0x100000ef, 4) = float_mult((ram, 0xe21754, 4), (unique, 0x100001d9, 4)) | (unique, 0x100000ef, 4) | (ram, 0xe21754, 4), (unique, 0x100001d9, 4) | inferred |
| 118 | 0x7c041c | (register, 0x4098, 4) = trunc((unique, 0x100000ef, 4)) | (register, 0x4098, 4) | (unique, 0x100000ef, 4) | inferred |
| 119 | 0x7c0420 | (ram, 0x324420, 8)() |  | (ram, 0x324420, 8) | inferred |
| 120 | 0x7c0420 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0xfe, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0xfe, 4) | inferred |
| 121 | 0x7c0420 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0xfe, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0xfe, 4) | inferred |
| 122 | 0x7c0420 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0xfe, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0xfe, 4) | inferred |
| 123 | 0x7c0420 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0xfe, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0xfe, 4) | inferred |
| 124 | 0x7c0420 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfe, 4) | inferred |
| 125 | 0x7c0420 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfe, 4) | inferred |
| 126 | 0x7c0420 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfe, 4) | inferred |
| 127 | 0x7c0420 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xfe, 4) | inferred |
| 128 | 0x7c0420 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfe, 4) | inferred |
| 129 | 0x7c0420 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfe, 4) | inferred |
| 130 | 0x7c0420 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfe, 4) | inferred |
| 131 | 0x7c0420 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xfe, 4) | inferred |
| 132 | 0x7c0420 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfe, 4) | inferred |
| 133 | 0x7c0420 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfe, 4) | inferred |
| 134 | 0x7c0420 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfe, 4) | inferred |
| 135 | 0x7c0420 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4) | inferred |
| 136 | 0x7c0420 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0xfe, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0xfe, 4) | inferred |
| 137 | 0x7c0420 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0xfe, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0xfe, 4) | inferred |
| 138 | 0x7c0420 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0xfe, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0xfe, 4) | inferred |
| 139 | 0x7c0420 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0xfe, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0xfe, 4) | inferred |
| 140 | 0x7c0420 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0xfe, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0xfe, 4) | inferred |
| 141 | 0x7c0420 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0xfe, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0xfe, 4) | inferred |
| 142 | 0x7c0420 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 143 | 0x7c0420 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfe, 4) | inferred |
| 144 | 0x7c0420 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfe, 4) | inferred |
| 145 | 0x7c0420 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0xfe, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0xfe, 4) | inferred |
| 146 | 0x7c0420 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0xfe, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0xfe, 4) | inferred |
| 147 | 0x7c0420 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0xfe, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0xfe, 4) | inferred |
| 148 | 0x7c0420 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0xfe, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0xfe, 4) | inferred |
| 149 | 0x7c0420 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0xfe, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0xfe, 4) | inferred |
| 150 | 0x7c0420 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0xfe, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0xfe, 4) | inferred |
| 151 | 0x7c0420 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0xfe, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0xfe, 4) | inferred |
| 152 | 0x7c0420 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0xfe, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0xfe, 4) | inferred |
| 153 | 0x7c0420 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xfe, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xfe, 4) | inferred |
| 154 | 0x7c0420 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0xfe, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0xfe, 4) | inferred |
| 155 | 0x7c0424 | (ram, 0x31b7c0, 8)() |  | (ram, 0x31b7c0, 8) | inferred |
| 156 | 0x7c0424 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x100, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x100, 4) | inferred |
| 157 | 0x7c0424 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x100, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x100, 4) | inferred |
| 158 | 0x7c0424 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x100, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x100, 4) | inferred |
| 159 | 0x7c0424 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x100, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x100, 4) | inferred |
| 160 | 0x7c0424 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x100, 4) | inferred |
| 161 | 0x7c0424 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x100, 4) | inferred |
| 162 | 0x7c0424 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x100, 4) | inferred |
| 163 | 0x7c0424 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x100, 4) | inferred |
| 164 | 0x7c0424 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x100, 4) | inferred |
| 165 | 0x7c0424 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x100, 4) | inferred |
| 166 | 0x7c0424 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | inferred |
| 167 | 0x7c0424 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x100, 4) | inferred |
| 168 | 0x7c0424 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x100, 4) | inferred |
| 169 | 0x7c0424 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x100, 4) | inferred |
| 170 | 0x7c0424 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | inferred |
| 171 | 0x7c0424 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | inferred |
| 172 | 0x7c0424 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x100, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x100, 4) | inferred |
| 173 | 0x7c0424 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x100, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x100, 4) | inferred |
| 174 | 0x7c0424 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x100, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x100, 4) | inferred |
| 175 | 0x7c0424 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x100, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x100, 4) | inferred |
| 176 | 0x7c0424 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x100, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x100, 4) | inferred |
| 177 | 0x7c0424 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x100, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x100, 4) | inferred |
| 178 | 0x7c0424 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 179 | 0x7c0424 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x100, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x100, 4) | inferred |
| 180 | 0x7c0424 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x100, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x100, 4) | inferred |
| 181 | 0x7c0424 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x100, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x100, 4) | inferred |
| 182 | 0x7c0424 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x100, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x100, 4) | inferred |
| 183 | 0x7c0424 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x100, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x100, 4) | inferred |
| 184 | 0x7c0424 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x100, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x100, 4) | inferred |
| 185 | 0x7c0424 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x100, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x100, 4) | inferred |
| 186 | 0x7c0424 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x100, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x100, 4) | inferred |
| 187 | 0x7c0424 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x100, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x100, 4) | inferred |
| 188 | 0x7c0424 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x100, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x100, 4) | inferred |
| 189 | 0x7c0424 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x100, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x100, 4) | inferred |
| 190 | 0x7c0424 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x100, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x100, 4) | inferred |
| 191 | 0x7c0448 | (unique, 0x10000253, 4) = int2float((ram, 0xd9b328, 4)) | (unique, 0x10000253, 4) | (ram, 0xd9b328, 4) | inferred |
| 192 | 0x7c044c | (unique, 0x10000295, 4) = int2float((ram, 0xd9b32c, 4)) | (unique, 0x10000295, 4) | (ram, 0xd9b32c, 4) | inferred |
| 193 | 0x7c0458 | (ram, 0x32b010, 8)((const, 0x0, 4), (const, 0x0, 4), (unique, 0x10000253, 4), (unique, 0x10000295, 4), (ram, 0xdbcd10, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd12, 1), (register, 0x4018, 1), (const, 0x0, 8)) |  | (ram, 0x32b010, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x10... | inferred |
| 194 | 0x7c0458 | (register, 0x4018, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 195 | 0x7c0458 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x132, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x132, 4) | inferred |
| 196 | 0x7c0458 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x132, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x132, 4) | inferred |
| 197 | 0x7c0458 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x132, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x132, 4) | inferred |
| 198 | 0x7c0458 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x132, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x132, 4) | inferred |
| 199 | 0x7c0458 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x132, 4) | inferred |
| 200 | 0x7c0458 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x132, 4) | inferred |
| 201 | 0x7c0458 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x132, 4) | inferred |
| 202 | 0x7c0458 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x132, 4) | inferred |
| 203 | 0x7c0458 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x132, 4) | inferred |
| 204 | 0x7c0458 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x132, 4) | inferred |
| 205 | 0x7c0458 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x132, 4) | inferred |
| 206 | 0x7c0458 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x132, 4) | inferred |
| 207 | 0x7c0458 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x132, 4) | inferred |
| 208 | 0x7c0458 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x132, 4) | inferred |
| 209 | 0x7c0458 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | inferred |
| 210 | 0x7c0458 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x132, 4) | inferred |
| 211 | 0x7c0458 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x132, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x132, 4) | inferred |
| 212 | 0x7c0458 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x132, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x132, 4) | inferred |
| 213 | 0x7c0458 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x132, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x132, 4) | inferred |
| 214 | 0x7c0458 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x132, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x132, 4) | inferred |
| 215 | 0x7c0458 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x132, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x132, 4) | inferred |
| 216 | 0x7c0458 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x132, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x132, 4) | inferred |
| 217 | 0x7c0458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 218 | 0x7c0458 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x132, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x132, 4) | inferred |
| 219 | 0x7c0458 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x132, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x132, 4) | inferred |
| 220 | 0x7c0458 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x132, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x132, 4) | inferred |
| 221 | 0x7c0458 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x132, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x132, 4) | inferred |
| 222 | 0x7c0458 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x132, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x132, 4) | inferred |
| 223 | 0x7c0458 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x132, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x132, 4) | inferred |
| 224 | 0x7c0458 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x132, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x132, 4) | inferred |
| 225 | 0x7c0458 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x132, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x132, 4) | inferred |
| 226 | 0x7c0458 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x132, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x132, 4) | inferred |
| 227 | 0x7c0458 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x132, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x132, 4) | inferred |
| 228 | 0x7c0458 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x132, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x132, 4) | inferred |
| 229 | 0x7c0458 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x132, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x132, 4) | inferred |
| 230 | 0x7c045c | (ram, 0x328940, 8)() |  | (ram, 0x328940, 8) | inferred |
| 231 | 0x7c045c | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x134, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x134, 4) | inferred |
| 232 | 0x7c045c | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x134, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x134, 4) | inferred |
| 233 | 0x7c045c | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x134, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x134, 4) | inferred |
| 234 | 0x7c045c | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x134, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x134, 4) | inferred |
| 235 | 0x7c045c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x134, 4) | inferred |
| 236 | 0x7c045c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x134, 4) | inferred |
| 237 | 0x7c045c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x134, 4) | inferred |
| 238 | 0x7c045c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x134, 4) | inferred |
| 239 | 0x7c045c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x134, 4) | inferred |
| 240 | 0x7c045c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x134, 4) | inferred |
| 241 | 0x7c045c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x134, 4) | inferred |
| 242 | 0x7c045c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x134, 4) | inferred |
| 243 | 0x7c045c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | inferred |
| 244 | 0x7c045c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x134, 4) | inferred |
| 245 | 0x7c045c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x134, 4) | inferred |
| 246 | 0x7c045c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x134, 4) | inferred |
| 247 | 0x7c045c | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x134, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x134, 4) | inferred |
| 248 | 0x7c045c | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x134, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x134, 4) | inferred |
| 249 | 0x7c045c | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x134, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x134, 4) | inferred |
| 250 | 0x7c045c | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x134, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x134, 4) | inferred |
| 251 | 0x7c045c | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x134, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x134, 4) | inferred |
| 252 | 0x7c045c | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x134, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x134, 4) | inferred |
| 253 | 0x7c045c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x134, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x134, 4) | inferred |
| 254 | 0x7c045c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x134, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x134, 4) | inferred |
| 255 | 0x7c045c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x134, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x134, 4) | inferred |
| 256 | 0x7c045c | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x134, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x134, 4) | inferred |
| 257 | 0x7c045c | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x134, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x134, 4) | inferred |
| 258 | 0x7c045c | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x134, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x134, 4) | inferred |
| 259 | 0x7c045c | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x134, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x134, 4) | inferred |
| 260 | 0x7c045c | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x134, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x134, 4) | inferred |
| 261 | 0x7c045c | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x134, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x134, 4) | inferred |
| 262 | 0x7c045c | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x134, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x134, 4) | inferred |
| 263 | 0x7c045c | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x134, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x134, 4) | inferred |
| 264 | 0x7c045c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x134, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x134, 4) | inferred |
| 265 | 0x7c045c | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x134, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x134, 4) | inferred |
| 266 | 0x7c046c | (register, 0x101, 1) = float_equal((ram, 0xdbe8bc, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (ram, 0xdbe8bc, 4), (const, 0x3f800000, 4) | inferred |
| 267 | 0x7c0470 | if ((register, 0x101, 1)) goto (ram, 0x7c0368, 1) |  | (ram, 0x7c0368, 1), (register, 0x101, 1) | inferred |
| 268 | 0x7c0474 | (ram, 0x324420, 8)() |  | (ram, 0x324420, 8) | inferred |
| 269 | 0x7c0474 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x14f, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x14f, 4) | inferred |
| 270 | 0x7c0474 | (ram, 0xdbe8b4, 4) = phi((ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4) | inferred |
| 271 | 0x7c0474 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x14f, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x14f, 4) | inferred |
| 272 | 0x7c0474 | (ram, 0xdbe8b8, 1) = phi((ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1) | inferred |
| 273 | 0x7c0474 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x14f, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x14f, 4) | inferred |
| 274 | 0x7c0474 | (ram, 0xdbe8bc, 4) = phi((ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4) | inferred |
| 275 | 0x7c0474 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x14f, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x14f, 4) | inferred |
| 276 | 0x7c0474 | (ram, 0xdbe8c0, 4) = phi((ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4) | inferred |
| 277 | 0x7c0474 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x14f, 4) | inferred |
| 278 | 0x7c0474 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 279 | 0x7c0474 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14f, 4) | inferred |
| 280 | 0x7c0474 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 281 | 0x7c0474 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14f, 4) | inferred |
| 282 | 0x7c0474 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 283 | 0x7c0474 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14f, 4) | inferred |
| 284 | 0x7c0474 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 285 | 0x7c0474 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14f, 4) | inferred |
| 286 | 0x7c0474 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 287 | 0x7c0474 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x14f, 4) | inferred |
| 288 | 0x7c0474 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 289 | 0x7c0474 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14f, 4) | inferred |
| 290 | 0x7c0474 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 291 | 0x7c0474 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4) | inferred |
| 292 | 0x7c0474 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 293 | 0x7c0474 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14f, 4) | inferred |
| 294 | 0x7c0474 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 295 | 0x7c0474 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14f, 4) | inferred |
| 296 | 0x7c0474 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 297 | 0x7c0474 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14f, 4) | inferred |
| 298 | 0x7c0474 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 299 | 0x7c0474 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14f, 4) | inferred |
| 300 | 0x7c0474 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 301 | 0x7c0474 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x14f, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x14f, 4) | inferred |
| 302 | 0x7c0474 | (ram, 0x98df74, 1) = phi((ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1) | inferred |
| 303 | 0x7c0474 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x14f, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x14f, 4) | inferred |
| 304 | 0x7c0474 | (ram, 0x98df75, 1) = phi((ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1) | inferred |
| 305 | 0x7c0474 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x14f, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x14f, 4) | inferred |
| 306 | 0x7c0474 | (ram, 0x98df80, 4) = phi((ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x98df80, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (ram, 0x98df80, 4), (ram, 0x98df80, 4) | inferred |
| 307 | 0x7c0474 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x14f, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x14f, 4) | inferred |
| 308 | 0x7c0474 | (ram, 0x98df84, 4) = phi((ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4) | inferred |
| 309 | 0x7c0474 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x14f, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x14f, 4) | inferred |
| 310 | 0x7c0474 | (ram, 0x98df88, 4) = phi((ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x98df88, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (ram, 0x98df88, 4), (ram, 0x98df88, 4) | inferred |
| 311 | 0x7c0474 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x14f, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x14f, 4) | inferred |
| 312 | 0x7c0474 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 313 | 0x7c0474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14f, 4) | inferred |
| 314 | 0x7c0474 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 315 | 0x7c0474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14f, 4) | inferred |
| 316 | 0x7c0474 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 317 | 0x7c0474 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14f, 4) | inferred |
| 318 | 0x7c0474 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 319 | 0x7c0474 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x14f, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x14f, 4) | inferred |
| 320 | 0x7c0474 | (ram, 0xdbcd0c, 1) = phi((ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1) | inferred |
| 321 | 0x7c0474 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x14f, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x14f, 4) | inferred |
| 322 | 0x7c0474 | (ram, 0xdbcd0d, 1) = phi((ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1) | inferred |
| 323 | 0x7c0474 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x14f, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x14f, 4) | inferred |
| 324 | 0x7c0474 | (ram, 0xdbcd0e, 1) = phi((ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1) | inferred |
| 325 | 0x7c0474 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x14f, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x14f, 4) | inferred |
| 326 | 0x7c0474 | (ram, 0xdbcd0f, 1) = phi((ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1) | inferred |
| 327 | 0x7c0474 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x14f, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x14f, 4) | inferred |
| 328 | 0x7c0474 | (ram, 0xdbcd10, 1) = phi((ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1) | inferred |
| 329 | 0x7c0474 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x14f, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x14f, 4) | inferred |
| 330 | 0x7c0474 | (ram, 0xdbcd11, 1) = phi((ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1) | inferred |
| 331 | 0x7c0474 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x14f, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x14f, 4) | inferred |
| 332 | 0x7c0474 | (ram, 0xdbcd12, 1) = phi((ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1) | inferred |
| 333 | 0x7c0474 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x14f, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x14f, 4) | inferred |
| 334 | 0x7c0474 | (ram, 0xdbcd13, 1) = phi((ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1) | inferred |
| 335 | 0x7c0474 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x14f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x14f, 4) | inferred |
| 336 | 0x7c0474 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 337 | 0x7c0474 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x14f, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x14f, 4) | inferred |
| 338 | 0x7c0474 | (ram, 0xe21754, 4) = phi((ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4) | inferred |
| 339 | 0x7c0478 | (ram, 0x31b7c0, 8)() |  | (ram, 0x31b7c0, 8) | inferred |
| 340 | 0x7c0478 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x151, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x151, 4) | inferred |
| 341 | 0x7c0478 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x151, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x151, 4) | inferred |
| 342 | 0x7c0478 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x151, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x151, 4) | inferred |
| 343 | 0x7c0478 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x151, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x151, 4) | inferred |
| 344 | 0x7c0478 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x151, 4) | inferred |
| 345 | 0x7c0478 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x151, 4) | inferred |
| 346 | 0x7c0478 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x151, 4) | inferred |
| 347 | 0x7c0478 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x151, 4) | inferred |
| 348 | 0x7c0478 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x151, 4) | inferred |
| 349 | 0x7c0478 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x151, 4) | inferred |
| 350 | 0x7c0478 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x151, 4) | inferred |
| 351 | 0x7c0478 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x151, 4) | inferred |
| 352 | 0x7c0478 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x151, 4) | inferred |
| 353 | 0x7c0478 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x151, 4) | inferred |
| 354 | 0x7c0478 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x151, 4) | inferred |
| 355 | 0x7c0478 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x151, 4) | inferred |
| 356 | 0x7c0478 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x151, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x151, 4) | inferred |
| 357 | 0x7c0478 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x151, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x151, 4) | inferred |
| 358 | 0x7c0478 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x151, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x151, 4) | inferred |
| 359 | 0x7c0478 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x151, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x151, 4) | inferred |
| 360 | 0x7c0478 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x151, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x151, 4) | inferred |
| 361 | 0x7c0478 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x151, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x151, 4) | inferred |
| 362 | 0x7c0478 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x151, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x151, 4) | inferred |
| 363 | 0x7c0478 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x151, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x151, 4) | inferred |
| 364 | 0x7c0478 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x151, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x151, 4) | inferred |
| 365 | 0x7c0478 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x151, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x151, 4) | inferred |
| 366 | 0x7c0478 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x151, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x151, 4) | inferred |
| 367 | 0x7c0478 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x151, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x151, 4) | inferred |
| 368 | 0x7c0478 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x151, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x151, 4) | inferred |
| 369 | 0x7c0478 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x151, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x151, 4) | inferred |
| 370 | 0x7c0478 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x151, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x151, 4) | inferred |
| 371 | 0x7c0478 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x151, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x151, 4) | inferred |
| 372 | 0x7c0478 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x151, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x151, 4) | inferred |
| 373 | 0x7c0478 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x151, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x151, 4) | inferred |
| 374 | 0x7c0478 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x151, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x151, 4) | inferred |
| 375 | 0x7c0484 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 376 | 0x7c0484 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x157, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x157, 4) | inferred |
| 377 | 0x7c0484 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x157, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x157, 4) | inferred |
| 378 | 0x7c0484 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x157, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x157, 4) | inferred |
| 379 | 0x7c0484 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x157, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x157, 4) | inferred |
| 380 | 0x7c0484 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x157, 4) | inferred |
| 381 | 0x7c0484 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x157, 4) | inferred |
| 382 | 0x7c0484 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x157, 4) | inferred |
| 383 | 0x7c0484 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x157, 4) | inferred |
| 384 | 0x7c0484 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x157, 4) | inferred |
| 385 | 0x7c0484 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x157, 4) | inferred |
| 386 | 0x7c0484 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x157, 4) | inferred |
| 387 | 0x7c0484 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x157, 4) | inferred |
| 388 | 0x7c0484 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x157, 4) | inferred |
| 389 | 0x7c0484 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x157, 4) | inferred |
| 390 | 0x7c0484 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x157, 4) | inferred |
| 391 | 0x7c0484 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x157, 4) | inferred |
| 392 | 0x7c0484 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x157, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x157, 4) | inferred |
| 393 | 0x7c0484 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x157, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x157, 4) | inferred |
| 394 | 0x7c0484 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x157, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x157, 4) | inferred |
| 395 | 0x7c0484 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x157, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x157, 4) | inferred |
| 396 | 0x7c0484 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x157, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x157, 4) | inferred |
| 397 | 0x7c0484 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x157, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x157, 4) | inferred |
| 398 | 0x7c0484 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 399 | 0x7c0484 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x157, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x157, 4) | inferred |
| 400 | 0x7c0484 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x157, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x157, 4) | inferred |
| 401 | 0x7c0484 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x157, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x157, 4) | inferred |
| 402 | 0x7c0484 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x157, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x157, 4) | inferred |
| 403 | 0x7c0484 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x157, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x157, 4) | inferred |
| 404 | 0x7c0484 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x157, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x157, 4) | inferred |
| 405 | 0x7c0484 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x157, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x157, 4) | inferred |
| 406 | 0x7c0484 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x157, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x157, 4) | inferred |
| 407 | 0x7c0484 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x157, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x157, 4) | inferred |
| 408 | 0x7c0484 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x157, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x157, 4) | inferred |
| 409 | 0x7c0484 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x157, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x157, 4) | inferred |
| 410 | 0x7c0484 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x157, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x157, 4) | inferred |
| 411 | 0x7c0490 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 412 | 0x7c0490 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x15b, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x15b, 4) | inferred |
| 413 | 0x7c0490 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x15b, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x15b, 4) | inferred |
| 414 | 0x7c0490 | (ram, 0xdbe8bc, 4) = indirect((ram, 0xdbe8bc, 4), (const, 0x15b, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (const, 0x15b, 4) | inferred |
| 415 | 0x7c0490 | (ram, 0xdbe8c0, 4) = indirect((ram, 0xdbe8c0, 4), (const, 0x15b, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (const, 0x15b, 4) | inferred |
| 416 | 0x7c0490 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15b, 4) | inferred |
| 417 | 0x7c0490 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15b, 4) | inferred |
| 418 | 0x7c0490 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15b, 4) | inferred |
| 419 | 0x7c0490 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x15b, 4) | inferred |
| 420 | 0x7c0490 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15b, 4) | inferred |
| 421 | 0x7c0490 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15b, 4) | inferred |
| 422 | 0x7c0490 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15b, 4) | inferred |
| 423 | 0x7c0490 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x15b, 4) | inferred |
| 424 | 0x7c0490 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15b, 4) | inferred |
| 425 | 0x7c0490 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15b, 4) | inferred |
| 426 | 0x7c0490 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15b, 4) | inferred |
| 427 | 0x7c0490 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x15b, 4) | inferred |
| 428 | 0x7c0490 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x15b, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x15b, 4) | inferred |
| 429 | 0x7c0490 | (ram, 0x98df75, 1) = indirect((ram, 0x98df75, 1), (const, 0x15b, 4)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (const, 0x15b, 4) | inferred |
| 430 | 0x7c0490 | (ram, 0x98df80, 4) = indirect((ram, 0x98df80, 4), (const, 0x15b, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (const, 0x15b, 4) | inferred |
| 431 | 0x7c0490 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x15b, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x15b, 4) | inferred |
| 432 | 0x7c0490 | (ram, 0x98df88, 4) = indirect((ram, 0x98df88, 4), (const, 0x15b, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (const, 0x15b, 4) | inferred |
| 433 | 0x7c0490 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x15b, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x15b, 4) | inferred |
| 434 | 0x7c0490 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15b, 4) | inferred |
| 435 | 0x7c0490 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15b, 4) | inferred |
| 436 | 0x7c0490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15b, 4) | inferred |
| 437 | 0x7c0490 | (ram, 0xdbcd0c, 1) = indirect((ram, 0xdbcd0c, 1), (const, 0x15b, 4)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (const, 0x15b, 4) | inferred |
| 438 | 0x7c0490 | (ram, 0xdbcd0d, 1) = indirect((ram, 0xdbcd0d, 1), (const, 0x15b, 4)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (const, 0x15b, 4) | inferred |
| 439 | 0x7c0490 | (ram, 0xdbcd0e, 1) = indirect((ram, 0xdbcd0e, 1), (const, 0x15b, 4)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (const, 0x15b, 4) | inferred |
| 440 | 0x7c0490 | (ram, 0xdbcd0f, 1) = indirect((ram, 0xdbcd0f, 1), (const, 0x15b, 4)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (const, 0x15b, 4) | inferred |
| 441 | 0x7c0490 | (ram, 0xdbcd10, 1) = indirect((ram, 0xdbcd10, 1), (const, 0x15b, 4)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (const, 0x15b, 4) | inferred |
| 442 | 0x7c0490 | (ram, 0xdbcd11, 1) = indirect((ram, 0xdbcd11, 1), (const, 0x15b, 4)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (const, 0x15b, 4) | inferred |
| 443 | 0x7c0490 | (ram, 0xdbcd12, 1) = indirect((ram, 0xdbcd12, 1), (const, 0x15b, 4)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (const, 0x15b, 4) | inferred |
| 444 | 0x7c0490 | (ram, 0xdbcd13, 1) = indirect((ram, 0xdbcd13, 1), (const, 0x15b, 4)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (const, 0x15b, 4) | inferred |
| 445 | 0x7c0490 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x15b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x15b, 4) | inferred |
| 446 | 0x7c0490 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x15b, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x15b, 4) | inferred |
| 447 | 0x7c049c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000059c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000059c, 4) | inferred |
| 448 | 0x7c049c | if ((unique, 0x2400, 1)) goto (ram, 0x7c0618, 1) |  | (ram, 0x7c0618, 1), (unique, 0x2400, 1) | inferred |
| 449 | 0x7c04a0 | (unique, 0x100000ff, 4) = int2float((register, 0x40b0, 4)) | (unique, 0x100000ff, 4) | (register, 0x40b0, 4) | inferred |
| 450 | 0x7c04c0 | (register, 0x5100, 4) = float_div((unique, 0x10000595, 4), (unique, 0x100000ff, 4)) | (register, 0x5100, 4) | (unique, 0x10000595, 4), (unique, 0x100000ff, 4) | inferred |
| 451 | 0x7c04c4 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000ff, 4), (ram, 0xdbe8bc, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000ff, 4), (ram, 0xdbe8bc, 4) | inferred |
| 452 | 0x7c04c4 | (unique, 0x10000103, 4) = float_sub((unique, 0x100000ff, 4), (unique, 0x190f00, 4)) | (unique, 0x10000103, 4) | (unique, 0x100000ff, 4), (unique, 0x190f00, 4) | inferred |
| 453 | 0x7c04c8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 454 | 0x7c04cc | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 455 | 0x7c04d8 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 456 | 0x7c04d8 | (register, 0x4040, 4) = int_zext((ram, 0xdbcd0f, 1)) | (register, 0x4040, 4) | (ram, 0xdbcd0f, 1) | inferred |
| 457 | 0x7c04dc | (register, 0x40d8, 4) = trunc((unique, 0x10000103, 4)) | (register, 0x40d8, 4) | (unique, 0x10000103, 4) | inferred |
| 458 | 0x7c04e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x7c04e4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 460 | 0x7c04e4 | (ram, 0xdbe8b4, 4) = phi((ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4) | inferred |
| 461 | 0x7c04e4 | (ram, 0xdbe8b8, 1) = phi((ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1) | inferred |
| 462 | 0x7c04e4 | (ram, 0xdbe8bc, 4) = phi((ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4)) | (ram, 0xdbe8bc, 4) | (ram, 0xdbe8bc, 4), (ram, 0xdbe8bc, 4) | inferred |
| 463 | 0x7c04e4 | (ram, 0xdbe8c0, 4) = phi((ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4)) | (ram, 0xdbe8c0, 4) | (ram, 0xdbe8c0, 4), (ram, 0xdbe8c0, 4) | inferred |
| 464 | 0x7c04e4 | (ram, 0x98df74, 1) = phi((ram, 0x98df74, 1), (ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (ram, 0x98df74, 1) | inferred |
| 465 | 0x7c04e4 | (ram, 0x98df75, 1) = phi((ram, 0x98df75, 1), (ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1), (ram, 0x98df75, 1) | inferred |
| 466 | 0x7c04e4 | (ram, 0x98df80, 4) = phi((ram, 0x98df80, 4), (ram, 0x98df80, 4)) | (ram, 0x98df80, 4) | (ram, 0x98df80, 4), (ram, 0x98df80, 4) | inferred |
| 467 | 0x7c04e4 | (ram, 0x98df84, 4) = phi((ram, 0x98df84, 4), (ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (ram, 0x98df84, 4) | inferred |
| 468 | 0x7c04e4 | (ram, 0x98df88, 4) = phi((ram, 0x98df88, 4), (ram, 0x98df88, 4)) | (ram, 0x98df88, 4) | (ram, 0x98df88, 4), (ram, 0x98df88, 4) | inferred |
| 469 | 0x7c04e4 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 470 | 0x7c04e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 471 | 0x7c04e4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 472 | 0x7c04e4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 473 | 0x7c04e4 | (ram, 0xdbcd0c, 1) = phi((ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1)) | (ram, 0xdbcd0c, 1) | (ram, 0xdbcd0c, 1), (ram, 0xdbcd0c, 1) | inferred |
| 474 | 0x7c04e4 | (ram, 0xdbcd0d, 1) = phi((ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1)) | (ram, 0xdbcd0d, 1) | (ram, 0xdbcd0d, 1), (ram, 0xdbcd0d, 1) | inferred |
| 475 | 0x7c04e4 | (ram, 0xdbcd0e, 1) = phi((ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1)) | (ram, 0xdbcd0e, 1) | (ram, 0xdbcd0e, 1), (ram, 0xdbcd0e, 1) | inferred |
| 476 | 0x7c04e4 | (ram, 0xdbcd0f, 1) = phi((ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1)) | (ram, 0xdbcd0f, 1) | (ram, 0xdbcd0f, 1), (ram, 0xdbcd0f, 1) | inferred |
| 477 | 0x7c04e4 | (ram, 0xdbcd10, 1) = phi((ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1)) | (ram, 0xdbcd10, 1) | (ram, 0xdbcd10, 1), (ram, 0xdbcd10, 1) | inferred |
| 478 | 0x7c04e4 | (ram, 0xdbcd11, 1) = phi((ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1)) | (ram, 0xdbcd11, 1) | (ram, 0xdbcd11, 1), (ram, 0xdbcd11, 1) | inferred |
| 479 | 0x7c04e4 | (ram, 0xdbcd12, 1) = phi((ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1)) | (ram, 0xdbcd12, 1) | (ram, 0xdbcd12, 1), (ram, 0xdbcd12, 1) | inferred |
| 480 | 0x7c04e4 | (ram, 0xdbcd13, 1) = phi((ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1)) | (ram, 0xdbcd13, 1) | (ram, 0xdbcd13, 1), (ram, 0xdbcd13, 1) | inferred |
| 481 | 0x7c04e4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 482 | 0x7c04e4 | (ram, 0xe21754, 4) = phi((ram, 0xe21754, 4), (ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (ram, 0xe21754, 4) | inferred |
| 483 | 0x7c04f4 | (unique, 0x10000319, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000319, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 484 | 0x7c04f4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7c04f4 | (unique, 0x24100, 8) = ptradd((unique, 0x100003b9, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b9, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 486 | 0x7c04f8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 487 | 0x7c04fc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 488 | 0x7c04fc | (unique, 0x10000321, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000321, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 489 | 0x7c04fc | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8c, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000321, 8), (const, 0x8c, 8) | inferred |
| 490 | 0x7c04fc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000449, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000449, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 491 | 0x7c0500 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 492 | 0x7c0500 | (unique, 0x10000331, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000331, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 493 | 0x7c0500 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x118, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000331, 8), (const, 0x118, 8) | inferred |
| 494 | 0x7c0500 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000461, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000461, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 495 | 0x7c0504 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 496 | 0x7c0504 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 497 | 0x7c0504 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x1a4, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000341, 8), (const, 0x1a4, 8) | inferred |
| 498 | 0x7c0504 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000479, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000479, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 499 | 0x7c050c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0268\n0x7c0298"]
    BB1["Block 1\n0x7c029c\n0x7c02a8"]
    BB2["Block 2\n0x7c02ac\n0x7c02c8"]
    BB3["Block 3\n0x7c02cc\n0x7c02f0"]
    BB4["Block 4\n0x7c0360\n0x7c0388"]
    BB5["Block 5\n0x7c02f4\n0x7c031c"]
    BB6["Block 6\n0x7c038c\n0x7c03ac"]
    BB7["Block 7\n0x7c03bc\n0x7c03e0"]
    BB8["Block 8\n0x7c03e4\n0x7c03ec"]
    BB9["Block 9\n0x7c0320\n0x7c035c"]
    BB10["Block 10\n0x7c03f0\n0x7c03f8"]
    BB11["Block 11\n0x7c03fc\n0x7c0470"]
    BB12["Block 12\n0x7c0368\n0x7c0388"]
    BB13["Block 13\n0x7c0474\n0x7c049c"]
    BB14["Block 14\n0x7c04a0\n0x7c04e0"]
    BB15["Block 15\n0x7c04e4\n0x7c0548"]
    BB16["Block 16\n0x7c054c\n0x7c054c"]
    BB17["Block 17\n0x7c0550\n0x7c0550"]
    BB18["Block 18\n0x7c0554\n0x7c0590"]
    BB19["Block 19\n0x7c0594\n0x7c0598"]
    BB20["Block 20\n0x7c059c\n0x7c05ac"]
    BB21["Block 21\n0x7c05b0\n0x7c05b8"]
    BB22["Block 22\n0x7c05bc\n0x7c05bc"]
    BB23["Block 23\n0x7c05c0\n0x7c05c8"]
    BB24["Block 24\n0x7c05cc\n0x7c05d8"]
    BB25["Block 25\n0x7c05dc\n0x7c05e8"]
    BB26["Block 26\n0x7c05ec\n0x7c05f0"]
    BB27["Block 27\n0x7c05f4\n0x7c0608"]
    BB28["Block 28\n0x7c060c\n0x7c0614"]
    BB29["Block 29\n0x7c0618\n0x7c0638"]
    BB30["Block 30\n0x7c0368\n0x7c0388"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB15
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0268 | 0x7c0298 | 0 | 2 |
| 1 | 0x7c029c | 0x7c02a8 | 1 | 2 |
| 2 | 0x7c02ac | 0x7c02c8 | 1 | 2 |
| 3 | 0x7c02cc | 0x7c02f0 | 1 | 2 |
| 4 | 0x7c0360 | 0x7c0388 | 2 | 0 |
| 5 | 0x7c02f4 | 0x7c031c | 1 | 2 |
| 6 | 0x7c038c | 0x7c03ac | 1 | 2 |
| 7 | 0x7c03bc | 0x7c03e0 | 1 | 2 |
| 8 | 0x7c03e4 | 0x7c03ec | 1 | 1 |
| 9 | 0x7c0320 | 0x7c035c | 1 | 1 |
| 10 | 0x7c03f0 | 0x7c03f8 | 3 | 2 |
| 11 | 0x7c03fc | 0x7c0470 | 1 | 2 |
| 12 | 0x7c0368 | 0x7c0388 | 1 | 0 |
| 13 | 0x7c0474 | 0x7c049c | 3 | 2 |
| 14 | 0x7c04a0 | 0x7c04e0 | 1 | 1 |
| 15 | 0x7c04e4 | 0x7c0548 | 2 | 2 |
| 16 | 0x7c054c | 0x7c054c | 1 | 1 |
| 17 | 0x7c0550 | 0x7c0550 | 2 | 1 |
| 18 | 0x7c0554 | 0x7c0590 | 2 | 2 |
| 19 | 0x7c0594 | 0x7c0598 | 1 | 2 |
| 20 | 0x7c059c | 0x7c05ac | 1 | 2 |
| 21 | 0x7c05b0 | 0x7c05b8 | 1 | 1 |
| 22 | 0x7c05bc | 0x7c05bc | 2 | 1 |
| 23 | 0x7c05c0 | 0x7c05c8 | 3 | 2 |
| 24 | 0x7c05cc | 0x7c05d8 | 1 | 2 |
| 25 | 0x7c05dc | 0x7c05e8 | 2 | 2 |
| 26 | 0x7c05ec | 0x7c05f0 | 1 | 2 |
| 27 | 0x7c05f4 | 0x7c0608 | 1 | 2 |
| 28 | 0x7c060c | 0x7c0614 | 1 | 1 |
| 29 | 0x7c0618 | 0x7c0638 | 4 | 0 |
| 30 | 0x7c0368 | 0x7c0388 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0268\n0x7c029b"]
    BB1["Block 1\n0x7c029c\n0x7c02ab"]
    BB2["Block 2\n0x7c02ac\n0x7c02cb"]
    BB3["Block 3\n0x7c02cc\n0x7c02f3"]
    BB4["Block 4\n0x7c02f4\n0x7c031f"]
    BB5["Block 5\n0x7c0320\n0x7c035f"]
    BB6["Block 6\n0x7c0360\n0x7c0367"]
    BB7["Block 7\n0x7c0368\n0x7c038b"]
    BB8["Block 8\n0x7c038c\n0x7c03af"]
    BB9["Block 9\n0x7c03b0\n0x7c03bb"]
    BB10["Block 10\n0x7c03bc\n0x7c03e3"]
    BB11["Block 11\n0x7c03e4\n0x7c03ef"]
    BB12["Block 12\n0x7c03f0\n0x7c03fb"]
    BB13["Block 13\n0x7c03fc\n0x7c0473"]
    BB14["Block 14\n0x7c0474\n0x7c049f"]
    BB15["Block 15\n0x7c04a0\n0x7c04e3"]
    BB16["Block 16\n0x7c04e4\n0x7c054b"]
    BB17["Block 17\n0x7c054c\n0x7c054f"]
    BB18["Block 18\n0x7c0550\n0x7c0553"]
    BB19["Block 19\n0x7c0554\n0x7c0593"]
    BB20["Block 20\n0x7c0594\n0x7c059b"]
    BB21["Block 21\n0x7c059c\n0x7c05af"]
    BB22["Block 22\n0x7c05b0\n0x7c05bb"]
    BB23["Block 23\n0x7c05bc\n0x7c05bf"]
    BB24["Block 24\n0x7c05c0\n0x7c05cb"]
    BB25["Block 25\n0x7c05cc\n0x7c05db"]
    BB26["Block 26\n0x7c05dc\n0x7c05eb"]
    BB27["Block 27\n0x7c05ec\n0x7c05f3"]
    BB28["Block 28\n0x7c05f4\n0x7c060b"]
    BB29["Block 29\n0x7c060c\n0x7c0617"]
    BB30["Block 30\n0x7c0618\n0x7c063b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB16
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0268 | 0x7c029b | 13 |
| 1 | 0x7c029c | 0x7c02ab | 4 |
| 2 | 0x7c02ac | 0x7c02cb | 8 |
| 3 | 0x7c02cc | 0x7c02f3 | 10 |
| 4 | 0x7c02f4 | 0x7c031f | 11 |
| 5 | 0x7c0320 | 0x7c035f | 16 |
| 6 | 0x7c0360 | 0x7c0367 | 2 |
| 7 | 0x7c0368 | 0x7c038b | 9 |
| 8 | 0x7c038c | 0x7c03af | 9 |
| 9 | 0x7c03b0 | 0x7c03bb | 3 |
| 10 | 0x7c03bc | 0x7c03e3 | 10 |
| 11 | 0x7c03e4 | 0x7c03ef | 3 |
| 12 | 0x7c03f0 | 0x7c03fb | 3 |
| 13 | 0x7c03fc | 0x7c0473 | 30 |
| 14 | 0x7c0474 | 0x7c049f | 11 |
| 15 | 0x7c04a0 | 0x7c04e3 | 17 |
| 16 | 0x7c04e4 | 0x7c054b | 26 |
| 17 | 0x7c054c | 0x7c054f | 1 |
| 18 | 0x7c0550 | 0x7c0553 | 1 |
| 19 | 0x7c0554 | 0x7c0593 | 16 |
| 20 | 0x7c0594 | 0x7c059b | 2 |
| 21 | 0x7c059c | 0x7c05af | 5 |
| 22 | 0x7c05b0 | 0x7c05bb | 3 |
| 23 | 0x7c05bc | 0x7c05bf | 1 |
| 24 | 0x7c05c0 | 0x7c05cb | 3 |
| 25 | 0x7c05cc | 0x7c05db | 4 |
| 26 | 0x7c05dc | 0x7c05eb | 4 |
| 27 | 0x7c05ec | 0x7c05f3 | 2 |
| 28 | 0x7c05f4 | 0x7c060b | 6 |
| 29 | 0x7c060c | 0x7c0617 | 3 |
| 30 | 0x7c0618 | 0x7c063b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 23 | 24 |
| 15 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 13 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324420, 8) |
| call_arg | callee: (ram, 0x31b7c0, 8) |
| call_arg | callee: (ram, 0x32b010, 8) |
| call_arg | callee: (ram, 0x328940, 8) |
| call_arg | callee: (ram, 0x324420, 8) |
| call_arg | callee: (ram, 0x31b7c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x328940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderWaterFog["RenderWaterFog"]
    None_callee[""]
    RenderWaterFog -->|"call"| None_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesSet_callee
    DrawQuad_callee["DrawQuad"]
    RenderWaterFog -->|"call"| DrawQuad_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesReStore_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWaterFog -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWaterFog -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderWaterFog -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderWaterFog -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderWaterFog -->|"call"| RwIm3DEnd_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderWaterFog -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderWaterFog -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderWaterFog -->|"call"| RwIm3DEnd_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    RenderWaterFog -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c0350` | No | No |  |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x324420` | `0x7c0420` | No | Yes | ImmediateModeRenderStatesStore |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x31b7c0` | `0x7c0424` | No | Yes | ImmediateModeRenderStatesSet |
| `DrawQuad` | `CPostEffects` | `0x32b010` | `0x7c0458` | No | Yes | DrawQuad |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x328940` | `0x7c045c` | No | Yes | ImmediateModeRenderStatesReStore |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x324420` | `0x7c0474` | No | Yes | ImmediateModeRenderStatesStore |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x31b7c0` | `0x7c0478` | No | Yes | ImmediateModeRenderStatesSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c0484` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c0490` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c05a8` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c05b4` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c05b8` | No | Yes | RwIm3DEnd |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c0604` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c0610` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c0614` | No | Yes | RwIm3DEnd |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x328940` | `0x7c0638` | No | Yes | ImmediateModeRenderStatesReStore |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f10` | — | — | INDIRECTION | No | Yes |
| `0x9088d0` | — | — | DATA | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

