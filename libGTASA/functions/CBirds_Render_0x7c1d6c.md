# Function: `Render`

> **Qualified Name:** `CBirds::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1d6c` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 392 |
| **Body Range** | `0x7c1d6c` .. `0x7c238b` |

## Function Metadata

**Comment:**

birds.cpp:1103
DWARF DIE: 11f4ab7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c1d6c
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RenderOutGeometryBuffer @ 0x32a1e0 | CBrightLights
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: undefined1[56] | undefined1[56
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: short | short
 * TYPE: CBird * | CBird
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* birds.cpp:1103
   DWARF DIE: 11f4ab7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBirds::Render(void)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  UInt32 UVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  CBird *pCVar8;
  Int32 IVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  uint unaff_w25;
  uint unaff_w27;
  uint unaff_w28;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  CVector CVar28;
  CVector local_118;
  RwV3d RStack_108;
  undefined1[56] local_f8 [56];
  float local_c0;
  RwMatrix *local_b8;
  uint32 local_b0;
  float fStack_a8;
  float fStack_a4;
  
                    /* Unresolved local var: Int32 Bird@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float Scale@[???]
                       Unresolved local var: CVector SpriteCoors@[???] */
  if (NumberOfBirds != 0) {
    lVar17 = 0;
    TempBufferIndicesStored = 0;
    TempBufferVerticesStored = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CBird * pBird@[???] */
      if (aBirds[lVar17].bActive != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CMatrix BirdMat@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???]
                       Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
                    /* Begin: inline void CMatrix(CMatrix * this) */
        local_b8 = (RwMatrix *)0x0;
        local_b0 = 0;
        pCVar8 = aBirds + lVar17;
        CMatrix::SetTranslate
                  ((CMatrix *)local_f8,aBirds[lVar17].Coors.super_RwV3d.x,
                   (pCVar8->Coors).super_RwV3d.y,aBirds[lVar17].Coors.super_RwV3d.z);
        if (aBirds[lVar17].Activity - 1 < 2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          uVar11 = aBirds[lVar17].FlapTime;
          uVar4 = CTimer::m_snTimeInMilliseconds + (int)lVar17 * 100;
          uVar5 = 0;
          if (uVar11 != 0) {
            uVar5 = uVar4 / uVar11;
          }
          fVar18 = sinf((6.28 / (float)uVar11) * (float)(uVar4 - uVar5 * uVar11));
          local_c0 = local_c0 + fVar18 * 0.1;
        }
        bVar10 = CSprite::CalcScreenCoors
                           ((RwV3d *)(local_f8 + 0x30),&RStack_108,&fStack_a4,&fStack_a8,false,true)
        ;
        if (bVar10) {
                    /* Begin: lexical_block_0_0_4
                       Unresolved local var: float DisplayOrientation@[???] */
          fVar27 = aBirds[lVar17].Orientation;
          fVar18 = aBirds[lVar17].Scale;
          local_f8._32_4_ = 0.0;
          local_f8._36_4_ = 0.0;
          local_f8._40_4_ = fVar18;
                    /* Begin: inline float Cos(float f) */
          fVar19 = cosf(fVar27);
          fVar19 = fVar19 * fVar18;
          local_f8._0_4_ = fVar19;
                    /* Begin: inline float Sin(float f) */
          fVar27 = sinf(fVar27);
          local_f8._16_4_ = fVar27 * fVar18;
          local_f8._4_4_ = -(fVar27 * fVar18);
          local_f8._8_4_ = 0.0;
          local_f8._24_4_ = 0.0;
          local_f8._20_4_ = fVar19;
          if (aBirds[lVar17].Activity - 1 < 2) {
                    /* Begin: lexical_block_0_0_4_2
                       Unresolved local var: float Angle1@[???]
                       Unresolved local var: float Angle2@[???]
                       Unresolved local var: float Segment1X@[???]
                       Unresolved local var: float Segment1Z@[???]
                       Unresolved local var: float Segment2X@[???]
                       Unresolved local var: float Segment2Z@[???]
                       Unresolved local var: UInt32 Opaqueness@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector Diff@[???]
                       Begin: lexical_block_0_0_4_2_0
                       Unresolved local var: Int32 C@[???] */
            lVar15 = (long)TempBufferIndicesStored;
            lVar14 = 0;
            sVar7 = (short)TempBufferVerticesStored;
            iVar13 = TempBufferIndicesStored + 0x1e;
            do {
              UVar3 = Render::BirdIndices[lVar14];
              iVar12 = (int)lVar14;
              TempBufferRenderIndexList[lVar15 + lVar14] = (short)UVar3 + sVar7;
              lVar14 = lVar14 + 1;
              TempBufferRenderIndexList[iVar13 + iVar12] = sVar7 + 8 + (short)UVar3;
            } while (lVar14 != 0x1e);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            uVar4 = aBirds[lVar17].FlapTime;
            uVar5 = CTimer::m_snTimeInMilliseconds + (int)lVar17 * 100;
            uVar11 = uVar4 / 6 + uVar5;
            uVar6 = 0;
            if (uVar4 != 0) {
              uVar6 = uVar11 / uVar4;
            }
            fVar19 = sinf((6.28 / (float)uVar4) * (float)(uVar11 - uVar6 * uVar4));
            uVar11 = 0;
            if (uVar4 != 0) {
              uVar11 = uVar5 / uVar4;
            }
            fVar27 = sinf((6.28 / (float)uVar4) * (float)(uVar5 - uVar11 * uVar4));
            if (fVar18 <= 1.0) {
              fVar18 = 1.0;
            }
                    /* Begin: inline float Cos(float f) */
            fVar20 = cosf(-fVar19 / fVar18);
                    /* Begin: inline float Sin(float f) */
            fVar19 = sinf(-fVar19 / fVar18);
                    /* Begin: inline float Cos(float f) */
            fVar21 = cosf(-fVar27 / fVar18);
                    /* Begin: inline float Sin(float f) */
            fVar18 = sinf(-fVar27 / fVar18);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar22 = (pCVar8->Coors).super_RwV3d.y;
            uVar23 = (pCVar8->Coors).super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar2 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            uVar25 = (pCVar2->m_translate).super_RwV3d.y;
            uVar26 = (pCVar2->m_translate).super_RwV3d.z;
            fVar27 = aBirds[lVar17].Coors.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar27 = SQRT(((float)uVar22 - (float)uVar25) * ((float)uVar22 - (float)uVar25) +
                          fVar27 * fVar27 +
                          ((float)uVar23 - (float)uVar26) * ((float)uVar23 - (float)uVar26));
            fVar24 = aBirds[lVar17].Range * 0.7;
            if (fVar27 <= fVar24) {
              iVar13 = 0xff;
            }
            else {
              fVar27 = (fVar27 - fVar24) / (aBirds[lVar17].Range * -0.3) + 1.0;
                    /* Begin: inline float Max(float v1, float v2) */
              if (fVar27 <= 0.0) {
                fVar27 = 0.0;
              }
              iVar13 = (int)(fVar27 * 255.0);
            }
            uVar16 = 0;
            do {
                    /* Begin: lexical_block_0_0_4_2_12
                       Unresolved local var: Int32 Vertex@[???]
                       Begin: lexical_block_0_0_4_2_12_0 - Disjoint
                       Unresolved local var: CVector VtxCoorsOrg@[???]
                       Unresolved local var: CVector VtxCoors@[???]
                       Unresolved local var: UInt8 VertR@[???]
                       Unresolved local var: UInt8 VertG@[???]
                       Unresolved local var: UInt8 VertB@[???] */
              iVar12 = (int)uVar16;
              switch(uVar16 & 0xffffffff) {
              case 0:
              case 1:
              case 7:
                local_118.super_RwV3d.x = 0.0;
                local_118.super_RwV3d.z = 0.0;
                goto LAB_007c2158;
              case 2:
              case 3:
                local_118.super_RwV3d.x = fVar20 * 0.5;
                local_118.super_RwV3d.z = fVar19 * 0.5;
LAB_007c2158:
                unaff_w28 = (uint)aBirds[lVar17].R;
                unaff_w25 = (uint)aBirds[lVar17].G;
                unaff_w27 = (uint)aBirds[lVar17].B;
                break;
              case 4:
              case 5:
                unaff_w28 = (uint)aBirds[lVar17].WingR;
                unaff_w25 = (uint)aBirds[lVar17].WingG;
                unaff_w27 = (uint)aBirds[lVar17].WingB;
                local_118.super_RwV3d.x = fVar20 * 0.5 + fVar21 * 0.5;
                local_118.super_RwV3d.z = fVar19 * 0.5 + fVar18 * 0.5;
                break;
              case 6:
                local_118.super_RwV3d.z = 0.0;
                unaff_w28 = (uint)aBirds[lVar17].R;
                unaff_w25 = (uint)aBirds[lVar17].G;
                unaff_w27 = (uint)aBirds[lVar17].B;
                local_118.super_RwV3d.x = 0.1;
              }
              local_118.super_RwV3d.y = Render::YCoors[uVar16];
              CVar28 = operator*((CMatrix *)local_f8,&local_118);
              fVar27 = Render::UCoors[uVar16];
                    /* Begin: lexical_block_0_0_4_2_12_0_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
              fVar24 = Render::VCoors[uVar16];
              iVar1 = iVar12 + TempBufferVerticesStored;
              local_118.super_RwV3d.x = -local_118.super_RwV3d.x;
                    /* Begin: lexical_block_0_0_4_2_12_0_1
                       Unresolved local var: RwV3d tempV3d@[???] */
              TempVertexBuffer.m_3d[iVar1].position.x = CVar28.super_RwV3d.x;
              TempVertexBuffer.m_3d[iVar1].position.y = CVar28.super_RwV3d.y;
              TempVertexBuffer.m_3d[iVar1].position.z = CVar28.super_RwV3d.z;
              TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 =
                   (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                   (iVar13 << 0x18 | (unaff_w27 & 0xff) << 0x10 | (unaff_w25 & 0xff) << 8 |
                   unaff_w28 & 0xff);
              TempVertexBuffer.m_3d[iVar1].texCoords.u = fVar27;
              TempVertexBuffer.m_3d[iVar1].texCoords.v = fVar24;
              CVar28 = operator*((CMatrix *)local_f8,&local_118);
              IVar9 = TempBufferVerticesStored;
              unaff_w28 = (uint)((float)(unaff_w28 & 0xff) * 0.8);
                    /* Begin: lexical_block_0_0_4_2_12_0_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
              unaff_w25 = (uint)((float)(unaff_w25 & 0xff) * 0.8);
              unaff_w27 = (uint)((float)(unaff_w27 & 0xff) * 0.8);
              uVar16 = uVar16 + 1;
              iVar12 = iVar12 + TempBufferVerticesStored + 8;
                    /* Begin: lexical_block_0_0_4_2_12_0_3
                       Unresolved local var: RwV3d tempV3d@[???] */
              TempVertexBuffer.m_3d[iVar12].position.x = CVar28.super_RwV3d.x;
              TempVertexBuffer.m_3d[iVar12].position.y = CVar28.super_RwV3d.y;
              TempVertexBuffer.m_3d[iVar12].position.z = CVar28.super_RwV3d.z;
              TempVertexBuffer.m_3d[iVar12].color.super_RwRGBA_Base.field_0 =
                   (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                   (iVar13 << 0x18 | unaff_w27 << 0x10 | unaff_w25 << 8 | unaff_w28);
              TempVertexBuffer.m_3d[iVar12].texCoords.u = fVar27;
              TempVertexBuffer.m_3d[iVar12].texCoords.v = fVar24;
            } while (uVar16 != 8);
            TempBufferVerticesStored = IVar9 + 0x10;
            TempBufferIndicesStored = TempBufferIndicesStored + 0x3c;
          }
        }
        CMatrix::~CMatrix((CMatrix *)local_f8);
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 != 6);
    if (TempBufferIndicesStored != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRaster * pRaster@[???] */
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
      RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      uVar11 = RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCloudTex[1]->raster);
      CBrightLights::RenderOutGeometryBuffer((CBrightLights *)(ulong)uVar11);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc4cb0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7c1da8` | **CBRANCH** | `` | `(ram, 0x7c235c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c1e00` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7c1e0c` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c1e0c` | **PTRADD** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000696, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7c1e0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009c6, 8)` | Type cast without changing bit representation |
| 6 | `0x7c1e10` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7c1e14` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c1e28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7c1e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7c1e28` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7c1e28` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7c1e28` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7c1e28` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c1e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7c1e2c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c1e2c` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7c1e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f6, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c1e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x7c1e30` | **CBRANCH** | `` | `(ram, 0x7c22f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7c1e34` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7c1e34` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000196, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7c1e38` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x7c1e3c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c1e44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8)` | Load value from memory address |
| 43 | `0x7c1e44` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c1e44` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7c1e44` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c1e48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 47 | `0x7c1e48` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c1e48` | **PTRADD** | `(unique, 0x10000506, 8)` | `(unique, 0x1000019e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7c1e48` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7c1e48` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c1e48` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100006ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c1e4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7c1e4c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c1e4c` | **PTRADD** | `(unique, 0x1000051e, 8)` | `(unique, 0x100001ae, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7c1e4c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c1e4c` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c1e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7c1e50` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7c1e50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009ce, 8)` | Type cast without changing bit representation |
| 60 | `0x7c1e54` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 61 | `0x7c1e54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c1e54` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c1e54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c1e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c1e54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c1e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c1e54` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c1e54` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c1e54` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c1e54` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c1e5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 82 | `0x7c1e5c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c1e5c` | **PTRADD** | `(unique, 0x10000536, 8)` | `(unique, 0x1000020e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7c1e5c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000536, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c1e60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x7c1e60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7c1e68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 88 | `0x7c1e68` | **CBRANCH** | `` | `(ram, 0x7c1eb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7c1e68` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x7c1e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7c1e7c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7c1e7c` | **PTRADD** | `(unique, 0x10000546, 8)` | `(unique, 0x100001ce, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7c1e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7c1e88` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x7c1e88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 96 | `0x7c1e8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x40c8f5c3, 4), (register, 0x5000, 4)` | Floating-point division |
| 97 | `0x7c1e90` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (const, 0x64, 4)` | Integer multiplication |
| 98 | `0x7c1e90` | **INT_ADD** | `(unique, 0x51400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x51200, 4)` | Integer addition |
| 99 | `0x7c1e94` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7c1e94` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7c1e94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7c1e94` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x51400, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 103 | `0x7c1e94` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7c1e98` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 105 | `0x7c1e98` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x51400, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 106 | `0x7c1e9c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x7c1e9c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 108 | `0x7c1ea0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x7c1ea4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 110 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c1ea4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c1eac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 131 | `0x7c1eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7c1eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7c1eb4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7c1eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7c1ebc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7c1ec0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7c1ecc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 156 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c1ecc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c1ecc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c1ed0` | **CBRANCH** | `` | `(ram, 0x7c22e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7c1ed0` | **COPY** | `(unique, 0x100009ba, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 178 | `0x7c1ed8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x7c1ed8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c1ed8` | **PTRADD** | `(unique, 0x10000556, 8)` | `(unique, 0x100001be, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7c1ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7c1edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x7c1edc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c1edc` | **PTRADD** | `(unique, 0x10000566, 8)` | `(unique, 0x100001ee, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7c1edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000566, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7c1ee0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 187 | `0x7c1ee0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7c1ee0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x7c1ef0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 190 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100009c2, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c1ef0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c1ef0` | **COPY** | `(unique, 0x100009c2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 211 | `0x7c1ef4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 212 | `0x7c1f00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 213 | `0x7c1f00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c1f00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c1f00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100009b2, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c1f00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c1f00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c1f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c1f00` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c1f00` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c1f00` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c1f00` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c1f00` | **COPY** | `(unique, 0x100009b2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 234 | `0x7c1f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 235 | `0x7c1f08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 236 | `0x7c1f0c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 237 | `0x7c1f0c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 238 | `0x7c1f14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 239 | `0x7c1f14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x7c1f1c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x7c1f24` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7c1f28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 243 | `0x7c1f28` | **CBRANCH** | `` | `(ram, 0x7c22e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7c1f28` | **COPY** | `(unique, 0x100009be, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 245 | `0x7c1f38` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x7c1f48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 247 | `0x7c1f50` | **INT_ADD** | `(unique, 0x1000013f, 2)` | `(unique, 0x10000143, 2), (const, 0x8, 2)` | Integer addition |
| 248 | `0x7c1f54` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7c1f58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e, 4)` | Integer addition |
| 250 | `0x7c1f5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x7c1f5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7c1f5c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7c1f5c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x862fd8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7c1f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7c1f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer addition |
| 261 | `0x7c1f60` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x7c1f64` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000013b, 2), (unique, 0x10000143, 2)` | Integer addition |
| 263 | `0x7c1f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 264 | `0x7c1f68` | **SUBPIECE** | `(unique, 0x1000013b, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x7c1f68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c1f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c1f68` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c1f68` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c1f68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c1f68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c1f68` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8)` | Integer addition |
| 272 | `0x7c1f68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033e, 8), (unique, 0x100003c6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7c1f6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 274 | `0x7c1f70` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000013f, 2), (unique, 0x1000013b, 2)` | Integer addition |
| 275 | `0x7c1f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Integer inequality comparison (!=) |
| 276 | `0x7c1f78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x7c1f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 278 | `0x7c1f78` | **SUBPIECE** | `(unique, 0x10000143, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x7c1f78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c1f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c1f78` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c1f78` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7c1f78` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c1f78` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7c1f78` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7c1f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000346, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7c1f7c` | **CBRANCH** | `` | `(ram, 0x7c1f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7c1f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x7c1f90` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x7c1f90` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7c1f90` | **PTRADD** | `(unique, 0x10000576, 8)` | `(unique, 0x100001de, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7c1f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000576, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7c1fa0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c0, 8)` | P-code operation |
| 294 | `0x7c1fa4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x40c8f5c3, 4), (register, 0x5000, 4)` | Floating-point division |
| 295 | `0x7c1fa8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (const, 0x64, 4)` | Integer multiplication |
| 296 | `0x7c1fa8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x51200, 4)` | Integer addition |
| 297 | `0x7c1fbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x51400, 4)` | Integer addition |
| 298 | `0x7c1fbc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned integer division |
| 299 | `0x7c1fc0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x7c1fc0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x7c1fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7c1fc0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 303 | `0x7c1fc0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7c1fc4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 305 | `0x7c1fc4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 306 | `0x7c1fc8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 307 | `0x7c1fc8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 308 | `0x7c1fcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 309 | `0x7c1fd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 310 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5020, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100009be, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c1fd0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7c1fd4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x7c1fd4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x7c1fd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7c1fd4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x51400, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 334 | `0x7c1fd4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7c1fd8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 336 | `0x7c1fd8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x51400, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 337 | `0x7c1fdc` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 338 | `0x7c1fe0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x7c1fe0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 340 | `0x7c1fe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x7c1fe8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 342 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c1fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c1fe8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c1fec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x48f00, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 363 | `0x7c1fec` | **CBRANCH** | `` | `(ram, 0x7c1ff0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7c1fec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 365 | `0x7c1ff0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 366 | `0x7c1ff0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7c1ff4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 368 | `0x7c1ff8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 369 | `0x7c2000` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 370 | `0x7c2000` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c2000` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c2000` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c2000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c2000` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c2000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c2000` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c2000` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c2000` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c2000` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c2008` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 391 | `0x7c2010` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 392 | `0x7c2010` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c2010` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c2010` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c2010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c2010` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c2010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c2010` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c2010` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c2010` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c2010` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c2014` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 413 | `0x7c201c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 414 | `0x7c201c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c201c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c201c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c201c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c201c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c201c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c201c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c201c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c201c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c201c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c2020` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 435 | `0x7c2028` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 436 | `0x7c2028` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c2028` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c2028` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c2028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c2028` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c2028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c2028` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c2028` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c2028` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c2028` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100008ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7c2034` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7c2034` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008be, 8)` | Load value from memory address |
| 463 | `0x7c2034` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d6, 8)` | Load value from memory address |
| 464 | `0x7c2038` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000886, 8)` | Load value from memory address |
| 465 | `0x7c2038` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7c2038` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7c2038` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7c203c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 469 | `0x7c2048` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7c2048` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7c2048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7c204c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7c2050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x7c2054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x7c2054` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000972, 8), (unique, 0x1000097a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7c2054` | **COPY** | `(unique, 0x10000972, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 477 | `0x7c2054` | **COPY** | `(unique, 0x1000097a, 8)` | `(unique, 0x100009d6, 8)` | Direct copy/assignment of a value |
| 478 | `0x7c2054` | **CAST** | `(unique, 0x100009d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x7c2058` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7c2058` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7c2058` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7c2058` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7c2058` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7c2058` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x100008fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7c2058` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8)` | Load value from memory address |
| 486 | `0x7c2058` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000906, 8)` | Load value from memory address |
| 487 | `0x7c205c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 488 | `0x7c205c` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7c205c` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7c205c` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7c2060` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100009de, 4), (unique, 0x100009e2, 4)` | Floating-point subtraction |
| 492 | `0x7c2060` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100009e6, 4), (unique, 0x100009ea, 4)` | Floating-point subtraction |
| 493 | `0x7c2060` | **CAST** | `(unique, 0x100009de, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 494 | `0x7c2060` | **CAST** | `(unique, 0x100009e2, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 495 | `0x7c2060` | **CAST** | `(unique, 0x100009e6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 496 | `0x7c2060` | **CAST** | `(unique, 0x100009ea, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 497 | `0x7c2064` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 498 | `0x7c2068` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 499 | `0x7c2068` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 500 | `0x7c206c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 501 | `0x7c206c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 502 | `0x7c2074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 503 | `0x7c2074` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7c2074` | **PTRADD** | `(unique, 0x10000586, 8)` | `(unique, 0x100001fe, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7c2074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7c2078` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 507 | `0x7c2080` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 508 | `0x7c2084` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 509 | `0x7c208c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 510 | `0x7c208c` | **CBRANCH** | `` | `(ram, 0x7c20bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x7c2090` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 512 | `0x7c2098` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 513 | `0x7c209c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 514 | `0x7c20a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 515 | `0x7c20a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 516 | `0x7c20a8` | **CBRANCH** | `` | `(ram, 0x7c20ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7c20a8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 518 | `0x7c20ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7c20b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 520 | `0x7c20b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 521 | `0x7c20b8` | **BRANCH** | `` | `(ram, 0x7c20c0, 1)` | Unconditional jump to target address |
| 522 | `0x7c20bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 523 | `0x7c20c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7c20cc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 525 | `0x7c20dc` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7c20dc` | **PTRADD** | `(unique, 0x10000596, 8)` | `(unique, 0x1000021e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7c20dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000596, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7c20e4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7c20e4` | **PTRADD** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000022e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x7c20e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a6, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7c20ec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7c20ec` | **PTRADD** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000023e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7c20ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b6, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7c20f4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7c20f4` | **PTRADD** | `(unique, 0x100005c6, 8)` | `(unique, 0x1000024e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x7c20f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c6, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7c20f8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 538 | `0x7c20fc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 539 | `0x7c2100` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 540 | `0x7c2108` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7c2108` | **PTRADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000025e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x7c2108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d6, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7c210c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7c210c` | **PTRADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000026e, 8), (register, 0x40a8, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x7c210c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e6, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7c211c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 547 | `0x7c211c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7c211c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7c211c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7c211c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7c211c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c211c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c2128` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 571 | `0x7c2138` | **BRANCHIND** | `` | `(register, 0x4040, 8)` | Indirect (computed) branch; target from register/memory |
| 572 | `0x7c2138` | **COPY** | `(unique, 0x10000982, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 573 | `0x7c2138` | **COPY** | `(unique, 0x1000099a, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 574 | `0x7c2140` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x7c2144` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 576 | `0x7c2148` | **BRANCH** | `` | `(ram, 0x7c2158, 1)` | Unconditional jump to target address |
| 577 | `0x7c2148` | **COPY** | `(unique, 0x10000992, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 578 | `0x7c2148` | **COPY** | `(unique, 0x100009aa, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 579 | `0x7c2154` | **COPY** | `(unique, 0x10000996, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 580 | `0x7c2154` | **COPY** | `(unique, 0x100009ae, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 581 | `0x7c2158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 582 | `0x7c2158` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 583 | `0x7c2158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000992, 4), (unique, 0x10000996, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7c2158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100009aa, 4), (unique, 0x100009ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7c2160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 586 | `0x7c2160` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 587 | `0x7c2168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 588 | `0x7c2168` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 589 | `0x7c216c` | **BRANCH** | `` | `(ram, 0x7c21bc, 1)` | Unconditional jump to target address |
| 590 | `0x7c216c` | **COPY** | `(unique, 0x10000986, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 591 | `0x7c216c` | **COPY** | `(unique, 0x1000099e, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 592 | `0x7c217c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 593 | `0x7c217c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 594 | `0x7c2184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 595 | `0x7c2184` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 596 | `0x7c218c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 597 | `0x7c218c` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 598 | `0x7c2190` | **BRANCH** | `` | `(ram, 0x7c21bc, 1)` | Unconditional jump to target address |
| 599 | `0x7c2190` | **COPY** | `(unique, 0x1000098e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 600 | `0x7c2190` | **COPY** | `(unique, 0x100009a6, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 601 | `0x7c2198` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 602 | `0x7c219c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 603 | `0x7c219c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 604 | `0x7c21a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 605 | `0x7c21a4` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 606 | `0x7c21ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 607 | `0x7c21ac` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 608 | `0x7c21b8` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 609 | `0x7c21b8` | **COPY** | `(unique, 0x1000098a, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 610 | `0x7c21b8` | **COPY** | `(unique, 0x100009a2, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 611 | `0x7c21bc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7c21bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7c21bc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7c21bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000982, 4), (unique, 0x10000986, 4), (unique, 0x1000098a...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7c21bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000099a, 4), (unique, 0x1000099e, 4), (unique, 0x100009a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7c21c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 617 | `0x7c21c8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x863050, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7c21c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x7c21cc` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7c21cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009ee, 8)` | Type cast without changing bit representation |
| 621 | `0x7c21d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7c21d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 623 | `0x7c21d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x7c21d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 625 | `0x7c21d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x7c21d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c21d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x49a00, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c21d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c21d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c21d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c21d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c21d8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c21d8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c21d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c21d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c21ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 647 | `0x7c21ec` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x863070, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7c21ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017e, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7c2200` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 650 | `0x7c2200` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0x863090, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7c2200` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000186, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x7c220c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 653 | `0x7c2210` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xff, 4)` | Bitwise AND |
| 654 | `0x7c2214` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Left bit shift |
| 655 | `0x7c2214` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 656 | `0x7c2218` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Bitwise AND |
| 657 | `0x7c221c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 658 | `0x7c221c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 659 | `0x7c2220` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 660 | `0x7c2228` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 661 | `0x7c222c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Floating-point negation (unary minus) |
| 662 | `0x7c2230` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x7c2230` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7c2230` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000466, 8), (unique, 0x1000090e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x7c2230` | **INT_SEXT** | `(unique, 0x1000090e, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 666 | `0x7c2230` | **INT_SEXT** | `(unique, 0x10000916, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 667 | `0x7c2230` | **INT_SEXT** | `(unique, 0x1000091e, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 668 | `0x7c2230` | **INT_SEXT** | `(unique, 0x10000926, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 669 | `0x7c2230` | **INT_SEXT** | `(unique, 0x1000092e, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 670 | `0x7c2230` | **INT_SEXT** | `(unique, 0x10000936, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 671 | `0x7c2234` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7c2234` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009f6, 8)` | Type cast without changing bit representation |
| 673 | `0x7c2238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7c223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 675 | `0x7c223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 676 | `0x7c223c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c223c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c223c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c223c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c223c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c223c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c223c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c223c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c223c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c223c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c223c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c223c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c223c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7c223c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7c223c` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7c223c` | **PTRADD** | `(unique, 0x10000706, 8)` | `(unique, 0x100005f6, 8), (unique, 0x10000916, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x7c223c` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7c223c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7c223c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000070e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7c2240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 696 | `0x7c2240` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c2240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c2240` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c2240` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c2240` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c2240` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c2240` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7c2240` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7c2240` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000606, 8), (unique, 0x1000091e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x7c2240` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7c2240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000726, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7c2244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089e, 8), (unique, 0x100009fe, 4)` | Store value to memory address |
| 708 | `0x7c2244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 709 | `0x7c2244` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c2244` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c2244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c2244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c2244` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c2244` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c2244` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c2244` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c2244` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c2244` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c2244` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c2244` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c2244` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7c2244` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7c2244` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7c2244` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7c2244` | **PTRADD** | `(unique, 0x10000736, 8)` | `(unique, 0x10000616, 8), (unique, 0x10000926, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x7c2244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000736, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7c2244` | **PTRADD** | `(unique, 0x10000746, 8)` | `(unique, 0x10000626, 8), (unique, 0x1000092e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x7c2244` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000746, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7c2244` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7c2244` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7c2244` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7c2244` | **CAST** | `(unique, 0x100009fe, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 733 | `0x7c2248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 734 | `0x7c2248` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c2248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c2248` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c2248` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c2248` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c2248` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c2248` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7c2248` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7c2248` | **PTRADD** | `(unique, 0x10000756, 8)` | `(unique, 0x10000636, 8), (unique, 0x10000936, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x7c2248` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000756, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7c2248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7c2250` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 746 | `0x7c2250` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 747 | `0x7c2250` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x7c2250` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x7c2250` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5060, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c2250` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c2250` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c2250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c2250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c2250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c2250` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c2250` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c2250` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c2250` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c2250` | **COPY** | `(unique, 0x1000096e, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 770 | `0x7c2254` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 771 | `0x7c2254` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 772 | `0x7c2258` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 773 | `0x7c225c` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 774 | `0x7c2260` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 775 | `0x7c2260` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 776 | `0x7c2264` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 777 | `0x7c226c` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 778 | `0x7c2270` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 779 | `0x7c2270` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 780 | `0x7c2274` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 781 | `0x7c2278` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 782 | `0x7c227c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Left bit shift |
| 783 | `0x7c227c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 784 | `0x7c2280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 785 | `0x7c2284` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Left bit shift |
| 786 | `0x7c2284` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 787 | `0x7c2288` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 788 | `0x7c228c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 789 | `0x7c2290` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x40e0, 4)` | Bitwise OR |
| 790 | `0x7c2294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 791 | `0x7c2298` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7c2298` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7c2298` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100004ae, 8), (unique, 0x1000093e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x7c2298` | **INT_SEXT** | `(unique, 0x1000093e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 795 | `0x7c2298` | **INT_SEXT** | `(unique, 0x10000946, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 796 | `0x7c2298` | **INT_SEXT** | `(unique, 0x1000094e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 797 | `0x7c2298` | **INT_SEXT** | `(unique, 0x10000956, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 798 | `0x7c2298` | **INT_SEXT** | `(unique, 0x1000095e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 799 | `0x7c2298` | **INT_SEXT** | `(unique, 0x10000966, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 800 | `0x7c229c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 801 | `0x7c229c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 802 | `0x7c229c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c229c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c229c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c229c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c229c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c229c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c229c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c229c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c229c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c229c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c229c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c229c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c229c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7c229c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x7c229c` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7c229c` | **PTRADD** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000646, 8), (unique, 0x10000946, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x7c229c` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7c229c` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7c229c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000786, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7c22a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 822 | `0x7c22a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c22a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c22a0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c22a0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c22a0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c22a0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c22a0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7c22a0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7c22a0` | **PTRADD** | `(unique, 0x10000796, 8)` | `(unique, 0x10000656, 8), (unique, 0x1000094e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x7c22a0` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7c22a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7c22a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a6, 8), (unique, 0x10000a02, 4)` | Store value to memory address |
| 834 | `0x7c22a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 835 | `0x7c22a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7c22a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c22a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c22a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c22a4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c22a4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c22a4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c22a4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c22a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c22a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c22a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c22a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c22a4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7c22a4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7c22a4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7c22a4` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x7c22a4` | **PTRADD** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000666, 8), (unique, 0x10000956, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x7c22a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7c22a4` | **PTRADD** | `(unique, 0x100007be, 8)` | `(unique, 0x10000676, 8), (unique, 0x1000095e, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x7c22a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007be, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7c22a4` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7c22a4` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7c22a4` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x10000866, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7c22a4` | **CAST** | `(unique, 0x10000a02, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 859 | `0x7c22a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 860 | `0x7c22a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c22a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c22a8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c22a8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c22a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c22a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7c22a8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x7c22a8` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x7c22a8` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000686, 8), (unique, 0x10000966, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x7c22a8` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007ce, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x7c22a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7c22ac` | **CBRANCH** | `` | `(ram, 0x7c211c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 872 | `0x7c22b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000096e, 4), (const, 0x10, 4)` | Integer addition |
| 873 | `0x7c22cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c, 4)` | Integer addition |
| 874 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100009ba, 4), (unique, 0x100009be, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7c22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7c22e8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7c22e8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7c22e8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7c22e8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7c22e8` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7c22e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a06, 8)` | Type cast without changing bit representation |
| 899 | `0x7c22ec` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 900 | `0x7c22ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c22ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c22ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c22ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c22ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c22ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c22ec` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c22ec` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c22ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c22ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c22f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 921 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7c22f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7c22f0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7c22f0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7c22f0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7c22f0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7c22f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 945 | `0x7c22f8` | **CBRANCH** | `` | `(ram, 0x7c1e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7c2300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 947 | `0x7c2300` | **CBRANCH** | `` | `(ram, 0x7c235c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 948 | `0x7c230c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 949 | `0x7c230c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c230c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c230c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7c230c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c230c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7c230c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c230c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7c230c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c230c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c230c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c2318` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 970 | `0x7c2318` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c2318` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c2318` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c2318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c2318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c2318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c2318` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c2318` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c2318` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c2318` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c2324` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 991 | `0x7c2324` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7c2324` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7c2324` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c2324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7c2324` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7c2324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7c2324` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7c2324` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7c2324` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7c2324` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7c2330` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1012 | `0x7c2330` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7c2330` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7c2330` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7c2330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7c2330` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7c2330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7c2330` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7c2330` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7c2330` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7c2330` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7c233c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1033 | `0x7c233c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7c233c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7c233c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7c233c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7c233c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7c233c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7c233c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7c233c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7c233c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c233c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c2350` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 1054 | `0x7c2350` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x7c2354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 1056 | `0x7c2354` | **INT_ZEXT** | `(unique, 0x10000a0e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x7c2354` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7c2354` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7c2354` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7c2354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7c2354` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7c2354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7c2354` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7c2354` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7c2354` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7c2354` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7c2354` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a0e, 8)` | Type cast without changing bit representation |
| 1078 | `0x7c2358` | **CALL** | `` | `(ram, 0x32a1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1079 | `0x7c2358` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7c2358` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7c2358` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7c2358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7c2358` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7c2358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7c2358` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7c2358` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7c2358` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7c2358` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7c235c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7c2388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1106 | `0x7c2388` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1107 | `0x7c2388` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1108 | `0x7c2388` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |
| 1109 | `0x7c2388` | **COPY** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8)` | Direct copy/assignment of a value |
| 1110 | `0x7c2388` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1111 | `0x7c2388` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 5921 | 5922 | 1 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 5920 | 5921 | 1 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 1020 | 4617 | 3597 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 4617 | 5918 | 1301 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 4614 | 4617 | 3 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 4615 | 4617 | 2 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 4616 | 4617 | 1 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 5918 | 5922 | 4 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 1108 | 5920 | 4812 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 5922 | 5922 | 0 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5916 | 5917 | 1 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5915 | 5916 | 1 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1018 | 4611 | 3593 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 4611 | 5913 | 1302 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 4608 | 4611 | 3 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 4609 | 4611 | 2 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 4610 | 4611 | 1 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5913 | 5917 | 4 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1121 | 5915 | 4794 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5917 | 5917 | 0 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 5926 | 5927 | 1 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 5925 | 5926 | 1 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1025 | 4624 | 3599 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 4624 | 5923 | 1299 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 4621 | 4624 | 3 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 4622 | 4624 | 2 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 4623 | 4624 | 1 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 5923 | 5927 | 4 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1092 | 5925 | 4833 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 5927 | 5927 | 0 |
| fVar18 | (unique, 0x48f00, 4) | ? | — | 307 | 6471 | 6164 |
| fVar18 | (register, 0x5000, 4) | ? | — | 266 | 273 | 7 |
| fVar18 | (register, 0x5000, 4) | ? | — | 635 | 650 | 15 |
| fVar18 | (register, 0x5020, 4) | ? | — | 586 | 3108 | 2522 |
| fVar18 | (register, 0x5020, 4) | ? | — | 576 | 3108 | 2532 |
| fVar19 | (register, 0x5000, 4) | ? | — | 323 | 324 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 542 | 551 | 9 |
| fVar19 | (register, 0x5000, 4) | ? | — | 615 | 616 | 1 |
| fVar19 | (register, 0x5140, 4) | ? | — | 324 | 6470 | 6146 |
| fVar20 | (register, 0x5000, 4) | ? | — | 600 | 606 | 6 |
| fVar21 | (register, 0x5000, 4) | ? | — | 625 | 626 | 1 |
| uVar22 | (register, 0x5040, 4) | ? | — | 6429 | 6475 | 46 |
| uVar23 | (register, 0x5044, 4) | ? | — | 6430 | 6477 | 47 |
| fVar24 | (unique, 0x49a00, 4) | ? | — | 1008 | 1179 | 171 |
| fVar24 | (register, 0x5060, 4) | ? | — | 741 | 761 | 20 |
| uVar25 | (register, 0x5080, 4) | ? | — | 6438 | 6476 | 38 |
| uVar26 | (register, 0x5084, 4) | ? | — | 6439 | 6478 | 39 |
| fVar27 | (unique, 0x49a00, 4) | ? | — | 990 | 1177 | 187 |
| fVar27 | (register, 0x5000, 4) | ? | — | 335 | 344 | 9 |
| fVar27 | (register, 0x5000, 4) | ? | — | 568 | 581 | 13 |
| fVar27 | (register, 0x5020, 4) | ? | — | 811 | 3107 | 2296 |
| fVar27 | (register, 0x5020, 4) | ? | — | 782 | 3107 | 2325 |
| fVar27 | (register, 0x5020, 4) | ? | — | 800 | 3107 | 2307 |
| fVar27 | (register, 0x5040, 4) | ? | — | 736 | 761 | 25 |
| fVar27 | (register, 0x5060, 4) | ? | — | 702 | 712 | 10 |
| fVar27 | (register, 0x5100, 4) | ? | — | 301 | 335 | 34 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 974 | 1506 | 532 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1080 | 1510 | 430 |
| local_118 | (unique, 0x49a00, 4) | ? | — | 955 | 5017 | 4062 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5032 | 5032 | 0 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5006 | 5032 | 26 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5006 | 5031 | 25 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5007 | 5031 | 24 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5008 | 5031 | 23 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5008 | 5028 | 20 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5009 | 5010 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5010 | 5028 | 18 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5011 | 5012 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5012 | 5013 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5013 | 5014 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5014 | 5015 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5015 | 5016 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5016 | 5016 | 0 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5017 | 5018 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5018 | 5028 | 10 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5019 | 5028 | 9 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5019 | 5030 | 11 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5020 | 5032 | 12 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5020 | 5021 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5021 | 5022 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5022 | 5023 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5023 | 5024 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5024 | 5025 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5025 | 5026 | 1 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5026 | 5026 | 0 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5250 | 5250 | 0 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5224 | 5250 | 26 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5224 | 5249 | 25 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5225 | 5249 | 24 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5226 | 5249 | 23 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5226 | 5246 | 20 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5227 | 6419 | 1192 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5227 | 5228 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5228 | 5246 | 18 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5229 | 5230 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5230 | 5231 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5231 | 5232 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5232 | 5233 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5233 | 5234 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5234 | 5245 | 11 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5235 | 5245 | 10 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5235 | 5236 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5236 | 5246 | 10 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5237 | 5246 | 9 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5237 | 5248 | 11 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5238 | 5250 | 12 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5238 | 5239 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5239 | 5240 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5240 | 5241 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5241 | 5242 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5242 | 5243 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5243 | 5244 | 1 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5244 | 5244 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 274 | 5303 | 5029 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5304 | 5304 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5278 | 5304 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5278 | 5303 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 274 | 5279 | 5005 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5280 | 5303 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5280 | 5300 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5281 | 5282 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5282 | 5300 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5283 | 5284 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5284 | 5285 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5285 | 5286 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5286 | 5287 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5287 | 5288 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5288 | 5299 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5289 | 5299 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5289 | 5290 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5290 | 5300 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5291 | 5300 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5291 | 5302 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5292 | 5304 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5292 | 5293 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5293 | 5294 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5294 | 5295 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5295 | 5296 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5296 | 5297 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5297 | 5298 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5298 | 5298 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5331 | 5331 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5329 | 5331 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 167 | 5305 | 5138 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5305 | 5330 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5306 | 5330 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5307 | 5330 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5307 | 5327 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5308 | 5309 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5309 | 5327 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5310 | 5311 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5311 | 5312 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5312 | 5313 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5313 | 5314 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5314 | 5315 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5315 | 5326 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5316 | 5326 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5316 | 5317 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5317 | 5327 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5318 | 5327 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5318 | 5329 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5319 | 5331 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5319 | 5320 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5320 | 5321 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5321 | 5322 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5322 | 5323 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5323 | 5324 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5324 | 5325 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5325 | 5325 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5358 | 5358 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5356 | 5358 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 170 | 5332 | 5162 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5332 | 5357 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5333 | 5357 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5334 | 5357 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5334 | 5354 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5335 | 5336 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5336 | 5354 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5337 | 5338 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5338 | 5339 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5339 | 5340 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5340 | 5341 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5341 | 5342 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5342 | 5353 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5343 | 5353 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5343 | 5344 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5344 | 5354 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5345 | 5354 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5345 | 5356 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5346 | 5358 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5346 | 5347 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5347 | 5348 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5348 | 5349 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5349 | 5350 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5350 | 5351 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5351 | 5352 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5352 | 5352 | 0 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 1033 | 6445 | 5412 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1757 | 6434 | 4677 |
| pCVar2 | (unique, 0x10000972, 8) | ? | — | 1757 | 6453 | 4696 |
| pCVar2 | (unique, 0x1000097a, 8) | ? | — | 1757 | 6454 | 4697 |
| UVar3 | (unique, 0x49a00, 4) | ? | — | 424 | 4647 | 4223 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 484 | 2407 | 1923 |
| uVar4 | (unique, 0x51400, 4) | ? | — | 244 | 252 | 8 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 507 | 549 | 42 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 251 | 1898 | 1647 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 246 | 1898 | 1652 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 249 | 1898 | 1649 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 527 | 1896 | 1369 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 522 | 1896 | 1374 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 525 | 1896 | 1371 |
| sVar7 | (unique, 0x10000143, 2) | ? | — | 401 | 4651 | 4250 |
| pCVar8 | (unique, 0x10000506, 8) | ? | — | 6302 | 6425 | 123 |
| IVar9 | (unique, 0x1000096e, 4) | ? | — | 1188 | 6452 | 5264 |
| bVar10 | (register, 0x4000, 1) | ? | — | 292 | 297 | 5 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 518 | 528 | 10 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 224 | 251 | 27 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 548 | 1894 | 1346 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 543 | 1894 | 1351 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 546 | 1894 | 1348 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1290 | 2219 | 929 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1146 | 6451 | 5305 |
| iVar12 | (register, 0x4040, 4) | ? | — | 429 | 2400 | 1971 |
| iVar12 | (register, 0x4098, 4) | ? | — | 1033 | 2751 | 1718 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 416 | 429 | 13 |
| iVar13 | (register, 0x4040, 4) | ? | — | 823 | 4590 | 3767 |
| iVar13 | (register, 0x4040, 4) | ? | — | 816 | 4590 | 3774 |
| iVar13 | (register, 0x4040, 4) | ? | — | 4590 | 4591 | 1 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 449 | 2455 | 2006 |
| lVar14 | (register, 0x4040, 8) | ? | — | 449 | 6262 | 5813 |
| lVar14 | (register, 0x4040, 8) | ? | — | 390 | 2455 | 2065 |
| lVar15 | (register, 0x4060, 8) | ? | — | 383 | 6262 | 5879 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 1139 | 2760 | 1621 |
| uVar16 | (register, 0x4098, 8) | ? | — | 919 | 6281 | 5362 |
| uVar16 | (register, 0x4098, 8) | ? | — | 867 | 2760 | 1893 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1232 | 2779 | 1547 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 1232 | 6330 | 5098 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 130 | 2779 | 2649 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_w25 | (register, 0x40c8, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28 |
| unaff_w25 | (register, 0x40c8, 4) | 0x7c22e8 | MULTIEQUAL@0x7c22f0 |
| unaff_w25 | (register, 0x40c8, 4) | 0x7c21bc | INT_AND@0x7c2210 |
| unaff_w25 | (register, 0x40c8, 4) | 0x7c211c | MULTIEQUAL@0x7c21bc |
| unaff_w25 | (register, 0x40c8, 4) | 0x7c1e28 | MULTIEQUAL@0x7c211c, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22f0 |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28 |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c22e8 | MULTIEQUAL@0x7c22f0 |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c21bc | INT_AND@0x7c220c |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c211c | MULTIEQUAL@0x7c21bc |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c1e28 | MULTIEQUAL@0x7c211c, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22f0 |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28 |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c22e8 | MULTIEQUAL@0x7c22f0 |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c21bc | INT_AND@0x7c2218 |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c211c | MULTIEQUAL@0x7c21bc |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c1e28 | MULTIEQUAL@0x7c211c, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22e8, MULTIEQUAL@0x7c22f0 |
| fVar18 | (register, 0x5020, 4) | 0x7c1ff0 | FLOAT_DIV@0x7c1ff4, FLOAT_DIV@0x7c1ff8 |
| fVar27 | (register, 0x5020, 4) | 0x7c20ac | FLOAT_MULT@0x7c20b0 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | 0x7c1e28 | INDIRECT@0x7c1e54, MULTIEQUAL@0x7c22f0 |
| local_118 | (stack, 0xfffffffffffffeec, 4) | 0x7c1eb4 | INDIRECT@0x7c1ecc |
| local_118 | (stack, 0xfffffffffffffeec, 4) | 0x7c22e8 | INDIRECT@0x7c22ec |
| local_118 | (stack, 0xfffffffffffffeec, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28, INDIRECT@0x7c230c |
| local_f8 | (stack, 0xffffffffffffff28, 8) | 0x7c1e28 | INDIRECT@0x7c1e54, MULTIEQUAL@0x7c22f0 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | 0x7c1eb4 | INDIRECT@0x7c1ecc |
| local_f8 | (stack, 0xffffffffffffff28, 8) | 0x7c211c | INDIRECT@0x7c21d8 |
| local_f8 | (stack, 0xffffffffffffff28, 8) | 0x7c22e8 | INDIRECT@0x7c22ec |
| local_f8 | (stack, 0xffffffffffffff28, 8) | 0x7c22f0 | MULTIEQUAL@0x7c1e28, INDIRECT@0x7c230c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c1e28 | INDIRECT@0x7c1e54, MULTIEQUAL@0x7c22f0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c1eb4 | INDIRECT@0x7c1ecc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c211c | INDIRECT@0x7c21d8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c22e8 | INDIRECT@0x7c22ec |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28, INDIRECT@0x7c230c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c1e28 | MULTIEQUAL@0x7c22f0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c1eb4 | INDIRECT@0x7c1ecc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c211c | INDIRECT@0x7c21d8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c22e8 | INDIRECT@0x7c22ec |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7c22f0 | MULTIEQUAL@0x7c1e28, INDIRECT@0x7c230c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1e28 | MULTIEQUAL@0x7c22f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c1eb4 | INDIRECT@0x7c1ecc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c211c | INDIRECT@0x7c21d8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c22e8 | INDIRECT@0x7c22ec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c22f0 | MULTIEQUAL@0x7c1e28, INDIRECT@0x7c230c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c2054 | PTRSUB@0x7c2058, PTRSUB@0x7c2058, PTRSUB@0x7c205c |
| uVar5 | (unique, 0x82b00, 4) | 0x7c1e94 | INT_MULT@0x7c1e98 |
| uVar6 | (unique, 0x82b00, 4) | 0x7c1fc0 | INT_MULT@0x7c1fc4 |
| uVar11 | (unique, 0x82b00, 4) | 0x7c1fd4 | INT_MULT@0x7c1fd8 |
| iVar13 | (register, 0x4040, 4) | 0x7c20c0 | INT_LEFT@0x7c20cc |
| lVar14 | (register, 0x4040, 8) | 0x7c1f5c | PTRADD@0x7c1f5c, SUBPIECE@0x7c1f60, INT_ADD@0x7c1f68, INT_ADD@0x7c1f6c |
| uVar16 | (register, 0x4098, 8) | 0x7c211c | SUBPIECE@0x7c211c, INT_AND@0x7c2128, PTRADD@0x7c21c8, PTRADD@0x7c21ec, PTRADD@0x7c2200,... |
| lVar17 | (register, 0x40a8, 8) | 0x7c1e28 | PTRADD@0x7c1e2c, PTRADD@0x7c1e34, PTRADD@0x7c1e48, PTRADD@0x7c1e4c, PTRADD@0x7c1e5c, SU... |

### SSA Def-Use Graph

Nodes: 238 | Edges: 580

## Decompiler AST

Nodes: 2263 | Edges: 2262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c1d6c | — |
| block_1 | BlockNode | B1 | 0x7c1dac | — |
| block_2 | BlockNode | B2 | 0x7c1e28 | — |
| block_3 | BlockNode | B3 | 0x7c1e34 | — |
| block_4 | BlockNode | B4 | 0x7c1e6c | — |
| block_5 | BlockNode | B5 | 0x7c1e94 | — |
| block_6 | BlockNode | B6 | 0x7c1e94 | — |
| block_7 | BlockNode | B7 | 0x7c1eb4 | — |
| block_8 | BlockNode | B8 | 0x7c1ed4 | — |
| block_9 | BlockNode | B9 | 0x7c1f2c | — |
| block_10 | BlockNode | B10 | 0x7c1f5c | — |
| block_11 | BlockNode | B11 | 0x7c1f80 | — |
| block_12 | BlockNode | B12 | 0x7c1fc0 | — |
| block_13 | BlockNode | B13 | 0x7c1fc0 | — |
| block_14 | BlockNode | B14 | 0x7c1fd4 | — |
| block_15 | BlockNode | B15 | 0x7c1fd4 | — |
| block_16 | BlockNode | B16 | 0x7c1fec | — |
| block_17 | BlockNode | B17 | 0x7c1ff0 | — |
| block_18 | BlockNode | B18 | 0x7c2054 | — |
| block_19 | BlockNode | B19 | 0x7c2054 | — |
| block_20 | BlockNode | B20 | 0x7c20bc | — |
| block_21 | BlockNode | B21 | 0x7c2090 | — |
| block_22 | BlockNode | B22 | 0x7c20a8 | — |
| block_23 | BlockNode | B23 | 0x7c20ac | — |
| block_24 | BlockNode | B24 | 0x7c20c0 | — |
| block_25 | BlockNode | B25 | 0x7c211c | — |
| block_26 | BlockNode | B26 | 0x7c2194 | — |
| block_27 | BlockNode | B27 | 0x7c2170 | — |
| block_28 | BlockNode | B28 | 0x7c214c | — |
| block_29 | BlockNode | B29 | 0x7c213c | — |
| block_30 | BlockNode | B30 | 0x7c2158 | — |
| block_31 | BlockNode | B31 | 0x7c21bc | — |
| block_32 | BlockNode | B32 | 0x7c22b0 | — |
| block_33 | BlockNode | B33 | 0x7c22e8 | — |
| block_34 | BlockNode | B34 | 0x7c22f0 | — |
| block_35 | BlockNode | B35 | 0x7c22fc | — |
| block_36 | BlockNode | B36 | 0x7c2304 | — |
| block_37 | BlockNode | B37 | 0x7c235c | — |
| stmt_0 | StmtNode | assignment | 0x7c1da8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc4cb0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c1da8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c235c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c1e00 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c1e0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000696, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c1e0c | 4 |
| expr_9 | ExprNode | (unique, 0x100009c6, 8) (unique, 0x10000696, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x7c1e0c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009c6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c1e10 | 6 |
| expr_13 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c1e14 | 7 |
| expr_15 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c1e28 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c1e28 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x7c1e28 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7c1e28 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x7c1e28 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7c1e28 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c1e28 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x7c1e28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7c1e28 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7c1e28 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7c1e28 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7c1e28 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7c1e28 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7c1e28 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7c1e28 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7c1e28 | 23 |
| expr_47 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c1e28 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c1e28 | 25 |
| expr_51 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c1e28 | 26 |
| expr_53 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c1e28 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c1e28 | 28 |
| expr_57 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c1e28 | 29 |
| expr_59 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c1e28 | 30 |
| expr_61 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c1e28 | 31 |
| expr_63 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7c1e2c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c1e2c | 33 |
| expr_67 | ExprNode | (unique, 0x1000027e, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c1e2c | 34 |
| expr_69 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x1000027e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c1e2c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f6, 8), (const, 0x3f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c1e30 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7c1e30 | 37 |
| expr_75 | ExprNode | None (ram, 0x7c22f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c1e34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c1e34 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (unique, 0x10000196, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x7c1e38 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c1e3c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7c1e44 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000087e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c1e44 | 43 |
| expr_87 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c1e44 | 44 |
| expr_89 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100006a6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c1e44 | 45 |
| expr_91 | ExprNode | (unique, 0x1000087e, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7c1e48 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c1e48 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c1e48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000506, 8) (unique, 0x1000019e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x7c1e48 | 49 |
| expr_99 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c1e48 | 50 |
| expr_101 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c1e48 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (unique, 0x100006ae, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7c1e4c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c1e4c | 53 |
| expr_107 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c1e4c | 54 |
| expr_109 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x100001ae, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x7c1e4c | 55 |
| expr_111 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000051e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c1e4c | 56 |
| expr_113 | ExprNode | (unique, 0x100006be, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c1e4c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006be, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c1e50 | 58 |
| expr_117 | ExprNode | (unique, 0x100009ce, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c1e50 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ce, 8) | — | — |
| stmt_120 | StmtNode | call | 0x7c1e54 | 60 |
| expr_121 | ExprNode | None (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_122 | StmtNode | assignment | 0x7c1e54 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xc6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c1e54 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0xc6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c1e54 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xc6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c1e54 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xc6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c1e54 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xc6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c1e54 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c1e54 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c1e54 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xc6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c1e54 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xc6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c1e54 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xc6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c1e54 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c1e54 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c1e54 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xc6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c1e54 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c1e54 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c1e54 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c1e54 | 77 |
| expr_155 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0xc6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c1e54 | 78 |
| expr_157 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0xc6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c1e54 | 79 |
| expr_159 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xc6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c1e54 | 80 |
| expr_161 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xc6, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7c1e5c | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c1e5c | 82 |
| expr_165 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c1e5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000020e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c1e5c | 84 |
| expr_169 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000536, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c1e60 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c1e60 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c1e68 | 87 |
| expr_175 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7c1e68 | 88 |
| expr_177 | ExprNode | None (ram, 0x7c1eb4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c1e68 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7c1e7c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c1e7c | 91 |
| expr_183 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c1e7c | 92 |
| expr_185 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100001ce, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x7c1e7c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c1e88 | 94 |
| expr_189 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c1e88 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c1e8c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x40c8f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c1e90 | 97 |
| expr_195 | ExprNode | (unique, 0x51200, 4) (register, 0x40a8, 4), (const, 0x64, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c1e90 | 98 |
| expr_197 | ExprNode | (unique, 0x51400, 4) (ram, 0xcdc558, 4), (unique, 0x51200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c1e94 | 99 |
| expr_199 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c1e94 | 100 |
| expr_201 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7c1e94 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c1e94 | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (unique, 0x51400, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c1e94 | 103 |
| expr_207 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c1e98 | 104 |
| expr_209 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c1e98 | 105 |
| expr_211 | ExprNode | (unique, 0x55700, 4) (unique, 0x51400, 4), (unique, 0x55500, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c1e9c | 106 |
| expr_213 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c1e9c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c1ea0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | call | 0x7c1ea4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c1ea4 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x10a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c1ea4 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x10a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c1ea4 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x10a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c1ea4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x10a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c1ea4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c1ea4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x10a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c1ea4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x10a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c1ea4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c1ea4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x10a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c1ea4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x10a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c1ea4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x10a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c1ea4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x10a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c1ea4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x10a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c1ea4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c1ea4 | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c1ea4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c1ea4 | 126 |
| expr_253 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x10a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c1ea4 | 127 |
| expr_255 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x10a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c1ea4 | 128 |
| expr_257 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x10a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c1ea4 | 129 |
| expr_259 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c1eac | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c1eac | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c1eb4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7c1eb4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x7c1eb4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7c1eb4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7c1eb4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7c1eb4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7c1eb4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7c1eb4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7c1eb4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7c1eb4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7c1eb4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7c1eb4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5... | — | — |
| stmt_288 | StmtNode | assignment | 0x7c1eb4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7c1eb4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7c1eb4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c1eb4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c1eb4 | 148 |
| expr_297 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c1eb4 | 149 |
| expr_299 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c1eb4 | 150 |
| expr_301 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c1eb4 | 151 |
| expr_303 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c1eb8 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c1ebc | 153 |
| expr_307 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c1ec0 | 154 |
| expr_309 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_310 | StmtNode | call | 0x7c1ecc | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_312 | StmtNode | assignment | 0x7c1ecc | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x124, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c1ecc | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x124, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c1ecc | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c1ecc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x124, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c1ecc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x124, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c1ecc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x124, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c1ecc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x124, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c1ecc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x124, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c1ecc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x124, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c1ecc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x124, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c1ecc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x124, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c1ecc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x124, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c1ecc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x124, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c1ecc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x124, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c1ecc | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x124, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c1ecc | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c1ecc | 172 |
| expr_345 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x124, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c1ecc | 173 |
| expr_347 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x124, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c1ecc | 174 |
| expr_349 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x124, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c1ecc | 175 |
| expr_351 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x124, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x7c1ed0 | 176 |
| expr_353 | ExprNode | None (ram, 0x7c22e8, 1), (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c1ed0 | 177 |
| expr_355 | ExprNode | (unique, 0x100009ba, 4) (stack, 0xffffffffffffff1c, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7c1ed8 | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c1ed8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c1ed8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100001be, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x7c1ed8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000556, 8), (const, 0x24, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7c1edc | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c1edc | 183 |
| expr_367 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xdc4b18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c1edc | 184 |
| expr_369 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100001ee, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_370 | StmtNode | assignment | 0x7c1edc | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000566, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c1ee0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x7c1ee0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c1ee0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | call | 0x7c1ef0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c1ef0 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x143, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c1ef0 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x143, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c1ef0 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x143, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c1ef0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x143, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c1ef0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x143, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c1ef0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x143, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c1ef0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x143, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c1ef0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x143, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c1ef0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x143, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c1ef0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x143, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c1ef0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100009c2, 4), (const, 0x143, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c1ef0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x143, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c1ef0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x143, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c1ef0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x143, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c1ef0 | 204 |
| expr_409 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x143, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c1ef0 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c1ef0 | 206 |
| expr_413 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x143, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c1ef0 | 207 |
| expr_415 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x143, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c1ef0 | 208 |
| expr_417 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x143, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c1ef0 | 209 |
| expr_419 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x143, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c1ef0 | 210 |
| expr_421 | ExprNode | (unique, 0x100009c2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c1ef4 | 211 |
| expr_423 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | call | 0x7c1f00 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c1f00 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x14f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c1f00 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x14f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c1f00 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x14f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c1f00 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x100009b2, 4), (const, 0x14f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c1f00 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x14f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c1f00 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x14f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c1f00 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x14f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c1f00 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x14f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c1f00 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x14f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c1f00 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x14f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c1f00 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x14f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c1f00 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x14f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c1f00 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x14f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c1f00 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x14f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c1f00 | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c1f00 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c1f00 | 229 |
| expr_459 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x14f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c1f00 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c1da8 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc4cb0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdc4cb0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7c1da8 | if ((unique, 0x31500, 1)) goto (ram, 0x7c235c, 1) |  | (ram, 0x7c235c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7c1e00 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7c1e0c | (unique, 0x10000696, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x10000696, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 4 | 0x7c1e0c | (unique, 0x100009c6, 8) = ptradd((unique, 0x10000696, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100009c6, 8) | (unique, 0x10000696, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7c1e0c | (unique, 0x23700, 8) = cast((unique, 0x100009c6, 8)) | (unique, 0x23700, 8) | (unique, 0x100009c6, 8) | inferred |
| 6 | 0x7c1e10 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7c1e14 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7c1e28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7c1e28 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 10 | 0x7c1e28 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 11 | 0x7c1e28 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 12 | 0x7c1e28 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 13 | 0x7c1e28 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 14 | 0x7c1e28 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 15 | 0x7c1e28 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 16 | 0x7c1e28 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 17 | 0x7c1e28 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 18 | 0x7c1e28 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 19 | 0x7c1e28 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 20 | 0x7c1e28 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 21 | 0x7c1e28 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 22 | 0x7c1e28 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 23 | 0x7c1e28 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 24 | 0x7c1e28 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 25 | 0x7c1e28 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 26 | 0x7c1e28 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 27 | 0x7c1e28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 28 | 0x7c1e28 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 29 | 0x7c1e28 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 30 | 0x7c1e28 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 31 | 0x7c1e28 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 32 | 0x7c1e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7c1e2c | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 34 | 0x7c1e2c | (unique, 0x100004f6, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x100004f6, 8) | (unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 35 | 0x7c1e2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f6, 8), (const, 0x3f, 8) | inferred |
| 36 | 0x7c1e30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7c1e30 | if ((unique, 0x31500, 1)) goto (ram, 0x7c22f0, 1) |  | (ram, 0x7c22f0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x7c1e34 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 39 | 0x7c1e34 | (register, 0x4098, 8) = ptradd((unique, 0x10000196, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (register, 0x4098, 8) | (unique, 0x10000196, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 40 | 0x7c1e38 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x7c1e3c | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7c1e44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000087e, 8) | exact |
| 43 | 0x7c1e44 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7c1e44 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7c1e44 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7c1e48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 47 | 0x7c1e48 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 48 | 0x7c1e48 | (unique, 0x10000506, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000019e, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 49 | 0x7c1e48 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7c1e48 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7c1e48 | (register, 0x40b8, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100006ae, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7c1e4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7c1e4c | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 54 | 0x7c1e4c | (unique, 0x1000051e, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100001ae, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 55 | 0x7c1e4c | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7c1e4c | (unique, 0x100006be, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7c1e4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006be, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7c1e50 | (unique, 0x100009ce, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x100009ce, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 59 | 0x7c1e50 | (unique, 0x23700, 8) = cast((unique, 0x100009ce, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ce, 8) | inferred |
| 60 | 0x7c1e54 | (ram, 0x31e220, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 61 | 0x7c1e54 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xc6, 4) | inferred |
| 62 | 0x7c1e54 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0xc6, 4) | inferred |
| 63 | 0x7c1e54 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xc6, 4) | inferred |
| 64 | 0x7c1e54 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xc6, 4) | inferred |
| 65 | 0x7c1e54 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xc6, 4) | inferred |
| 66 | 0x7c1e54 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xc6, 4) | inferred |
| 67 | 0x7c1e54 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xc6, 4) | inferred |
| 68 | 0x7c1e54 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xc6, 4) | inferred |
| 69 | 0x7c1e54 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xc6, 4) | inferred |
| 70 | 0x7c1e54 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xc6, 4) | inferred |
| 71 | 0x7c1e54 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc6, 4) | inferred |
| 72 | 0x7c1e54 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc6, 4) | inferred |
| 73 | 0x7c1e54 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc6, 4) | inferred |
| 74 | 0x7c1e54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | inferred |
| 75 | 0x7c1e54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 76 | 0x7c1e54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 77 | 0x7c1e54 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0xc6, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0xc6, 4) | inferred |
| 78 | 0x7c1e54 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0xc6, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0xc6, 4) | inferred |
| 79 | 0x7c1e54 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xc6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xc6, 4) | inferred |
| 80 | 0x7c1e54 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xc6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xc6, 4) | inferred |
| 81 | 0x7c1e5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 82 | 0x7c1e5c | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 83 | 0x7c1e5c | (unique, 0x10000536, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000020e, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 84 | 0x7c1e5c | (register, 0x40b0, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x38, 8)) | (register, 0x40b0, 8) | (unique, 0x10000536, 8), (const, 0x38, 8) | inferred |
| 85 | 0x7c1e60 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 86 | 0x7c1e60 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 87 | 0x7c1e68 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 88 | 0x7c1e68 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c1eb4, 1) |  | (ram, 0x7c1eb4, 1), (unique, 0x1d00, 1) | inferred |
| 89 | 0x7c1e68 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7c1e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7c1e7c | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 92 | 0x7c1e7c | (unique, 0x10000546, 8) = ptradd((unique, 0x100001ce, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000546, 8) | (unique, 0x100001ce, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 93 | 0x7c1e7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x7c1e88 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 95 | 0x7c1e88 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 96 | 0x7c1e8c | (register, 0x5000, 4) = float_div((const, 0x40c8f5c3, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40c8f5c3, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x7c1e90 | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (const, 0x64, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (const, 0x64, 4) | inferred |
| 98 | 0x7c1e90 | (unique, 0x51400, 4) = (ram, 0xcdc558, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (ram, 0xcdc558, 4), (unique, 0x51200, 4) | exact |
| 99 | 0x7c1e94 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7c1e94 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7c1e94 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 102 | 0x7c1e94 | (unique, 0x82b00, 4) = int_div((unique, 0x51400, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x51400, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x7c1e94 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 104 | 0x7c1e98 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x7c1e98 | (unique, 0x55700, 4) = (unique, 0x51400, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x51400, 4), (unique, 0x55500, 4) | exact |
| 106 | 0x7c1e9c | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 107 | 0x7c1e9c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 108 | 0x7c1ea0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x7c1ea4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 110 | 0x7c1ea4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x10a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x10a, 4) | inferred |
| 111 | 0x7c1ea4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x10a, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x10a, 4) | inferred |
| 112 | 0x7c1ea4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x10a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x10a, 4) | inferred |
| 113 | 0x7c1ea4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x10a, 4) | inferred |
| 114 | 0x7c1ea4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4) | inferred |
| 115 | 0x7c1ea4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x10a, 4) | inferred |
| 116 | 0x7c1ea4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x10a, 4) | inferred |
| 117 | 0x7c1ea4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4) | inferred |
| 118 | 0x7c1ea4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x10a, 4) | inferred |
| 119 | 0x7c1ea4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x10a, 4) | inferred |
| 120 | 0x7c1ea4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x10a, 4) | inferred |
| 121 | 0x7c1ea4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x10a, 4) | inferred |
| 122 | 0x7c1ea4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x10a, 4) | inferred |
| 123 | 0x7c1ea4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10a, 4) | inferred |
| 124 | 0x7c1ea4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 125 | 0x7c1ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 126 | 0x7c1ea4 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x10a, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x10a, 4) | inferred |
| 127 | 0x7c1ea4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x10a, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x10a, 4) | inferred |
| 128 | 0x7c1ea4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x10a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x10a, 4) | inferred |
| 129 | 0x7c1ea4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10a, 4) | inferred |
| 130 | 0x7c1eac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 131 | 0x7c1eac | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x7c1eb4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 133 | 0x7c1eb4 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 134 | 0x7c1eb4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 135 | 0x7c1eb4 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 136 | 0x7c1eb4 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 137 | 0x7c1eb4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 138 | 0x7c1eb4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 139 | 0x7c1eb4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 140 | 0x7c1eb4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 141 | 0x7c1eb4 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 142 | 0x7c1eb4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 143 | 0x7c1eb4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x7c1eb4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 145 | 0x7c1eb4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 146 | 0x7c1eb4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 147 | 0x7c1eb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x7c1eb4 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 149 | 0x7c1eb4 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 150 | 0x7c1eb4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 151 | 0x7c1eb4 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 152 | 0x7c1eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 153 | 0x7c1ebc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 154 | 0x7c1ec0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 155 | 0x7c1ecc | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 156 | 0x7c1ecc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x124, 4) | inferred |
| 157 | 0x7c1ecc | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x124, 4) | inferred |
| 158 | 0x7c1ecc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x124, 4) | inferred |
| 159 | 0x7c1ecc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x124, 4) | inferred |
| 160 | 0x7c1ecc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x124, 4) | inferred |
| 161 | 0x7c1ecc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x124, 4) | inferred |
| 162 | 0x7c1ecc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x124, 4) | inferred |
| 163 | 0x7c1ecc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x124, 4) | inferred |
| 164 | 0x7c1ecc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x124, 4) | inferred |
| 165 | 0x7c1ecc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x124, 4) | inferred |
| 166 | 0x7c1ecc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x124, 4) | inferred |
| 167 | 0x7c1ecc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x124, 4) | inferred |
| 168 | 0x7c1ecc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x124, 4) | inferred |
| 169 | 0x7c1ecc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x124, 4) | inferred |
| 170 | 0x7c1ecc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x124, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x124, 4) | inferred |
| 171 | 0x7c1ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 172 | 0x7c1ecc | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x124, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x124, 4) | inferred |
| 173 | 0x7c1ecc | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x124, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x124, 4) | inferred |
| 174 | 0x7c1ecc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x124, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x124, 4) | inferred |
| 175 | 0x7c1ecc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x124, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x124, 4) | inferred |
| 176 | 0x7c1ed0 | if ((register, 0x4000, 1)) goto (ram, 0x7c22e8, 1) |  | (ram, 0x7c22e8, 1), (register, 0x4000, 1) | inferred |
| 177 | 0x7c1ed0 | (unique, 0x100009ba, 4) = copy((stack, 0xffffffffffffff1c, 4)) | (unique, 0x100009ba, 4) | (stack, 0xffffffffffffff1c, 4) | inferred |
| 178 | 0x7c1ed8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x7c1ed8 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 180 | 0x7c1ed8 | (unique, 0x10000556, 8) = ptradd((unique, 0x100001be, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000556, 8) | (unique, 0x100001be, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 181 | 0x7c1ed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x24, 8) | inferred |
| 182 | 0x7c1edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x7c1edc | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 184 | 0x7c1edc | (unique, 0x10000566, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000566, 8) | (unique, 0x100001ee, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 185 | 0x7c1edc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000566, 8), (const, 0x30, 8) | inferred |
| 186 | 0x7c1ee0 | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 187 | 0x7c1ee0 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x7c1ee0 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x7c1ef0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 190 | 0x7c1ef0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x143, 4) | inferred |
| 191 | 0x7c1ef0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x143, 4) | inferred |
| 192 | 0x7c1ef0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x143, 4) | inferred |
| 193 | 0x7c1ef0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x143, 4) | inferred |
| 194 | 0x7c1ef0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x143, 4) | inferred |
| 195 | 0x7c1ef0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x143, 4) | inferred |
| 196 | 0x7c1ef0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x143, 4) | inferred |
| 197 | 0x7c1ef0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x143, 4) | inferred |
| 198 | 0x7c1ef0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x143, 4) | inferred |
| 199 | 0x7c1ef0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x143, 4) | inferred |
| 200 | 0x7c1ef0 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100009c2, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100009c2, 4), (const, 0x143, 4) | inferred |
| 201 | 0x7c1ef0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x143, 4) | inferred |
| 202 | 0x7c1ef0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x143, 4) | inferred |
| 203 | 0x7c1ef0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x143, 4) | inferred |
| 204 | 0x7c1ef0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x143, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x143, 4) | inferred |
| 205 | 0x7c1ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 206 | 0x7c1ef0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x143, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x143, 4) | inferred |
| 207 | 0x7c1ef0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x143, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x143, 4) | inferred |
| 208 | 0x7c1ef0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x143, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x143, 4) | inferred |
| 209 | 0x7c1ef0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x143, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x143, 4) | inferred |
| 210 | 0x7c1ef0 | (unique, 0x100009c2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100009c2, 4) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x7c1ef4 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 212 | 0x7c1f00 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 213 | 0x7c1f00 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x14f, 4) | inferred |
| 214 | 0x7c1f00 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x14f, 4) | inferred |
| 215 | 0x7c1f00 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x14f, 4) | inferred |
| 216 | 0x7c1f00 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x100009b2, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x100009b2, 4), (const, 0x14f, 4) | inferred |
| 217 | 0x7c1f00 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x14f, 4) | inferred |
| 218 | 0x7c1f00 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x14f, 4) | inferred |
| 219 | 0x7c1f00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x14f, 4) | inferred |
| 220 | 0x7c1f00 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x14f, 4) | inferred |
| 221 | 0x7c1f00 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x14f, 4) | inferred |
| 222 | 0x7c1f00 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x14f, 4) | inferred |
| 223 | 0x7c1f00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x14f, 4) | inferred |
| 224 | 0x7c1f00 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14f, 4) | inferred |
| 225 | 0x7c1f00 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x14f, 4) | inferred |
| 226 | 0x7c1f00 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14f, 4) | inferred |
| 227 | 0x7c1f00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14f, 4) | inferred |
| 228 | 0x7c1f00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 229 | 0x7c1f00 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x14f, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x14f, 4) | inferred |
| 230 | 0x7c1f00 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x14f, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x14f, 4) | inferred |
| 231 | 0x7c1f00 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x14f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x14f, 4) | inferred |
| 232 | 0x7c1f00 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x14f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x14f, 4) | inferred |
| 233 | 0x7c1f00 | (unique, 0x100009b2, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009b2, 4) | (register, 0x5140, 4) | inferred |
| 234 | 0x7c1f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 235 | 0x7c1f08 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 236 | 0x7c1f0c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (unique, 0x48f00, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 237 | 0x7c1f0c | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 238 | 0x7c1f14 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 239 | 0x7c1f14 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 240 | 0x7c1f1c | (stack, 0xffffffffffffff10, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x7c1f24 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x7c1f28 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 243 | 0x7c1f28 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c22e8, 1) |  | (ram, 0x7c22e8, 1), (unique, 0x1d00, 1) | inferred |
| 244 | 0x7c1f28 | (unique, 0x100009be, 4) = copy((register, 0x5140, 4)) | (unique, 0x100009be, 4) | (register, 0x5140, 4) | inferred |
| 245 | 0x7c1f38 | (register, 0x4060, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4060, 8) | (ram, 0xe206f8, 4) | inferred |
| 246 | 0x7c1f48 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 247 | 0x7c1f50 | (unique, 0x1000013f, 2) = (unique, 0x10000143, 2) + (const, 0x8, 2) | (unique, 0x1000013f, 2) | (unique, 0x10000143, 2), (const, 0x8, 2) | exact |
| 248 | 0x7c1f54 | (unique, 0x1000033e, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000033e, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 249 | 0x7c1f58 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1e, 4) | exact |
| 250 | 0x7c1f5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x7c1f5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 252 | 0x7c1f5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 253 | 0x7c1f5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 254 | 0x7c1f5c | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 255 | 0x7c1f5c | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 256 | 0x7c1f5c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 257 | 0x7c1f5c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 258 | 0x7c1f5c | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x862fd8, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x862fd8, 8) | inferred |
| 259 | 0x7c1f5c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 260 | 0x7c1f60 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | exact |
| 261 | 0x7c1f60 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 262 | 0x7c1f64 | (unique, 0x74c00, 2) = (unique, 0x1000013b, 2) + (unique, 0x10000143, 2) | (unique, 0x74c00, 2) | (unique, 0x1000013b, 2), (unique, 0x10000143, 2) | exact |
| 263 | 0x7c1f68 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 264 | 0x7c1f68 | (unique, 0x1000013b, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000013b, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x7c1f68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bd, 4) | inferred |
| 266 | 0x7c1f68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 267 | 0x7c1f68 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1bd, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1bd, 4) | inferred |
| 268 | 0x7c1f68 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x1bd, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x1bd, 4) | inferred |
| 269 | 0x7c1f68 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1bd, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1bd, 4) | inferred |
| 270 | 0x7c1f68 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1bd, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1bd, 4) | inferred |
| 271 | 0x7c1f68 | (unique, 0x100003c6, 8) = (register, 0x4060, 8) + (register, 0x4040, 8) | (unique, 0x100003c6, 8) | (register, 0x4060, 8), (register, 0x4040, 8) | exact |
| 272 | 0x7c1f68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000033e, 8), (unique, 0x100003c6, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033e, 8), (unique, 0x100003c6, 8), (const, 0x2, 8) | inferred |
| 273 | 0x7c1f6c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 274 | 0x7c1f70 | (unique, 0x74c00, 2) = (unique, 0x1000013f, 2) + (unique, 0x1000013b, 2) | (unique, 0x74c00, 2) | (unique, 0x1000013f, 2), (unique, 0x1000013b, 2) | exact |
| 275 | 0x7c1f74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1e, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 276 | 0x7c1f78 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 277 | 0x7c1f78 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 278 | 0x7c1f78 | (unique, 0x10000143, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x10000143, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 279 | 0x7c1f78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1db, 4) | inferred |
| 280 | 0x7c1f78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 281 | 0x7c1f78 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1db, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1db, 4) | inferred |
| 282 | 0x7c1f78 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x1db, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x1db, 4) | inferred |
| 283 | 0x7c1f78 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1db, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1db, 4) | inferred |
| 284 | 0x7c1f78 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1db, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1db, 4) | inferred |
| 285 | 0x7c1f78 | (unique, 0x10000346, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000346, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 286 | 0x7c1f78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000346, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000346, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 287 | 0x7c1f7c | if ((register, 0x108, 1)) goto (ram, 0x7c1f5c, 1) |  | (ram, 0x7c1f5c, 1), (register, 0x108, 1) | inferred |
| 288 | 0x7c1f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x7c1f90 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 290 | 0x7c1f90 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 291 | 0x7c1f90 | (unique, 0x10000576, 8) = ptradd((unique, 0x100001de, 8), (register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0x10000576, 8) | (unique, 0x100001de, 8), (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 292 | 0x7c1f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000576, 8), (const, 0x2c, 8) | inferred |
| 293 | 0x7c1fa0 | (register, 0x5000, 4) = int2float((register, 0x40c0, 8)) | (register, 0x5000, 4) | (register, 0x40c0, 8) | inferred |
| 294 | 0x7c1fa4 | (register, 0x5100, 4) = float_div((const, 0x40c8f5c3, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x40c8f5c3, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x7c1fa8 | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (const, 0x64, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (const, 0x64, 4) | inferred |
| 296 | 0x7c1fa8 | (unique, 0x51400, 4) = (ram, 0xcdc558, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (ram, 0xcdc558, 4), (unique, 0x51200, 4) | exact |
| 297 | 0x7c1fbc | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x51400, 4) | exact |
| 298 | 0x7c1fbc | (register, 0x4040, 4) = int_div((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 299 | 0x7c1fc0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 300 | 0x7c1fc0 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 301 | 0x7c1fc0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 302 | 0x7c1fc0 | (unique, 0x82b00, 4) = int_div((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 303 | 0x7c1fc0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 304 | 0x7c1fc4 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 305 | 0x7c1fc4 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 306 | 0x7c1fc8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 307 | 0x7c1fc8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 308 | 0x7c1fcc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 309 | 0x7c1fd0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 310 | 0x7c1fd0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x21e, 4) | inferred |
| 311 | 0x7c1fd0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x21e, 4) | inferred |
| 312 | 0x7c1fd0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x21e, 4) | inferred |
| 313 | 0x7c1fd0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x21e, 4) | inferred |
| 314 | 0x7c1fd0 | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x5000, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5000, 4), (const, 0x21e, 4) | inferred |
| 315 | 0x7c1fd0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x21e, 4) | inferred |
| 316 | 0x7c1fd0 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5020, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5020, 4), (const, 0x21e, 4) | inferred |
| 317 | 0x7c1fd0 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x100009be, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x100009be, 4), (const, 0x21e, 4) | inferred |
| 318 | 0x7c1fd0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x21e, 4) | inferred |
| 319 | 0x7c1fd0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x21e, 4) | inferred |
| 320 | 0x7c1fd0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x21e, 4) | inferred |
| 321 | 0x7c1fd0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x21e, 4) | inferred |
| 322 | 0x7c1fd0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x21e, 4) | inferred |
| 323 | 0x7c1fd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21e, 4) | inferred |
| 324 | 0x7c1fd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21e, 4) | inferred |
| 325 | 0x7c1fd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 326 | 0x7c1fd0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x21e, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x21e, 4) | inferred |
| 327 | 0x7c1fd0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x21e, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x21e, 4) | inferred |
| 328 | 0x7c1fd0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x21e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x21e, 4) | inferred |
| 329 | 0x7c1fd0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x21e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x21e, 4) | inferred |
| 330 | 0x7c1fd4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x7c1fd4 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x7c1fd4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 333 | 0x7c1fd4 | (unique, 0x82b00, 4) = int_div((unique, 0x51400, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x51400, 4), (unique, 0x48f00, 4) | inferred |
| 334 | 0x7c1fd4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 335 | 0x7c1fd8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 336 | 0x7c1fd8 | (unique, 0x55700, 4) = (unique, 0x51400, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x51400, 4), (unique, 0x55500, 4) | exact |
| 337 | 0x7c1fdc | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x7c1fe0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 339 | 0x7c1fe0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 340 | 0x7c1fe4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x7c1fe8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 342 | 0x7c1fe8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x238, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x238, 4) | inferred |
| 343 | 0x7c1fe8 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x238, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x238, 4) | inferred |
| 344 | 0x7c1fe8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x238, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x238, 4) | inferred |
| 345 | 0x7c1fe8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x238, 4) | inferred |
| 346 | 0x7c1fe8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x238, 4) | inferred |
| 347 | 0x7c1fe8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x238, 4) | inferred |
| 348 | 0x7c1fe8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x238, 4) | inferred |
| 349 | 0x7c1fe8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x238, 4) | inferred |
| 350 | 0x7c1fe8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x238, 4) | inferred |
| 351 | 0x7c1fe8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x238, 4) | inferred |
| 352 | 0x7c1fe8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x238, 4) | inferred |
| 353 | 0x7c1fe8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x238, 4) | inferred |
| 354 | 0x7c1fe8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x238, 4) | inferred |
| 355 | 0x7c1fe8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x238, 4) | inferred |
| 356 | 0x7c1fe8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x238, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x238, 4) | inferred |
| 357 | 0x7c1fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 358 | 0x7c1fe8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x238, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x238, 4) | inferred |
| 359 | 0x7c1fe8 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x238, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x238, 4) | inferred |
| 360 | 0x7c1fe8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x238, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x238, 4) | inferred |
| 361 | 0x7c1fe8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x238, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x238, 4) | inferred |
| 362 | 0x7c1fec | (unique, 0x177b00, 1) = float_lessequal((unique, 0x48f00, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (unique, 0x48f00, 4), (const, 0x3f800000, 4) | inferred |
| 363 | 0x7c1fec | if ((unique, 0x177b00, 1)) goto (ram, 0x7c1ff0, 1) |  | (ram, 0x7c1ff0, 1), (unique, 0x177b00, 1) | inferred |
| 364 | 0x7c1fec | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 365 | 0x7c1ff0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x7c1ff0 | (register, 0x5020, 4) = phi((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 367 | 0x7c1ff4 | (register, 0x5100, 4) = float_div((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x7c1ff8 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 369 | 0x7c2000 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 370 | 0x7c2000 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x258, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x258, 4) | inferred |
| 371 | 0x7c2000 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x258, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x258, 4) | inferred |
| 372 | 0x7c2000 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x258, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x258, 4) | inferred |
| 373 | 0x7c2000 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x258, 4) | inferred |
| 374 | 0x7c2000 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x258, 4) | inferred |
| 375 | 0x7c2000 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x258, 4) | inferred |
| 376 | 0x7c2000 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x258, 4) | inferred |
| 377 | 0x7c2000 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x258, 4) | inferred |
| 378 | 0x7c2000 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x258, 4) | inferred |
| 379 | 0x7c2000 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x258, 4) | inferred |
| 380 | 0x7c2000 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x258, 4) | inferred |
| 381 | 0x7c2000 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x258, 4) | inferred |
| 382 | 0x7c2000 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x258, 4) | inferred |
| 383 | 0x7c2000 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x258, 4) | inferred |
| 384 | 0x7c2000 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x258, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x258, 4) | inferred |
| 385 | 0x7c2000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 386 | 0x7c2000 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x258, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x258, 4) | inferred |
| 387 | 0x7c2000 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x258, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x258, 4) | inferred |
| 388 | 0x7c2000 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x258, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x258, 4) | inferred |
| 389 | 0x7c2000 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x258, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x258, 4) | inferred |
| 390 | 0x7c2008 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 391 | 0x7c2010 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 392 | 0x7c2010 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x267, 4) | inferred |
| 393 | 0x7c2010 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x267, 4) | inferred |
| 394 | 0x7c2010 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x267, 4) | inferred |
| 395 | 0x7c2010 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x267, 4) | inferred |
| 396 | 0x7c2010 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x267, 4) | inferred |
| 397 | 0x7c2010 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x267, 4) | inferred |
| 398 | 0x7c2010 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x267, 4) | inferred |
| 399 | 0x7c2010 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x267, 4) | inferred |
| 400 | 0x7c2010 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x267, 4) | inferred |
| 401 | 0x7c2010 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x267, 4) | inferred |
| 402 | 0x7c2010 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x267, 4) | inferred |
| 403 | 0x7c2010 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x267, 4) | inferred |
| 404 | 0x7c2010 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x267, 4) | inferred |
| 405 | 0x7c2010 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x267, 4) | inferred |
| 406 | 0x7c2010 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x267, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x267, 4) | inferred |
| 407 | 0x7c2010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x267, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x267, 4) | inferred |
| 408 | 0x7c2010 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x267, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x267, 4) | inferred |
| 409 | 0x7c2010 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x267, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x267, 4) | inferred |
| 410 | 0x7c2010 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x267, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x267, 4) | inferred |
| 411 | 0x7c2010 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x267, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x267, 4) | inferred |
| 412 | 0x7c2014 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 413 | 0x7c201c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 414 | 0x7c201c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x271, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x271, 4) | inferred |
| 415 | 0x7c201c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x271, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x271, 4) | inferred |
| 416 | 0x7c201c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x271, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x271, 4) | inferred |
| 417 | 0x7c201c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x271, 4) | inferred |
| 418 | 0x7c201c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x271, 4) | inferred |
| 419 | 0x7c201c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x271, 4) | inferred |
| 420 | 0x7c201c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x271, 4) | inferred |
| 421 | 0x7c201c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x271, 4) | inferred |
| 422 | 0x7c201c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x271, 4) | inferred |
| 423 | 0x7c201c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x271, 4) | inferred |
| 424 | 0x7c201c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x271, 4) | inferred |
| 425 | 0x7c201c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x271, 4) | inferred |
| 426 | 0x7c201c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x271, 4) | inferred |
| 427 | 0x7c201c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x271, 4) | inferred |
| 428 | 0x7c201c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x271, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x271, 4) | inferred |
| 429 | 0x7c201c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x271, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x271, 4) | inferred |
| 430 | 0x7c201c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x271, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x271, 4) | inferred |
| 431 | 0x7c201c | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x271, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x271, 4) | inferred |
| 432 | 0x7c201c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x271, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x271, 4) | inferred |
| 433 | 0x7c201c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x271, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x271, 4) | inferred |
| 434 | 0x7c2020 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 435 | 0x7c2028 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 436 | 0x7c2028 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x27b, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x27b, 4) | inferred |
| 437 | 0x7c2028 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x27b, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x27b, 4) | inferred |
| 438 | 0x7c2028 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x27b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x27b, 4) | inferred |
| 439 | 0x7c2028 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x27b, 4) | inferred |
| 440 | 0x7c2028 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x27b, 4) | inferred |
| 441 | 0x7c2028 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x27b, 4) | inferred |
| 442 | 0x7c2028 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x27b, 4) | inferred |
| 443 | 0x7c2028 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x27b, 4) | inferred |
| 444 | 0x7c2028 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x27b, 4) | inferred |
| 445 | 0x7c2028 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x27b, 4) | inferred |
| 446 | 0x7c2028 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x27b, 4) | inferred |
| 447 | 0x7c2028 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27b, 4) | inferred |
| 448 | 0x7c2028 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x27b, 4) | inferred |
| 449 | 0x7c2028 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27b, 4) | inferred |
| 450 | 0x7c2028 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27b, 4) | inferred |
| 451 | 0x7c2028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 452 | 0x7c2028 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x27b, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x27b, 4) | inferred |
| 453 | 0x7c2028 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x27b, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x27b, 4) | inferred |
| 454 | 0x7c2028 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x27b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x27b, 4) | inferred |
| 455 | 0x7c2028 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x27b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x27b, 4) | inferred |
| 456 | 0x7c2034 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7c2034 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100008ae, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7c2034 | (unique, 0x100008be, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x4, 8)) | (unique, 0x100008be, 8) | (unique, 0x100008b6, 8), (const, 0x4, 8) | inferred |
| 459 | 0x7c2034 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7c2034 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100008c6, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7c2034 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x8, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100008ce, 8), (const, 0x8, 8) | inferred |
| 462 | 0x7c2034 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008be, 8) | exact |
| 463 | 0x7c2034 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100008d6, 8) | exact |
| 464 | 0x7c2038 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000886, 8) | exact |
| 465 | 0x7c2038 | (unique, 0x100006ce, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 466 | 0x7c2038 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100006ce, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7c2038 | (unique, 0x10000886, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7c203c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 469 | 0x7c2048 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 470 | 0x7c2048 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7c2048 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e6, 8), (const, 0x8, 8) | inferred |
| 472 | 0x7c204c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 473 | 0x7c2050 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7c2054 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 475 | 0x7c2054 | (unique, 0x3b500, 8) = phi((unique, 0x10000972, 8), (unique, 0x1000097a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000972, 8), (unique, 0x1000097a, 8) | inferred |
| 476 | 0x7c2054 | (unique, 0x10000972, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000972, 8) | (unique, 0x23700, 8) | inferred |
| 477 | 0x7c2054 | (unique, 0x1000097a, 8) = copy((unique, 0x100009d6, 8)) | (unique, 0x1000097a, 8) | (unique, 0x100009d6, 8) | inferred |
| 478 | 0x7c2054 | (unique, 0x100009d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d6, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x7c2058 | (unique, 0x100008de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7c2058 | (unique, 0x100008e6, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7c2058 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x4, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100008e6, 8), (const, 0x4, 8) | inferred |
| 482 | 0x7c2058 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7c2058 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100008f6, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7c2058 | (unique, 0x10000906, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x8, 8)) | (unique, 0x10000906, 8) | (unique, 0x100008fe, 8), (const, 0x8, 8) | inferred |
| 485 | 0x7c2058 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008ee, 8) | exact |
| 486 | 0x7c2058 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000906, 8) | exact |
| 487 | 0x7c205c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000896, 8) | exact |
| 488 | 0x7c205c | (unique, 0x100006ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7c205c | (unique, 0x10000816, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7c205c | (unique, 0x10000896, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7c2060 | (register, 0x5040, 4) = float_sub((unique, 0x100009de, 4), (unique, 0x100009e2, 4)) | (register, 0x5040, 4) | (unique, 0x100009de, 4), (unique, 0x100009e2, 4) | inferred |
| 492 | 0x7c2060 | (register, 0x5044, 4) = float_sub((unique, 0x100009e6, 4), (unique, 0x100009ea, 4)) | (register, 0x5044, 4) | (unique, 0x100009e6, 4), (unique, 0x100009ea, 4) | inferred |
| 493 | 0x7c2060 | (unique, 0x100009de, 4) = cast((register, 0x5040, 4)) | (unique, 0x100009de, 4) | (register, 0x5040, 4) | inferred |
| 494 | 0x7c2060 | (unique, 0x100009e2, 4) = cast((register, 0x5080, 4)) | (unique, 0x100009e2, 4) | (register, 0x5080, 4) | inferred |
| 495 | 0x7c2060 | (unique, 0x100009e6, 4) = cast((register, 0x5044, 4)) | (unique, 0x100009e6, 4) | (register, 0x5044, 4) | inferred |
| 496 | 0x7c2060 | (unique, 0x100009ea, 4) = cast((register, 0x5084, 4)) | (unique, 0x100009ea, 4) | (register, 0x5084, 4) | inferred |
| 497 | 0x7c2064 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 498 | 0x7c2068 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 499 | 0x7c2068 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1d6c\n0x7c1da8"]
    BB1["Block 1\n0x7c1dac\n0x7c1e20"]
    BB2["Block 2\n0x7c1e28\n0x7c1e30"]
    BB3["Block 3\n0x7c1e34\n0x7c1e68"]
    BB4["Block 4\n0x7c1e6c\n0x7c1e94"]
    BB5["Block 5\n0x7c1e94\n0x7c1e94"]
    BB6["Block 6\n0x7c1e94\n0x7c1eb0"]
    BB7["Block 7\n0x7c1eb4\n0x7c1ed0"]
    BB8["Block 8\n0x7c1ed4\n0x7c1f28"]
    BB9["Block 9\n0x7c1f2c\n0x7c1f58"]
    BB10["Block 10\n0x7c1f5c\n0x7c1f7c"]
    BB11["Block 11\n0x7c1f80\n0x7c1fc0"]
    BB12["Block 12\n0x7c1fc0\n0x7c1fc0"]
    BB13["Block 13\n0x7c1fc0\n0x7c1fd4"]
    BB14["Block 14\n0x7c1fd4\n0x7c1fd4"]
    BB15["Block 15\n0x7c1fd4\n0x7c1fec"]
    BB16["Block 16\n0x7c1fec\n0x7c1fec"]
    BB17["Block 17\n0x7c1ff0\n0x7c2054"]
    BB18["Block 18\n0x7c2054\n0x7c2054"]
    BB19["Block 19\n0x7c2054\n0x7c208c"]
    BB20["Block 20\n0x7c20bc\n0x7c20bc"]
    BB21["Block 21\n0x7c2090\n0x7c20a8"]
    BB22["Block 22\n0x7c20a8\n0x7c20a8"]
    BB23["Block 23\n0x7c20ac\n0x7c20b8"]
    BB24["Block 24\n0x7c20c0\n0x7c2118"]
    BB25["Block 25\n0x7c211c\n0x7c2138"]
    BB26["Block 26\n0x7c2194\n0x7c21b8"]
    BB27["Block 27\n0x7c2170\n0x7c2190"]
    BB28["Block 28\n0x7c214c\n0x7c2154"]
    BB29["Block 29\n0x7c213c\n0x7c2148"]
    BB30["Block 30\n0x7c2158\n0x7c216c"]
    BB31["Block 31\n0x7c21bc\n0x7c22ac"]
    BB32["Block 32\n0x7c22b0\n0x7c22e4"]
    BB33["Block 33\n0x7c22e8\n0x7c22ec"]
    BB34["Block 34\n0x7c22f0\n0x7c22f8"]
    BB35["Block 35\n0x7c22fc\n0x7c2300"]
    BB36["Block 36\n0x7c2304\n0x7c2358"]
    BB37["Block 37\n0x7c235c\n0x7c2388"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB31
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB25
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB2
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1d6c | 0x7c1da8 | 0 | 2 |
| 1 | 0x7c1dac | 0x7c1e20 | 1 | 1 |
| 2 | 0x7c1e28 | 0x7c1e30 | 2 | 2 |
| 3 | 0x7c1e34 | 0x7c1e68 | 1 | 2 |
| 4 | 0x7c1e6c | 0x7c1e94 | 1 | 2 |
| 5 | 0x7c1e94 | 0x7c1e94 | 1 | 1 |
| 6 | 0x7c1e94 | 0x7c1eb0 | 2 | 1 |
| 7 | 0x7c1eb4 | 0x7c1ed0 | 2 | 2 |
| 8 | 0x7c1ed4 | 0x7c1f28 | 1 | 2 |
| 9 | 0x7c1f2c | 0x7c1f58 | 1 | 1 |
| 10 | 0x7c1f5c | 0x7c1f7c | 2 | 2 |
| 11 | 0x7c1f80 | 0x7c1fc0 | 1 | 2 |
| 12 | 0x7c1fc0 | 0x7c1fc0 | 1 | 1 |
| 13 | 0x7c1fc0 | 0x7c1fd4 | 2 | 2 |
| 14 | 0x7c1fd4 | 0x7c1fd4 | 1 | 1 |
| 15 | 0x7c1fd4 | 0x7c1fec | 2 | 2 |
| 16 | 0x7c1fec | 0x7c1fec | 1 | 1 |
| 17 | 0x7c1ff0 | 0x7c2054 | 2 | 2 |
| 18 | 0x7c2054 | 0x7c2054 | 1 | 1 |
| 19 | 0x7c2054 | 0x7c208c | 2 | 2 |
| 20 | 0x7c20bc | 0x7c20bc | 1 | 1 |
| 21 | 0x7c2090 | 0x7c20a8 | 1 | 2 |
| 22 | 0x7c20a8 | 0x7c20a8 | 1 | 1 |
| 23 | 0x7c20ac | 0x7c20b8 | 2 | 1 |
| 24 | 0x7c20c0 | 0x7c2118 | 2 | 1 |
| 25 | 0x7c211c | 0x7c2138 | 2 | 5 |
| 26 | 0x7c2194 | 0x7c21b8 | 1 | 1 |
| 27 | 0x7c2170 | 0x7c2190 | 1 | 1 |
| 28 | 0x7c214c | 0x7c2154 | 1 | 1 |
| 29 | 0x7c213c | 0x7c2148 | 1 | 1 |
| 30 | 0x7c2158 | 0x7c216c | 2 | 1 |
| 31 | 0x7c21bc | 0x7c22ac | 4 | 2 |
| 32 | 0x7c22b0 | 0x7c22e4 | 1 | 1 |
| 33 | 0x7c22e8 | 0x7c22ec | 3 | 1 |
| 34 | 0x7c22f0 | 0x7c22f8 | 2 | 2 |
| 35 | 0x7c22fc | 0x7c2300 | 1 | 2 |
| 36 | 0x7c2304 | 0x7c2358 | 1 | 1 |
| 37 | 0x7c235c | 0x7c2388 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1d6c\n0x7c1dab"]
    BB1["Block 1\n0x7c1dac\n0x7c1e27"]
    BB2["Block 2\n0x7c1e28\n0x7c1e33"]
    BB3["Block 3\n0x7c1e34\n0x7c1e6b"]
    BB4["Block 4\n0x7c1e6c\n0x7c1eb3"]
    BB5["Block 5\n0x7c1eb4\n0x7c1ed3"]
    BB6["Block 6\n0x7c1ed4\n0x7c1f2b"]
    BB7["Block 7\n0x7c1f2c\n0x7c1f5b"]
    BB8["Block 8\n0x7c1f5c\n0x7c1f7f"]
    BB9["Block 9\n0x7c1f80\n0x7c208f"]
    BB10["Block 10\n0x7c2090\n0x7c20bb"]
    BB11["Block 11\n0x7c20bc\n0x7c20bf"]
    BB12["Block 12\n0x7c20c0\n0x7c211b"]
    BB13["Block 13\n0x7c211c\n0x7c2123"]
    BB14["Block 14\n0x7c2124\n0x7c2137"]
    BB15["Block 15\n0x7c2138\n0x7c213b"]
    BB16["Block 16\n0x7c213c\n0x7c214b"]
    BB17["Block 17\n0x7c214c\n0x7c2157"]
    BB18["Block 18\n0x7c2158\n0x7c216f"]
    BB19["Block 19\n0x7c2170\n0x7c2193"]
    BB20["Block 20\n0x7c2194\n0x7c21bb"]
    BB21["Block 21\n0x7c21bc\n0x7c22af"]
    BB22["Block 22\n0x7c22b0\n0x7c22e7"]
    BB23["Block 23\n0x7c22e8\n0x7c22ef"]
    BB24["Block 24\n0x7c22f0\n0x7c22fb"]
    BB25["Block 25\n0x7c22fc\n0x7c2303"]
    BB26["Block 26\n0x7c2304\n0x7c235b"]
    BB27["Block 27\n0x7c235c\n0x7c238b"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"COMPUTED JUMP"| BB19
    BB15 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c1d6c | 0x7c1dab | 16 |
| 1 | 0x7c1dac | 0x7c1e27 | 31 |
| 2 | 0x7c1e28 | 0x7c1e33 | 3 |
| 3 | 0x7c1e34 | 0x7c1e6b | 14 |
| 4 | 0x7c1e6c | 0x7c1eb3 | 18 |
| 5 | 0x7c1eb4 | 0x7c1ed3 | 8 |
| 6 | 0x7c1ed4 | 0x7c1f2b | 22 |
| 7 | 0x7c1f2c | 0x7c1f5b | 12 |
| 8 | 0x7c1f5c | 0x7c1f7f | 9 |
| 9 | 0x7c1f80 | 0x7c208f | 68 |
| 10 | 0x7c2090 | 0x7c20bb | 11 |
| 11 | 0x7c20bc | 0x7c20bf | 1 |
| 12 | 0x7c20c0 | 0x7c211b | 23 |
| 13 | 0x7c211c | 0x7c2123 | 2 |
| 14 | 0x7c2124 | 0x7c2137 | 5 |
| 15 | 0x7c2138 | 0x7c213b | 1 |
| 16 | 0x7c213c | 0x7c214b | 4 |
| 17 | 0x7c214c | 0x7c2157 | 3 |
| 18 | 0x7c2158 | 0x7c216f | 6 |
| 19 | 0x7c2170 | 0x7c2193 | 9 |
| 20 | 0x7c2194 | 0x7c21bb | 10 |
| 21 | 0x7c21bc | 0x7c22af | 61 |
| 22 | 0x7c22b0 | 0x7c22e7 | 14 |
| 23 | 0x7c22e8 | 0x7c22ef | 2 |
| 24 | 0x7c22f0 | 0x7c22fb | 3 |
| 25 | 0x7c22fc | 0x7c2303 | 2 |
| 26 | 0x7c2304 | 0x7c235b | 22 |
| 27 | 0x7c235c | 0x7c238b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 15 | 16 |
| 15 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 25 | 29 |
| 25 | 30 |
| 25 | 31 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 25 | — | 5 | 0..4 | 29, 28, 27, 26, 31 | out_edges=5 |
| indirect_branch | 25 | 0x7c2138 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x1000081e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000089e, 8) |
| global_write | addr: (unique, 0x1000083e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x1000084e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008a6, 8) |
| global_write | addr: (unique, 0x1000086e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    SetTranslate_callee["SetTranslate"]
    Render -->|"call"| SetTranslate_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    cosf_callee["cosf"]
    Render -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Render -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Render -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    Render -->|"call"| _CMatrix_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RenderOutGeometryBuffer_callee["RenderOutGeometryBuffer"]
    Render -->|"call"| RenderOutGeometryBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CBirds` | `0x3232e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7c1e54` | No | Yes | SetTranslate |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c1ea4` | No | Yes | sinf |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c1ecc` | No | Yes | CalcScreenCoors |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c1ef0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c1f00` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c1fd0` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c1fe8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c2000` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c2010` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c201c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c2028` | No | Yes | sinf |
| `operator*` | `—` | `0x3272a0` | `0x7c21d8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7c2250` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7c22ec` | No | Yes | ~CMatrix |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c230c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2318` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2324` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2330` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c233c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2354` | No | Yes | RwRenderStateSet |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x32a1e0` | `0x7c2358` | No | Yes | RenderOutGeometryBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a20` | — | — | DATA | No | Yes |
| `0x3232ec` | CBirds::Render | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886038` | — | — | INDIRECTION | No | Yes |
| `0x908d90` | — | — | DATA | No | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

