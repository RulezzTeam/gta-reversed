# Function: `Render`

> **Qualified Name:** `CBrightLights::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6940` |
| **Signature** | `void Render(CBrightLights * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBrightLights` |
| **Class** | `CBrightLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 415 |
| **Body Range** | `0x7e6940` .. `0x7e6fbb` |

## Function Metadata

**Comment:**

specialfx.cpp:1894
DWARF DIE: 1288c41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e6940
 * Qualified namespace: CBrightLights
 * Class / struct (namespace): CBrightLights
 * Signature: void Render(CBrightLights * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: CBrightLights * | CBrightLights
 */

/* specialfx.cpp:1894
   DWARF DIE: 1288c41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CBrightLights::Render(CBrightLights *this)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UInt16 UVar23;
  UInt16 UVar24;
  UInt16 UVar25;
  UInt16 UVar26;
  Int32 IVar27;
  uint uVar28;
  void *pvVar29;
  long lVar30;
  uint uVar31;
  int iVar32;
  RwImVertexIndex RVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  RwIm3DVertex *pRVar37;
  UInt16 UVar38;
  UInt16 UVar39;
  UInt16 UVar40;
  UInt16 UVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  UInt16 UVar57;
  UInt16 UVar58;
  UInt16 UVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  
                    /* Unresolved local var: float Size@[???]
                       Unresolved local var: Int32 CurrentLight@[???]
                       Unresolved local var: UInt8 CurrentType@[???]
                       Unresolved local var: float FlickerMin@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: Int32 Vertex@[???]
                       Unresolved local var: Int32 Index@[???]
                       Unresolved local var: UInt8 Alpha@[???]
                       Unresolved local var: UInt8 Blue@[???] */
  if (NumBrightLights != 0) {
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    TempBufferIndicesStored = 0;
    TempBufferVerticesStored = 0;
    if (0 < NumBrightLights) {
      lVar35 = 0;
      local_b8 = 0;
      local_bc = 0;
      local_b4 = 0;
      do {
        if ((TempBufferIndicesStored != 0) &&
           (0xfd8 < TempBufferIndicesStored || 0x7d8 < TempBufferVerticesStored)) {
                    /* Begin: inline void RenderOutGeometryBuffer(void) */
          LittleTest();
          pvVar29 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1
                                   );
          if (pvVar29 != (void *)0x0) {
            RwIm3DRenderIndexedPrimitive
                      (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
            RwIm3DEnd();
          }
          TempBufferVerticesStored = 0;
          TempBufferIndicesStored = 0;
        }
        uVar28 = rand();
        IVar27 = TempBufferVerticesStored;
        uVar31 = (uint)aBrightLights[lVar35].Type;
        if (aBrightLights[lVar35].Type < 0x10) {
          uVar2 = 1 << (ulong)(uVar31 & 0x1f);
          fVar42 = (float)(uVar28 & 0xff) * 0.2;
          if ((uVar2 & 0x2002) == 0) {
            if ((uVar2 & 0x4004) == 0) {
              if ((uVar2 & 0x8008) == 0) goto LAB_007e6b38;
              local_bc = (uint)fVar42;
            }
            else {
              local_bc = 0x80;
            }
            local_b4 = (uint)fVar42;
            local_b8 = 0xff;
          }
          else {
            local_b8 = (uint)fVar42;
            local_bc = 0xff;
            local_b4 = local_b8;
          }
        }
LAB_007e6b38:
        if (45.0 <= aBrightLights[lVar35].DistToCam) {
          uVar28 = (uint)((aBrightLights[lVar35].DistToCam + -45.0) * -0.06666667 * 255.0 + 255.0);
        }
        else {
          uVar28 = 0xff;
        }
        RVar33 = (RwImVertexIndex)TempBufferVerticesStored;
        if (uVar31 - 1 < 3) {
          fVar47 = aBrightLights[lVar35].Coors.super_RwV3d.x;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          fVar46 = aBrightLights[lVar35].Up.super_RwV3d.x;
          fVar56 = aBrightLights[lVar35].Up.super_RwV3d.y;
          fVar60 = aBrightLights[lVar35].Coors.super_RwV3d.y;
          fVar62 = aBrightLights[lVar35].Coors.super_RwV3d.z;
          fVar42 = fVar46 * TrafficLightsUp[0];
          fVar43 = fVar56 * TrafficLightsUp[0];
          fVar44 = fVar46 * TrafficLightsUp[1];
          fVar45 = fVar56 * TrafficLightsUp[1];
          fVar49 = fVar46 * TrafficLightsUp[2];
          fVar50 = fVar56 * TrafficLightsUp[2];
          fVar51 = fVar46 * TrafficLightsUp[3];
          fVar52 = fVar56 * TrafficLightsUp[3];
          fVar53 = fVar46 * TrafficLightsUp[4];
          fVar46 = fVar46 * TrafficLightsUp[5];
          fVar48 = fVar56 * TrafficLightsUp[4];
          fVar56 = fVar56 * TrafficLightsUp[5];
          fVar54 = aBrightLights[lVar35].Up.super_RwV3d.z;
          fVar61 = aBrightLights[lVar35].Side.super_RwV3d.x;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          fVar3 = fVar54 * TrafficLightsUp[0];
          fVar4 = fVar54 * TrafficLightsUp[2];
          fVar5 = fVar54 * TrafficLightsUp[3];
          fVar6 = fVar54 * TrafficLightsUp[4];
          fVar7 = fVar54 * TrafficLightsUp[5];
          fVar55 = aBrightLights[lVar35].Side.super_RwV3d.y;
          fVar63 = aBrightLights[lVar35].Side.super_RwV3d.z;
          fVar8 = fVar61 * TrafficLightsSide[0];
          fVar9 = fVar55 * TrafficLightsSide[0];
          fVar10 = fVar63 * TrafficLightsSide[0];
          fVar11 = fVar61 * TrafficLightsSide[1];
          fVar12 = fVar55 * TrafficLightsSide[1];
          fVar13 = fVar61 * TrafficLightsSide[2];
          fVar14 = fVar55 * TrafficLightsSide[2];
          fVar15 = fVar63 * TrafficLightsSide[2];
          fVar16 = fVar61 * TrafficLightsSide[3];
          fVar17 = fVar55 * TrafficLightsSide[3];
          fVar18 = fVar63 * TrafficLightsSide[3];
          fVar19 = fVar55 * TrafficLightsSide[4];
          fVar55 = fVar55 * TrafficLightsSide[5];
          lVar36 = (long)TempBufferVerticesStored;
          fVar20 = fVar61 * TrafficLightsSide[5];
          fVar21 = fVar63 * TrafficLightsSide[5];
          fVar61 = fVar61 * TrafficLightsSide[4];
          UVar38 = (UInt16)TrafficLightIndices._8_8_;
          UVar39 = SUB82(TrafficLightIndices._8_8_,2);
          UVar40 = SUB82(TrafficLightIndices._8_8_,4);
          UVar41 = SUB82(TrafficLightIndices._8_8_,6);
          UVar23 = (UInt16)TrafficLightIndices._0_8_;
          UVar57 = SUB82(TrafficLightIndices._0_8_,2);
          UVar58 = SUB82(TrafficLightIndices._0_8_,4);
          UVar59 = SUB82(TrafficLightIndices._0_8_,6);
          fVar22 = fVar63 * TrafficLightsSide[4];
          TempVertexBuffer.m_3d[lVar36 + 1].position.z =
               fVar62 + fVar54 * TrafficLightsUp[1] + fVar63 * TrafficLightsSide[1];
          TempVertexBuffer.m_3d[lVar36].position.x = fVar47 + fVar42 + fVar8;
          TempVertexBuffer.m_3d[lVar36].position.y = fVar60 + fVar43 + fVar9;
          TempVertexBuffer.m_3d[lVar36].position.z = fVar62 + fVar3 + fVar10;
          aVar1 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                  ((local_b4 & 0xff) << 0x10 | (local_bc & 0xff) << 8 | local_b8 & 0xff |
                  (int)((float)uVar28 * 0.5) << 0x18);
          TempVertexBuffer.m_3d[lVar36 + 1].position.x = fVar47 + fVar44 + fVar11;
          TempVertexBuffer.m_3d[lVar36 + 1].position.y = fVar60 + fVar45 + fVar12;
          lVar30 = (long)TempBufferIndicesStored;
          TempVertexBuffer.m_3d[lVar36].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 1].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 2].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 3].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 4].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 5].color.super_RwRGBA_Base.field_0 = aVar1;
          TempVertexBuffer.m_3d[lVar36 + 2].position.x = fVar47 + fVar49 + fVar13;
          TempVertexBuffer.m_3d[lVar36 + 2].position.y = fVar60 + fVar50 + fVar14;
          TempVertexBuffer.m_3d[lVar36 + 2].position.z = fVar62 + fVar4 + fVar15;
          TempVertexBuffer.m_3d[lVar36 + 3].position.x = fVar47 + fVar51 + fVar16;
          TempVertexBuffer.m_3d[lVar36 + 3].position.y = fVar60 + fVar52 + fVar17;
          TempVertexBuffer.m_3d[lVar36 + 3].position.z = fVar62 + fVar5 + fVar18;
          TempVertexBuffer.m_3d[lVar36 + 4].position.x = fVar47 + fVar53 + fVar61;
          TempVertexBuffer.m_3d[lVar36 + 4].position.y = fVar60 + fVar48 + fVar19;
          TempVertexBuffer.m_3d[lVar36 + 4].position.z = fVar62 + fVar6 + fVar22;
          TempVertexBuffer.m_3d[lVar36 + 5].position.x = fVar47 + fVar46 + fVar20;
          TempVertexBuffer.m_3d[lVar36 + 5].position.y = fVar60 + fVar56 + fVar55;
          TempVertexBuffer.m_3d[lVar36 + 5].position.z = fVar62 + fVar7 + fVar21;
          UVar24 = TrafficLightIndices[9];
          iVar32 = 6;
          TempBufferRenderIndexList[lVar30 + 8] = RVar33 + TrafficLightIndices[8];
          UVar26 = TrafficLightIndices[0xb];
          UVar25 = TrafficLightIndices[10];
          TempBufferRenderIndexList[lVar30 + 9] = RVar33 + UVar24;
          TempBufferRenderIndexList[lVar30 + 10] = RVar33 + UVar25;
          lVar36 = lVar30 + 0xb;
          *(ulong *)(TempBufferRenderIndexList + lVar30 + 4) =
               CONCAT26(RVar33 + UVar41,
                        CONCAT24(RVar33 + UVar40,CONCAT22(RVar33 + UVar39,RVar33 + UVar38)));
          *(ulong *)(TempBufferRenderIndexList + lVar30) =
               CONCAT26(RVar33 + UVar59,
                        CONCAT24(RVar33 + UVar58,CONCAT22(RVar33 + UVar57,RVar33 + UVar23)));
          RVar33 = RVar33 + UVar26;
          iVar34 = 0xc;
LAB_007e6f00:
          TempBufferIndicesStored = TempBufferIndicesStored + iVar34;
          TempBufferVerticesStored = IVar27 + iVar32;
          TempBufferRenderIndexList[lVar36] = RVar33;
        }
        else if (uVar31 - 0xd < 3) {
          fVar42 = aBrightLights[lVar35].Coors.super_RwV3d.x;
          fVar43 = aBrightLights[lVar35].Up.super_RwV3d.z;
          fVar51 = aBrightLights[lVar35].Up.super_RwV3d.y;
          fVar49 = aBrightLights[lVar35].Coors.super_RwV3d.y;
          fVar50 = aBrightLights[lVar35].Coors.super_RwV3d.z;
          fVar44 = aBrightLights[lVar35].Side.super_RwV3d.x;
          fVar52 = aBrightLights[lVar35].Side.super_RwV3d.y;
          fVar53 = aBrightLights[lVar35].Side.super_RwV3d.z;
          fVar45 = aBrightLights[lVar35].Up.super_RwV3d.x;
          lVar36 = 0;
          pRVar37 = TempVertexBuffer.m_3d + TempBufferVerticesStored;
          do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float X@[???]
                       Unresolved local var: float Z@[???] */
            fVar48 = (float)(int)lVar36 * 0.7853982;
                    /* Begin: inline float Sin(float f) */
            fVar46 = sinf(fVar48);
            fVar46 = fVar46 * 0.1;
                    /* Begin: inline float Cos(float f) */
            fVar48 = cosf(fVar48);
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            fVar48 = fVar48 * 0.1;
            lVar36 = lVar36 + 1;
                    /* Begin: lexical_block_2_3
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            (pRVar37->color).super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 ((local_b4 & 0xff) << 0x10 | (local_bc & 0xff) << 8 | local_b8 & 0xff |
                 uVar28 << 0x18);
            (pRVar37->position).x = fVar42 + fVar45 * fVar48 + fVar44 * fVar46;
            (pRVar37->position).y = fVar49 + fVar51 * fVar48 + fVar52 * fVar46;
            (pRVar37->position).z = fVar50 + fVar43 * fVar48 + fVar53 * fVar46;
            pRVar37 = pRVar37 + 1;
          } while (lVar36 != 8);
          lVar36 = (long)TempBufferIndicesStored;
          TempBufferRenderIndexList[lVar36] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar33 + 1;
          TempBufferRenderIndexList[TempBufferIndicesStored + 2] = RVar33 + 2;
          TempBufferRenderIndexList[lVar36 + 3] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 4] = RVar33 + 2;
          TempBufferRenderIndexList[TempBufferIndicesStored + 5] = RVar33 + 3;
          TempBufferRenderIndexList[lVar36 + 6] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 7] = RVar33 + 3;
          TempBufferRenderIndexList[TempBufferIndicesStored + 8] = RVar33 + 4;
          TempBufferRenderIndexList[lVar36 + 9] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 10] = RVar33 + 4;
          TempBufferRenderIndexList[TempBufferIndicesStored + 0xb] = RVar33 + 5;
          TempBufferRenderIndexList[lVar36 + 0xc] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 0xd] = RVar33 + 5;
          TempBufferRenderIndexList[TempBufferIndicesStored + 0xe] = RVar33 + 6;
          TempBufferRenderIndexList[lVar36 + 0xf] = RVar33;
          TempBufferRenderIndexList[TempBufferIndicesStored + 0x10] = RVar33 + 6;
          RVar33 = RVar33 + 7;
          iVar32 = 8;
          lVar36 = (long)(TempBufferIndicesStored + 0x11);
          iVar34 = 0x12;
          goto LAB_007e6f00;
        }
        lVar35 = lVar35 + 1;
      } while (lVar35 < NumBrightLights);
                    /* Begin: inline void RenderOutGeometryBuffer(void) */
      if (TempBufferIndicesStored != 0) {
        LittleTest();
        pvVar29 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
        if (pvVar29 != (void *)0x0) {
          RwIm3DRenderIndexedPrimitive
                    (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
          RwIm3DEnd();
        }
        TempBufferVerticesStored = 0;
        TempBufferIndicesStored = 0;
      }
    }
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    NumBrightLights = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e697c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfa920, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7e697c` | **CBRANCH** | `` | `(ram, 0x7e6f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e698c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e698c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e698c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e698c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e698c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e6998` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 25 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e6998` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e6998` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e6998` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e6998` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e69a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 47 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e69a4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e69a4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e69a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e69a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e69b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 69 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e69b0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e69b0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e69b0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e69b0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e69bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 91 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e69bc` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e69bc` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e69bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e69bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e69c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 113 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e69c8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e69c8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e69c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e69c8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e69e0` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x7e69e8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7e69ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdfa920, 4)` | Signed integer less-than (<) |
| 137 | `0x7e69ec` | **CBRANCH** | `` | `(ram, 0x7e6f7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7e6a28` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x7e6a3c` | **COPY** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x7e6a44` | **COPY** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x7e6a48` | **COPY** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x7e6a50` | **BRANCH** | `` | `(ram, 0x7e6a58, 1)` | Unconditional jump to target address |
| 143 | `0x7e6a58` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e6a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001b5, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7e6a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001b9, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7e6a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100001bd, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7e6a58` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7e6a5c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0xfd8, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 169 | `0x7e6a64` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x7d8, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 170 | `0x7e6a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x7e6a68` | **CBRANCH** | `` | `(ram, 0x7e6ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7e6a70` | **CBRANCH** | `` | `(ram, 0x7e6ab0, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7e6a70` | **BOOL_OR** | `(unique, 0x100001a9, 1)` | `(unique, 0x5600, 1), (unique, 0x5600, 1)` | Boolean OR |
| 174 | `0x7e6a74` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 175 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e6a74` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e6a74` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e6a74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e6a74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e6a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100010c9, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 197 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e6a8c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e6a8c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e6a8c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e6a8c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e6a8c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e6a8c` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x7e6a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x7e6a90` | **CBRANCH** | `` | `(ram, 0x7e6aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7e6aa0` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000479, 8), (ram, 0...` | Direct function call |
| 223 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e6aa0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e6aa0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e6aa0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e6aa0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e6aa0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e6aa4` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 246 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e6aa4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e6aa4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e6aa4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e6aa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e6aa8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7e6aa8` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7e6aac` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x7e6ab0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 289 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7e6ab0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7e6ab0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7e6ab0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7e6ab0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e6ab0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7e6ab0` | **COPY** | `(unique, 0x100010c1, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 332 | `0x7e6ab4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e6ab4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001c1, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x7e6ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x7e6ab8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7e6ab8` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(unique, 0x100002d9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7e6ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d1, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7e6ac0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| 339 | `0x7e6ac0` | **CBRANCH** | `` | `(ram, 0x7e6b38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7e6ac0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x7e6ac4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 342 | `0x7e6ac8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 343 | `0x7e6ac8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x7e6ac8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 345 | `0x7e6acc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 346 | `0x7e6ad4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2002, 4)` | Bitwise AND |
| 347 | `0x7e6ad8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 348 | `0x7e6adc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x7e6adc` | **CBRANCH** | `` | `(ram, 0x7e6b08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7e6ae4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4004, 4)` | Bitwise AND |
| 351 | `0x7e6ae8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x7e6ae8` | **CBRANCH** | `` | `(ram, 0x7e6b1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7e6af0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x8008, 4)` | Bitwise AND |
| 354 | `0x7e6af4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x7e6af4` | **CBRANCH** | `` | `(ram, 0x7e6b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x7e6af8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 357 | `0x7e6b04` | **BRANCH** | `` | `(ram, 0x7e6b30, 1)` | Unconditional jump to target address |
| 358 | `0x7e6b08` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 359 | `0x7e6b10` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 360 | `0x7e6b18` | **BRANCH** | `` | `(ram, 0x7e6b38, 1)` | Unconditional jump to target address |
| 361 | `0x7e6b18` | **COPY** | `(unique, 0x100010c5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 362 | `0x7e6b2c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 363 | `0x7e6b30` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7e6b30` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 365 | `0x7e6b30` | **TRUNC** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 366 | `0x7e6b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7e6b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7e6b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7e6b3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x7e6b3c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7e6b3c` | **PTRADD** | `(unique, 0x100007e1, 8)` | `(unique, 0x100002c9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x7e6b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7e6b40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42340000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 374 | `0x7e6b44` | **CBRANCH** | `` | `(ram, 0x7e6b50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7e6b48` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 376 | `0x7e6b4c` | **BRANCH** | `` | `(ram, 0x7e6b70, 1)` | Unconditional jump to target address |
| 377 | `0x7e6b5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2340000, 4)` | Floating-point addition |
| 378 | `0x7e6b64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd888889, 4)` | Floating-point multiplication |
| 379 | `0x7e6b68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 380 | `0x7e6b68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437f0000, 4)` | Floating-point addition |
| 381 | `0x7e6b6c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 382 | `0x7e6b70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 383 | `0x7e6b70` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7e6b74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 385 | `0x7e6b78` | **CBRANCH** | `` | `(ram, 0x7e6d30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7e6b78` | **SUBPIECE** | `(unique, 0x1000015b, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x7e6b7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer subtraction |
| 388 | `0x7e6b80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 389 | `0x7e6b84` | **CBRANCH** | `` | `(ram, 0x7e6f30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7e6b88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001053, 8)` | Load value from memory address |
| 391 | `0x7e6b88` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7e6b88` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000b53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7e6b88` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(unique, 0x10000ee3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e6b9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x7e6b9c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7e6b9c` | **PTRADD** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000249, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7e6b9c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7e6b9c` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7e6b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7e6ba4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x7e6ba4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7e6ba4` | **PTRADD** | `(unique, 0x10000809, 8)` | `(unique, 0x10000229, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x7e6ba4` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000809, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7e6ba4` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7e6ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7e6ba8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 407 | `0x7e6ba8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 408 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7e6ba8` | **PTRADD** | `(unique, 0x10000821, 8)` | `(unique, 0x100001c9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7e6ba8` | **PTRADD** | `(unique, 0x10000839, 8)` | `(unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7e6ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7e6ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7e6bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f0b, 8)` | Load value from memory address |
| 419 | `0x7e6bb0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7e6bb0` | **PTRADD** | `(unique, 0x10000851, 8)` | `(unique, 0x10000269, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7e6bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000851, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7e6bb0` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7e6bb0` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000b9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7e6bb4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 425 | `0x7e6bb4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 426 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7e6bb4` | **PTRADD** | `(unique, 0x10000861, 8)` | `(unique, 0x10000289, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7e6bb4` | **PTRADD** | `(unique, 0x10000879, 8)` | `(unique, 0x100002a9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7e6bb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ba3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7e6bb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7e6bb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xff, 4)` | Bitwise AND |
| 437 | `0x7e6bbc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Left bit shift |
| 438 | `0x7e6bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f23, 8)` | Load value from memory address |
| 439 | `0x7e6bc4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7e6bc4` | **PTRADD** | `(unique, 0x10000891, 8)` | `(unique, 0x10000209, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7e6bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000891, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7e6bc4` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7e6bc4` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7e6bd0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 445 | `0x7e6bd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xff, 4)` | Bitwise AND |
| 446 | `0x7e6bdc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 447 | `0x7e6bdc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 448 | `0x7e6bec` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 449 | `0x7e6bfc` | **INT_OR** | `(unique, 0x27d00, 4)` | `(unique, 0x28800, 4), (unique, 0x10000193, 4)` | Bitwise OR |
| 450 | `0x7e6bfc` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x100000ed, 4)` | Bitwise OR |
| 451 | `0x7e6bfc` | **INT_LEFT** | `(unique, 0x100000ed, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 452 | `0x7e6bfc` | **INT_AND** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xff, 4)` | Bitwise AND |
| 453 | `0x7e6c00` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7e6c00` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7e6c00` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100005e1, 8), (register, 0x40d0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7e6c04` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7e6c04` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7e6c04` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7e6c08` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 480 | `0x7e6c08` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x7e6c0c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f490fdb, 4)` | Floating-point multiplication |
| 482 | `0x7e6c14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 483 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e6c14` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e6c14` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e6c14` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e6c14` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e6c1c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 505 | `0x7e6c24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 506 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e6c24` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e6c24` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e6c24` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e6c24` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e6c30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 528 | `0x7e6c34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 529 | `0x7e6c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2b, 8), (unique, 0x100010e5, 4)` | Store value to memory address |
| 530 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e6c38` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e6c38` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e6c38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e6c38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e6c38` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7e6c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7e6c38` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7e6c38` | **CAST** | `(unique, 0x100010e5, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 555 | `0x7e6c3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 556 | `0x7e6c3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 557 | `0x7e6c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 558 | `0x7e6c40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 559 | `0x7e6c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 560 | `0x7e6c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 561 | `0x7e6c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 562 | `0x7e6c4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x7e6c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 564 | `0x7e6c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x7e6c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 566 | `0x7e6c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 567 | `0x7e6c58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x7e6c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f33, 8), (register, 0x5020, 4)` | Store value to memory address |
| 569 | `0x7e6c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 570 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e6c5c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e6c5c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e6c5c` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7e6c5c` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7e6c5c` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000be3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7e6c5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000beb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7e6c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 617 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7e6c60` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7e6c60` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e6c60` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e6c60` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e6c60` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7e6c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7e6c64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x7e6c68` | **CBRANCH** | `` | `(ram, 0x7e6c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x7e6c70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 643 | `0x7e6c74` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x1, 2)` | Integer addition |
| 644 | `0x7e6c78` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x2, 2)` | Integer addition |
| 645 | `0x7e6c80` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7e6c80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000481, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x7e6c84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 648 | `0x7e6c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 649 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e6c88` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e6c88` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e6c8c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 669 | `0x7e6c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 670 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e6c8c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e6c8c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e6c8c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7e6c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000489, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x7e6c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 692 | `0x7e6c94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 693 | `0x7e6c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 694 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e6c94` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e6c94` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e6c94` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7e6c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000491, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x7e6c98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 716 | `0x7e6c9c` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x3, 2)` | Integer addition |
| 717 | `0x7e6ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 718 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7e6ca0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7e6ca0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7e6ca0` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7e6ca0` | **INT_ADD** | `(unique, 0x100008a1, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 739 | `0x7e6ca0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f9, 8), (unique, 0x100008a1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x7e6ca4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 741 | `0x7e6ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 742 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7e6ca4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7e6ca4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7e6ca4` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7e6ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000499, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x7e6ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 764 | `0x7e6cac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 765 | `0x7e6cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 766 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7e6cac` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7e6cac` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e6cac` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7e6cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004a1, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x7e6cb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x7, 4)` | Integer addition |
| 788 | `0x7e6cb4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x4, 2)` | Integer addition |
| 789 | `0x7e6cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 790 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e6cb8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e6cb8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e6cb8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7e6cb8` | **INT_ADD** | `(unique, 0x100008b1, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer addition |
| 811 | `0x7e6cb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000519, 8), (unique, 0x100008b1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x7e6cbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 813 | `0x7e6cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 814 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7e6cbc` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e6cbc` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e6cbc` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7e6cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004a9, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x7e6cc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x8, 4)` | Integer addition |
| 836 | `0x7e6cc4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 837 | `0x7e6cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 838 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7e6cc4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7e6cc4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7e6cc4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7e6cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b1, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x7e6cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0xa, 4)` | Integer addition |
| 860 | `0x7e6ccc` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x5, 2)` | Integer addition |
| 861 | `0x7e6cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 862 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7e6cd0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7e6cd0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7e6cd0` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7e6cd0` | **INT_ADD** | `(unique, 0x100008c1, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer addition |
| 883 | `0x7e6cd0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000539, 8), (unique, 0x100008c1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x7e6cd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 885 | `0x7e6cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 886 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7e6cd4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7e6cd4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7e6cd4` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x7e6cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b9, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x7e6cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0xb, 4)` | Integer addition |
| 908 | `0x7e6cdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 909 | `0x7e6cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 910 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7e6cdc` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7e6cdc` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7e6cdc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7e6cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004c1, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x7e6ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0xd, 4)` | Integer addition |
| 932 | `0x7e6ce4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000015b, 2), (const, 0x6, 2)` | Integer addition |
| 933 | `0x7e6ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 934 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7e6ce8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7e6ce8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7e6ce8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x7e6ce8` | **INT_ADD** | `(unique, 0x100008d1, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 955 | `0x7e6ce8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000569, 8), (unique, 0x100008d1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x7e6cec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 957 | `0x7e6cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 958 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7e6cec` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7e6cec` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7e6cec` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x7e6cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004c9, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x7e6cf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0xe, 4)` | Integer addition |
| 980 | `0x7e6cf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 981 | `0x7e6cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 982 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7e6cf4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7e6cf4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7e6cf4` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x7e6cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d1, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x7e6cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000015b, 2)` | Store value to memory address |
| 1004 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7e6cf8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7e6cf8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7e6cf8` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7e6cf8` | **INT_ADD** | `(unique, 0x100008e1, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer addition |
| 1025 | `0x7e6cf8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000579, 8), (unique, 0x100008e1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x7e6cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x10, 4)` | Integer addition |
| 1027 | `0x7e6d00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1028 | `0x7e6d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 1029 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7e6d00` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7e6d00` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7e6d00` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7e6d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d9, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x7e6d0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x11, 4)` | Integer addition |
| 1051 | `0x7e6d10` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000015b, 2), (const, 0x7, 2)` | Integer addition |
| 1052 | `0x7e6d14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1053 | `0x7e6d18` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1054 | `0x7e6d1c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 1055 | `0x7e6d2c` | **BRANCH** | `` | `(ram, 0x7e6f00, 1)` | Unconditional jump to target address |
| 1056 | `0x7e6d30` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x7e6d30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1058 | `0x7e6d38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105b, 8)` | Load value from memory address |
| 1059 | `0x7e6d38` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x7e6d38` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000c13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x7e6d38` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x7e6d54` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8)` | Load value from memory address |
| 1063 | `0x7e6d54` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1064 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x7e6d54` | **PTRADD** | `(unique, 0x100008f1, 8)` | `(unique, 0x10000219, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x7e6d54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x7e6d54` | **PTRADD** | `(unique, 0x10000901, 8)` | `(unique, 0x10000239, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x7e6d54` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000c1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x7e6d54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x7e6d58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1075 | `0x7e6d5c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1076 | `0x7e6d5c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1077 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7e6d5c` | **PTRADD** | `(unique, 0x10000919, 8)` | `(unique, 0x100001d9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7e6d5c` | **PTRADD** | `(unique, 0x10000931, 8)` | `(unique, 0x100001f9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7e6d5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7e6d5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7e6d6c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1088 | `0x7e6d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed18, 4)` | Floating-point multiplication |
| 1089 | `0x7e6d70` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1090 | `0x7e6d74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed18, 4)` | Floating-point multiplication |
| 1091 | `0x7e6d74` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1092 | `0x7e6d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed1c, 4)` | Floating-point multiplication |
| 1093 | `0x7e6d78` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1094 | `0x7e6d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed1c, 4)` | Floating-point multiplication |
| 1095 | `0x7e6d7c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1096 | `0x7e6d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed20, 4)` | Floating-point multiplication |
| 1097 | `0x7e6d80` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1098 | `0x7e6d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed20, 4)` | Floating-point multiplication |
| 1099 | `0x7e6d84` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1100 | `0x7e6d88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed24, 4)` | Floating-point multiplication |
| 1101 | `0x7e6d88` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1102 | `0x7e6d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed24, 4)` | Floating-point multiplication |
| 1103 | `0x7e6d8c` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1104 | `0x7e6d90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed28, 4)` | Floating-point multiplication |
| 1105 | `0x7e6d90` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1106 | `0x7e6d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed2c, 4)` | Floating-point multiplication |
| 1107 | `0x7e6d94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1108 | `0x7e6d98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed28, 4)` | Floating-point multiplication |
| 1109 | `0x7e6d98` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1110 | `0x7e6d9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (ram, 0x98ed2c, 4)` | Floating-point multiplication |
| 1111 | `0x7e6d9c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1112 | `0x7e6da0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1113 | `0x7e6da0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8)` | Load value from memory address |
| 1114 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x7e6da0` | **PTRADD** | `(unique, 0x10000949, 8)` | `(unique, 0x10000259, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7e6da0` | **PTRADD** | `(unique, 0x10000961, 8)` | `(unique, 0x10000279, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x7e6da0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000961, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x7e6da0` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x7e6da0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x7e6db0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed18, 4)` | Floating-point multiplication |
| 1125 | `0x7e6db0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1126 | `0x7e6db4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed1c, 4)` | Floating-point multiplication |
| 1127 | `0x7e6db4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1128 | `0x7e6db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed20, 4)` | Floating-point multiplication |
| 1129 | `0x7e6db8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1130 | `0x7e6dbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed24, 4)` | Floating-point multiplication |
| 1131 | `0x7e6dbc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1132 | `0x7e6dc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed28, 4)` | Floating-point multiplication |
| 1133 | `0x7e6dc0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1134 | `0x7e6dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed2c, 4)` | Floating-point multiplication |
| 1135 | `0x7e6dc4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1136 | `0x7e6dc8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1137 | `0x7e6dc8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1138 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x7e6dc8` | **PTRADD** | `(unique, 0x10000971, 8)` | `(unique, 0x10000299, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000971, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x7e6dc8` | **PTRADD** | `(unique, 0x10000989, 8)` | `(unique, 0x100002b9, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000989, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x7e6dc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x7e6dc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7e6dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed00, 4)` | Floating-point multiplication |
| 1149 | `0x7e6dcc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1150 | `0x7e6dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed00, 4)` | Floating-point multiplication |
| 1151 | `0x7e6dd4` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1152 | `0x7e6dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed00, 4)` | Floating-point multiplication |
| 1153 | `0x7e6dd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1154 | `0x7e6ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed04, 4)` | Floating-point multiplication |
| 1155 | `0x7e6ddc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1156 | `0x7e6de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed04, 4)` | Floating-point multiplication |
| 1157 | `0x7e6de0` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1158 | `0x7e6de4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed04, 4)` | Floating-point multiplication |
| 1159 | `0x7e6de4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1160 | `0x7e6dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed08, 4)` | Floating-point multiplication |
| 1161 | `0x7e6dec` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1162 | `0x7e6df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed08, 4)` | Floating-point multiplication |
| 1163 | `0x7e6df0` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1164 | `0x7e6df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed08, 4)` | Floating-point multiplication |
| 1165 | `0x7e6df4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1166 | `0x7e6df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed0c, 4)` | Floating-point multiplication |
| 1167 | `0x7e6df8` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1168 | `0x7e6dfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed0c, 4)` | Floating-point multiplication |
| 1169 | `0x7e6dfc` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1170 | `0x7e6e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed0c, 4)` | Floating-point multiplication |
| 1171 | `0x7e6e00` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1172 | `0x7e6e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed10, 4)` | Floating-point multiplication |
| 1173 | `0x7e6e10` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1174 | `0x7e6e18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (ram, 0x98ed14, 4)` | Floating-point multiplication |
| 1175 | `0x7e6e18` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1176 | `0x7e6e20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1177 | `0x7e6e28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed14, 4)` | Floating-point multiplication |
| 1178 | `0x7e6e28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1179 | `0x7e6e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed14, 4)` | Floating-point multiplication |
| 1180 | `0x7e6e2c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1181 | `0x7e6e34` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x7e6e34` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x7e6e34` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100006d9, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x7e6e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (ram, 0x98ed10, 4)` | Floating-point multiplication |
| 1185 | `0x7e6e3c` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1186 | `0x7e6e40` | **INT_ADD** | `(register, 0x5260, 2)` | `(unique, 0x1000015b, 2), (register, 0x4800, 2)` | Integer addition |
| 1187 | `0x7e6e40` | **INT_ADD** | `(register, 0x5264, 2)` | `(unique, 0x1000015b, 2), (register, 0x4802, 2)` | Integer addition |
| 1188 | `0x7e6e40` | **INT_ADD** | `(register, 0x5268, 2)` | `(unique, 0x1000015b, 2), (register, 0x4804, 2)` | Integer addition |
| 1189 | `0x7e6e40` | **INT_ADD** | `(register, 0x526c, 2)` | `(unique, 0x1000015b, 2), (register, 0x4806, 2)` | Integer addition |
| 1190 | `0x7e6e40` | **SUBPIECE** | `(register, 0x4800, 2)` | `(ram, 0x98ed38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1191 | `0x7e6e40` | **SUBPIECE** | `(register, 0x4802, 2)` | `(ram, 0x98ed38, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1192 | `0x7e6e40` | **SUBPIECE** | `(register, 0x4804, 2)` | `(ram, 0x98ed38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x7e6e40` | **SUBPIECE** | `(register, 0x4806, 2)` | `(ram, 0x98ed38, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1194 | `0x7e6e44` | **INT_ADD** | `(register, 0x5200, 2)` | `(unique, 0x1000015b, 2), (unique, 0x1000013f, 2)` | Integer addition |
| 1195 | `0x7e6e44` | **INT_ADD** | `(register, 0x5204, 2)` | `(unique, 0x1000015b, 2), (register, 0x5242, 2)` | Integer addition |
| 1196 | `0x7e6e44` | **INT_ADD** | `(register, 0x5208, 2)` | `(unique, 0x1000015b, 2), (register, 0x5244, 2)` | Integer addition |
| 1197 | `0x7e6e44` | **INT_ADD** | `(register, 0x520c, 2)` | `(unique, 0x1000015b, 2), (register, 0x5246, 2)` | Integer addition |
| 1198 | `0x7e6e44` | **SUBPIECE** | `(register, 0x5242, 2)` | `(ram, 0x98ed30, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1199 | `0x7e6e44` | **SUBPIECE** | `(register, 0x5244, 2)` | `(ram, 0x98ed30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1200 | `0x7e6e44` | **SUBPIECE** | `(register, 0x5246, 2)` | `(ram, 0x98ed30, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1201 | `0x7e6e48` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xff, 4)` | Bitwise AND |
| 1202 | `0x7e6e50` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Left bit shift |
| 1203 | `0x7e6e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (ram, 0x98ed10, 4)` | Floating-point multiplication |
| 1204 | `0x7e6e54` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1205 | `0x7e6e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1206 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7e6e58` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7e6e58` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7e6e58` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7e6e58` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x7e6e58` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7e6e58` | **INT_ADD** | `(unique, 0x10000c93, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1229 | `0x7e6e58` | **PTRADD** | `(unique, 0x10000c9b, 8)` | `(unique, 0x100009a1, 8), (unique, 0x10000c93, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x7e6e58` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7e6e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x7e6e5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xff, 4)` | Bitwise AND |
| 1233 | `0x7e6e60` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 1234 | `0x7e6e60` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1235 | `0x7e6e68` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5204, 2), (register, 0x5200, 2)` | Concatenate two values into a larger one |
| 1236 | `0x7e6e68` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5208, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 1237 | `0x7e6e68` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x520c, 2), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 1238 | `0x7e6e68` | **SUBPIECE** | `(unique, 0x1000013f, 2)` | `(ram, 0x98ed30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1239 | `0x7e6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9b, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 1240 | `0x7e6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 1241 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7e6e6c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7e6e6c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7e6e6c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7e6e6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7e6e6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x7e6e6c` | **PTRADD** | `(unique, 0x10000cbb, 8)` | `(unique, 0x100009b1, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000cbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000cb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x7e6e6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000cc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7e6e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1289 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7e6e70` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7e6e70` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7e6e70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7e6e70` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x7e6e70` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x7e6e70` | **PTRADD** | `(unique, 0x10000cd3, 8)` | `(unique, 0x100009c1, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x7e6e70` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x7e6e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x7e6e78` | **INT_OR** | `(unique, 0x27d00, 4)` | `(unique, 0x28800, 4), (unique, 0x1000019f, 4)` | Bitwise OR |
| 1315 | `0x7e6e78` | **INT_OR** | `(unique, 0x100010d1, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000121, 4)` | Bitwise OR |
| 1316 | `0x7e6e78` | **INT_LEFT** | `(unique, 0x10000121, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 1317 | `0x7e6e78` | **INT_AND** | `(unique, 0x1000019f, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xff, 4)` | Bitwise AND |
| 1318 | `0x7e6e78` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x100010d1, 4)` | Type cast without changing bit representation |
| 1319 | `0x7e6e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001063, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1320 | `0x7e6e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 1321 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7e6e7c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7e6e7c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7e6e7c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7e6e7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7e6e7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x7e6e7c` | **INT_ADD** | `(unique, 0x10000ceb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1366 | `0x7e6e7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100009d1, 8), (unique, 0x10000ceb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x7e6e7c` | **INT_ADD** | `(unique, 0x10000cfb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1368 | `0x7e6e7c` | **PTRADD** | `(unique, 0x10000d03, 8)` | `(unique, 0x100009e1, 8), (unique, 0x10000cfb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x7e6e7c` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(unique, 0x10000fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x7e6e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 1374 | `0x7e6e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106b, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1375 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7e6e84` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7e6e84` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7e6e84` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7e6e84` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x7e6e84` | **PTRADD** | `(unique, 0x10000d1b, 8)` | `(unique, 0x100009f1, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x7e6e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x7e6e84` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x7e6e84` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(unique, 0x10000fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x7e6e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001073, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1401 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7e6e88` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7e6e88` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7e6e88` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x7e6e88` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7e6e88` | **INT_ADD** | `(unique, 0x10000d2b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1423 | `0x7e6e88` | **PTRADD** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000a01, 8), (unique, 0x10000d2b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x7e6e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d33, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x7e6e88` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x7e6e88` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x7e6e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107b, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1428 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7e6e8c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7e6e8c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7e6e8c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x7e6e8c` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7e6e8c` | **INT_ADD** | `(unique, 0x10000d43, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1450 | `0x7e6e8c` | **PTRADD** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000a11, 8), (unique, 0x10000d43, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x7e6e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d4b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7e6e8c` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x7e6e8c` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x7e6e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001083, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1455 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7e6e90` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7e6e90` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7e6e90` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x7e6e90` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x7e6e90` | **INT_ADD** | `(unique, 0x10000d5b, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 1477 | `0x7e6e90` | **PTRADD** | `(unique, 0x10000d63, 8)` | `(unique, 0x10000a21, 8), (unique, 0x10000d5b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x7e6e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d63, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x7e6e90` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x7e6e90` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(unique, 0x10000fdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x7e6e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108b, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1482 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7e6e94` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7e6e94` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7e6e94` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7e6e94` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x7e6e94` | **INT_ADD** | `(unique, 0x10000d73, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1504 | `0x7e6e94` | **PTRADD** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000a31, 8), (unique, 0x10000d73, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1505 | `0x7e6e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x7e6e94` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x7e6e94` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x7e6e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001093, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1509 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7e6e98` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7e6e98` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7e6e98` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x7e6e98` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x7e6e98` | **INT_ADD** | `(unique, 0x10000d8b, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer addition |
| 1531 | `0x7e6e98` | **PTRADD** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000a41, 8), (unique, 0x10000d8b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x7e6e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d93, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7e6e98` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7e6e98` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x10000feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x7e6e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109b, 8), (register, 0x5320, 4)` | Store value to memory address |
| 1536 | `0x7e6e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4)` | Store value to memory address |
| 1537 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7e6e9c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7e6e9c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7e6e9c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x7e6e9c` | **INT_ADD** | `(unique, 0x10000da3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1580 | `0x7e6e9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000a51, 8), (unique, 0x10000da3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x7e6e9c` | **INT_ADD** | `(unique, 0x10000db3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1582 | `0x7e6e9c` | **PTRADD** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000a61, 8), (unique, 0x10000db3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000dc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7e6e9c` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000ff3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x7e6ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1588 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7e6ea0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7e6ea0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7e6ea0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x7e6ea0` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x7e6ea0` | **INT_ADD** | `(unique, 0x10000dd3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1610 | `0x7e6ea0` | **PTRADD** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000a71, 8), (unique, 0x10000dd3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x7e6ea0` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x7e6ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x7e6ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a3, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 1614 | `0x7e6ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5380, 4)` | Store value to memory address |
| 1615 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7e6ea4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7e6ea4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7e6ea4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x7e6ea4` | **INT_ADD** | `(unique, 0x10000df3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 1658 | `0x7e6ea4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000a81, 8), (unique, 0x10000df3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x7e6ea4` | **INT_ADD** | `(unique, 0x10000e03, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 1660 | `0x7e6ea4` | **PTRADD** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000a91, 8), (unique, 0x10000e03, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e13, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x7e6ea4` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000100b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x7e6ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1666 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7e6ea8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7e6ea8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7e6ea8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x7e6ea8` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x7e6ea8` | **INT_ADD** | `(unique, 0x10000e23, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 1688 | `0x7e6ea8` | **PTRADD** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000aa1, 8), (unique, 0x10000e23, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x7e6ea8` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x7e6ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7e6eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ab, 8), (register, 0x53a0, 4)` | Store value to memory address |
| 1692 | `0x7e6eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x53c0, 4)` | Store value to memory address |
| 1693 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7e6eac` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7e6eac` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7e6eac` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7e6eac` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x7e6eac` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7e6eac` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x7e6eac` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x7e6eac` | **INT_ADD** | `(unique, 0x10000e43, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1736 | `0x7e6eac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000ab1, 8), (unique, 0x10000e43, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1737 | `0x7e6eac` | **INT_ADD** | `(unique, 0x10000e53, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1738 | `0x7e6eac` | **PTRADD** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000ac1, 8), (unique, 0x10000e53, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x7e6eac` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x7e6eac` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x7e6eac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x7e6eac` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x7e6eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1744 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7e6eb0` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7e6eb0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7e6eb0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x7e6eb0` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x7e6eb0` | **INT_ADD** | `(unique, 0x10000e73, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1766 | `0x7e6eb0` | **PTRADD** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000ad1, 8), (unique, 0x10000e73, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1767 | `0x7e6eb0` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000e7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x7e6eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x7e6eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1770 | `0x7e6eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1771 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7e6eb4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7e6eb4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7e6eb4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x7e6eb4` | **INT_ADD** | `(unique, 0x10000e93, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer addition |
| 1814 | `0x7e6eb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae1, 8), (unique, 0x10000e93, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x7e6eb4` | **INT_ADD** | `(unique, 0x10000ea3, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer addition |
| 1816 | `0x7e6eb4` | **PTRADD** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000af1, 8), (unique, 0x10000ea3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1817 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000eb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x7e6eb4` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x1000103b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x7e6eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1822 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7e6eb8` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7e6eb8` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7e6eb8` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x7e6eb8` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x7e6eb8` | **INT_ADD** | `(unique, 0x10000ec3, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer addition |
| 1844 | `0x7e6eb8` | **PTRADD** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000b01, 8), (unique, 0x10000ec3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1845 | `0x7e6eb8` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000ecb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x7e6eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x7e6eb8` | **COPY** | `(unique, 0x100010bb, 2)` | `(ram, 0x98ed42, 2)` | Direct copy/assignment of a value |
| 1848 | `0x7e6ebc` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5264, 2), (register, 0x5260, 2)` | Concatenate two values into a larger one |
| 1849 | `0x7e6ebc` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x5268, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 1850 | `0x7e6ebc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x526c, 2), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 1851 | `0x7e6ec4` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x7e6ec4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004e1, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x7e6ecc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1854 | `0x7e6ed0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000015b, 2), (ram, 0x98ed40, 2)` | Integer addition |
| 1855 | `0x7e6ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1856 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7e6ed4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7e6ed4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7e6ed4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x7e6ed4` | **INT_ADD** | `(unique, 0x10000b11, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 1877 | `0x7e6ed4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000529, 8), (unique, 0x10000b11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x7e6ed4` | **COPY** | `(unique, 0x100010bd, 2)` | `(ram, 0x98ed44, 2)` | Direct copy/assignment of a value |
| 1879 | `0x7e6ed4` | **COPY** | `(unique, 0x100010bf, 2)` | `(ram, 0x98ed46, 2)` | Direct copy/assignment of a value |
| 1880 | `0x7e6ee0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000015b, 2), (unique, 0x100010bb, 2)` | Integer addition |
| 1881 | `0x7e6ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1882 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7e6ee4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7e6ee4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7e6ee4` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x7e6ee4` | **INT_ADD** | `(unique, 0x10000b21, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer addition |
| 1903 | `0x7e6ee4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000549, 8), (unique, 0x10000b21, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x7e6ee8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000015b, 2), (unique, 0x100010bd, 2)` | Integer addition |
| 1905 | `0x7e6eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1906 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7e6eec` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7e6eec` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7e6eec` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x7e6eec` | **INT_ADD** | `(unique, 0x10000b31, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer addition |
| 1927 | `0x7e6eec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000559, 8), (unique, 0x10000b31, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1928 | `0x7e6ef0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer addition |
| 1929 | `0x7e6ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1930 | `0x7e6ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010dd, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1931 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7e6ef4` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7e6ef4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7e6ef4` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7e6ef4` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x7e6ef4` | **INT_ADD** | `(unique, 0x10000b41, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1971 | `0x7e6ef4` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000509, 8), (unique, 0x10000b41, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x7e6ef4` | **CAST** | `(unique, 0x100010d5, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 1973 | `0x7e6ef4` | **CAST** | `(unique, 0x100010dd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1974 | `0x7e6ef8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x1000015b, 2), (unique, 0x100010bf, 2)` | Integer addition |
| 1975 | `0x7e6efc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 1976 | `0x7e6f00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer addition |
| 1977 | `0x7e6f00` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x7e6f00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x7e6f00` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x7e6f00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x7e6f00` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x22f00, 2), (unique, 0x23d00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x7e6f00` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x7e6f04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100010c1, 4), (register, 0x4048, 4)` | Integer addition |
| 2002 | `0x7e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 2003 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7e6f08` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7e6f08` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7e6f08` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x7e6f08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e9, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x7e6f1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdfa920, 4)` | Sign-extend integer to a larger bit-width |
| 2025 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(unique, 0x23d00, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x7e6f1c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x23d00, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x7e6f20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 2047 | `0x7e6f28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 2048 | `0x7e6f28` | **CBRANCH** | `` | `(ram, 0x7e6a54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x7e6f38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2050 | `0x7e6f38` | **CBRANCH** | `` | `(ram, 0x7e6f7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x7e6f3c` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 2052 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7e6f3c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7e6f3c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7e6f3c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7e6f3c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7e6f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100010e9, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 2074 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7e6f54` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7e6f54` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7e6f54` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7e6f54` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7e6f54` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7e6f54` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2097 | `0x7e6f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2098 | `0x7e6f58` | **CBRANCH** | `` | `(ram, 0x7e6f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2099 | `0x7e6f6c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100004f1, 8), (ram, 0...` | Direct function call |
| 2100 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7e6f6c` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7e6f6c` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7e6f6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7e6f6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7e6f6c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x7e6f70` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2123 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7e6f70` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7e6f70` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7e6f70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7e6f70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7e6f74` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2145 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x7e6f74` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x7e6f78` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2165 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x7e6f7c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x7e6f84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 2187 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7e6f84` | **INDIRECT** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7e6f84` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7e6f84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7e6f84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7e6f88` | **COPY** | `(ram, 0xdfa920, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2209 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4), (ram, 0x98ed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4), (ram, 0x98ed04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4), (ram, 0x98ed08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4), (ram, 0x98ed10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4), (ram, 0x98ed14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4), (ram, 0x98ed18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4), (ram, 0x98ed20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4), (ram, 0x98ed24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4), (ram, 0x98ed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8), (ram, 0x98ed30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8), (ram, 0x98ed38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2), (ram, 0x98ed40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2), (ram, 0x98ed42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2), (ram, 0x98ed44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2), (ram, 0x98ed46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7e6f8c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7e6fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2231 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed00, 4)` | `(ram, 0x98ed00, 4)` | Direct copy/assignment of a value |
| 2232 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed04, 4)` | `(ram, 0x98ed04, 4)` | Direct copy/assignment of a value |
| 2233 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed08, 4)` | `(ram, 0x98ed08, 4)` | Direct copy/assignment of a value |
| 2234 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed0c, 4)` | `(ram, 0x98ed0c, 4)` | Direct copy/assignment of a value |
| 2235 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed10, 4)` | `(ram, 0x98ed10, 4)` | Direct copy/assignment of a value |
| 2236 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed14, 4)` | `(ram, 0x98ed14, 4)` | Direct copy/assignment of a value |
| 2237 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed18, 4)` | `(ram, 0x98ed18, 4)` | Direct copy/assignment of a value |
| 2238 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed1c, 4)` | `(ram, 0x98ed1c, 4)` | Direct copy/assignment of a value |
| 2239 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed20, 4)` | `(ram, 0x98ed20, 4)` | Direct copy/assignment of a value |
| 2240 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed24, 4)` | `(ram, 0x98ed24, 4)` | Direct copy/assignment of a value |
| 2241 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed28, 4)` | `(ram, 0x98ed28, 4)` | Direct copy/assignment of a value |
| 2242 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed2c, 4)` | `(ram, 0x98ed2c, 4)` | Direct copy/assignment of a value |
| 2243 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed30, 8)` | `(ram, 0x98ed30, 8)` | Direct copy/assignment of a value |
| 2244 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed38, 8)` | `(ram, 0x98ed38, 8)` | Direct copy/assignment of a value |
| 2245 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed40, 2)` | `(ram, 0x98ed40, 2)` | Direct copy/assignment of a value |
| 2246 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed42, 2)` | `(ram, 0x98ed42, 2)` | Direct copy/assignment of a value |
| 2247 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed44, 2)` | `(ram, 0x98ed44, 2)` | Direct copy/assignment of a value |
| 2248 | `0x7e6fb8` | **COPY** | `(ram, 0x98ed46, 2)` | `(ram, 0x98ed46, 2)` | Direct copy/assignment of a value |
| 2249 | `0x7e6fb8` | **COPY** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4)` | Direct copy/assignment of a value |
| 2250 | `0x7e6fb8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 2251 | `0x7e6fb8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x176400, 4) | ? | — | 1202 | 1203 | 1 |
| fVar4 | (unique, 0x176400, 4) | ? | — | 1200 | 1201 | 1 |
| fVar3 | (unique, 0x176400, 4) | ? | — | 1196 | 1197 | 1 |
| uVar2 | (unique, 0x4f200, 4) | ? | — | 271 | 294 | 23 |
| fVar9 | (unique, 0x176400, 4) | ? | — | 1223 | 1224 | 1 |
| fVar8 | (unique, 0x176400, 4) | ? | — | 1220 | 1221 | 1 |
| fVar7 | (unique, 0x176400, 4) | ? | — | 1206 | 1207 | 1 |
| fVar6 | (unique, 0x176400, 4) | ? | — | 1204 | 1205 | 1 |
| aVar1 | (unique, 0x28400, 4) | ? | — | 1407 | 9613 | 8206 |
| fVar21 | (unique, 0x176400, 4) | ? | — | 1288 | 1289 | 1 |
| fVar20 | (unique, 0x176400, 4) | ? | — | 1286 | 1287 | 1 |
| fVar19 | (unique, 0x176400, 4) | ? | — | 1272 | 1273 | 1 |
| fVar18 | (unique, 0x176400, 4) | ? | — | 1255 | 1256 | 1 |
| UVar25 | (unique, 0x100010bd, 2) | ? | — | 1498 | 9608 | 8110 |
| UVar24 | (unique, 0x100010bb, 2) | ? | — | 1488 | 9607 | 8119 |
| UVar23 | (unique, 0x1000013f, 2) | ? | — | 1318 | 6564 | 5246 |
| fVar22 | (unique, 0x176400, 4) | ? | — | 1331 | 1332 | 1 |
| fVar13 | (unique, 0x176400, 4) | ? | — | 1245 | 1246 | 1 |
| fVar12 | (unique, 0x176400, 4) | ? | — | 1229 | 1230 | 1 |
| fVar11 | (unique, 0x176400, 4) | ? | — | 1227 | 1228 | 1 |
| fVar10 | (unique, 0x176400, 4) | ? | — | 1225 | 1226 | 1 |
| fVar17 | (unique, 0x176400, 4) | ? | — | 1253 | 1254 | 1 |
| fVar16 | (unique, 0x176400, 4) | ? | — | 1251 | 1252 | 1 |
| fVar15 | (unique, 0x176400, 4) | ? | — | 1249 | 1250 | 1 |
| fVar14 | (unique, 0x176400, 4) | ? | — | 1247 | 1248 | 1 |
| pRVar37 | (unique, 0x23700, 8) | ? | — | 2949 | 9457 | 6508 |
| pRVar37 | (register, 0x40e0, 8) | ? | — | 2949 | 9457 | 6508 |
| pRVar37 | (register, 0x40e0, 8) | ? | — | 2949 | 9449 | 6500 |
| lVar36 | (unique, 0x23700, 8) | ? | — | 1508 | 2785 | 1277 |
| lVar36 | (unique, 0x23700, 8) | ? | — | 565 | 2943 | 2378 |
| lVar36 | (register, 0x4040, 8) | ? | — | 1283 | 9544 | 8261 |
| lVar36 | (register, 0x4040, 8) | ? | — | 617 | 9354 | 8737 |
| lVar36 | (register, 0x4058, 8) | ? | — | 2785 | 9319 | 6534 |
| lVar36 | (register, 0x4058, 8) | ? | — | 859 | 2785 | 1926 |
| lVar36 | (register, 0x40d8, 8) | ? | — | 565 | 2943 | 2378 |
| lVar36 | (register, 0x40d8, 8) | ? | — | 472 | 2943 | 2471 |
| lVar35 | (unique, 0x23700, 8) | ? | — | 900 | 2888 | 1988 |
| lVar35 | (register, 0x40c8, 8) | ? | — | 900 | 9375 | 8475 |
| lVar35 | (register, 0x40c8, 8) | ? | — | 162 | 2888 | 2726 |
| iVar34 | (register, 0x4060, 4) | ? | — | 870 | 6543 | 5673 |
| iVar34 | (register, 0x4060, 4) | ? | — | 6543 | 6544 | 1 |
| iVar34 | (register, 0x4060, 4) | ? | — | 6542 | 6543 | 1 |
| UVar41 | (register, 0x4806, 2) | ? | — | 1311 | 2974 | 1663 |
| UVar40 | (register, 0x4804, 2) | ? | — | 1310 | 2970 | 1660 |
| UVar39 | (register, 0x4802, 2) | ? | — | 1309 | 2967 | 1658 |
| UVar38 | (register, 0x4800, 2) | ? | — | 1308 | 2963 | 1655 |
| pvVar29 | (register, 0x4000, 8) | ? | — | 227 | 228 | 1 |
| pvVar29 | (register, 0x4000, 8) | ? | — | 929 | 930 | 1 |
| uVar28 | (register, 0x4000, 4) | ? | — | 248 | 267 | 19 |
| uVar28 | (register, 0x4050, 4) | ? | — | 1052 | 6446 | 5394 |
| uVar28 | (register, 0x4050, 4) | ? | — | 6401 | 6402 | 1 |
| uVar28 | (register, 0x4050, 4) | ? | — | 1555 | 6402 | 4847 |
| IVar27 | (unique, 0x100010c1, 4) | ? | — | 877 | 9610 | 8733 |
| UVar26 | (unique, 0x100010bf, 2) | ? | — | 1517 | 9609 | 8092 |
| RVar33 | (unique, 0x22f00, 2) | ? | — | 854 | 6572 | 5718 |
| RVar33 | (unique, 0x23d00, 2) | ? | — | 1517 | 6572 | 5055 |
| RVar33 | (unique, 0x1000015b, 2) | ? | — | 621 | 9122 | 8501 |
| RVar33 | (register, 0x4050, 2) | ? | — | 886 | 6572 | 5686 |
| iVar32 | (register, 0x4048, 4) | ? | — | 877 | 6537 | 5660 |
| iVar32 | (register, 0x4048, 4) | ? | — | 6537 | 6538 | 1 |
| iVar32 | (register, 0x4048, 4) | ? | — | 6536 | 6537 | 1 |
| uVar31 | (register, 0x4048, 4) | ? | — | 269 | 6368 | 6099 |
| lVar30 | (register, 0x4040, 8) | ? | — | 1405 | 9430 | 8025 |
| fVar53 | (unique, 0x176400, 4) | ? | — | 1166 | 1167 | 1 |
| fVar53 | (register, 0x51e0, 4) | ? | — | 421 | 585 | 164 |
| fVar52 | (unique, 0x176400, 4) | ? | — | 1164 | 1165 | 1 |
| fVar52 | (register, 0x51c0, 4) | ? | — | 415 | 583 | 168 |
| fVar51 | (unique, 0x176400, 4) | ? | — | 1162 | 1163 | 1 |
| fVar51 | (register, 0x51a0, 4) | ? | — | 389 | 573 | 184 |
| fVar50 | (unique, 0x176400, 4) | ? | — | 1160 | 1161 | 1 |
| fVar50 | (register, 0x5160, 4) | ? | — | 401 | 576 | 175 |
| UVar57 | (register, 0x5242, 2) | ? | — | 1319 | 5449 | 4130 |
| fVar56 | (unique, 0x176400, 4) | ? | — | 1172 | 1173 | 1 |
| fVar56 | (register, 0x5240, 4) | ? | — | 1090 | 1172 | 82 |
| fVar55 | (unique, 0x176400, 4) | ? | — | 1275 | 1276 | 1 |
| fVar55 | (register, 0x5220, 4) | ? | — | 1209 | 1275 | 66 |
| fVar54 | (register, 0x5220, 4) | ? | — | 1175 | 1206 | 31 |
| fVar45 | (unique, 0x176400, 4) | ? | — | 1156 | 1157 | 1 |
| fVar45 | (register, 0x5000, 4) | ? | — | 433 | 571 | 138 |
| fVar44 | (unique, 0x176400, 4) | ? | — | 1154 | 1155 | 1 |
| fVar44 | (register, 0x5000, 4) | ? | — | 409 | 597 | 188 |
| fVar43 | (unique, 0x176400, 4) | ? | — | 1152 | 1153 | 1 |
| fVar43 | (register, 0x5000, 4) | ? | — | 380 | 575 | 195 |
| fVar42 | (unique, 0x176400, 4) | ? | — | 1150 | 1151 | 1 |
| fVar42 | (register, 0x5000, 4) | ? | — | 281 | 6796 | 6515 |
| fVar42 | (register, 0x5000, 4) | ? | — | 366 | 572 | 206 |
| fVar49 | (unique, 0x176400, 4) | ? | — | 1158 | 1159 | 1 |
| fVar49 | (register, 0x5140, 4) | ? | — | 395 | 574 | 179 |
| fVar48 | (unique, 0x176400, 4) | ? | — | 1170 | 1171 | 1 |
| fVar48 | (register, 0x5000, 4) | ? | — | 557 | 575 | 18 |
| fVar48 | (register, 0x5000, 4) | ? | — | 538 | 557 | 19 |
| fVar48 | (register, 0x5100, 4) | ? | — | 513 | 538 | 25 |
| fVar47 | (register, 0x5020, 4) | ? | — | 1060 | 1169 | 109 |
| fVar46 | (unique, 0x176400, 4) | ? | — | 1168 | 1169 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 522 | 529 | 7 |
| fVar46 | (register, 0x5180, 4) | ? | — | 529 | 597 | 68 |
| fVar46 | (register, 0x5220, 4) | ? | — | 1084 | 1168 | 84 |
| fVar61 | (unique, 0x176400, 4) | ? | — | 1301 | 1302 | 1 |
| fVar61 | (register, 0x5260, 4) | ? | — | 1181 | 1301 | 120 |
| fVar60 | (register, 0x5260, 4) | ? | — | 1101 | 1173 | 72 |
| UVar59 | (register, 0x5246, 2) | ? | — | 1321 | 5451 | 4130 |
| UVar58 | (register, 0x5244, 2) | ? | — | 1320 | 5450 | 4130 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar63 | (register, 0x5280, 4) | ? | — | 1215 | 1331 | 116 |
| fVar62 | (register, 0x5280, 4) | ? | — | 1107 | 1207 | 100 |
| local_b4 | (unique, 0x100001bd, 4) | ? | — | 6795 | 9125 | 2330 |
| local_b4 | (unique, 0x100010c5, 4) | ? | — | 6797 | 9611 | 2814 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6795 | 6797 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6796 | 6797 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 426 | 6797 | 6371 |
| local_bc | (unique, 0x100001b5, 4) | ? | — | 6738 | 9123 | 2385 |
| local_bc | (register, 0x4050, 4) | ? | — | 6385 | 6739 | 354 |
| local_bc | (register, 0x4050, 4) | ? | — | 298 | 6385 | 6087 |
| local_bc | (register, 0x4050, 4) | ? | — | 6385 | 6386 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6738 | 6739 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1575 | 6739 | 5164 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 447 | 6739 | 6292 |
| local_b8 | (unique, 0x100001b9, 4) | ? | — | 6766 | 9124 | 2358 |
| local_b8 | (register, 0x4050, 4) | ? | — | 1567 | 9611 | 8044 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6766 | 6768 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6767 | 6768 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6600 | 6768 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBrightLights * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar37 | (register, 0x40e0, 8) | 0x7e6c04 | PTRSUB@0x7e6c38, PTRSUB@0x7e6c5c, PTRSUB@0x7e6c5c, PTRSUB@0x7e6c60, PTRADD@0x7e6c64 |
| lVar36 | (register, 0x4058, 8) | 0x7e6f00 | PTRADD@0x7e6f08 |
| lVar36 | (register, 0x40d8, 8) | 0x7e6c04 | SUBPIECE@0x7e6c08, INT_ADD@0x7e6c34 |
| lVar35 | (register, 0x40c8, 8) | 0x7e6a58 | PTRADD@0x7e6ab4, PTRADD@0x7e6ab8, PTRADD@0x7e6b3c, PTRADD@0x7e6d54, PTRADD@0x7e6d54, PT... |
| iVar34 | (register, 0x4060, 4) | 0x7e6f00 | INT_ADD@0x7e6f00 |
| uVar28 | (register, 0x4050, 4) | 0x7e6b70 | INT_ZEXT@0x7e6d30, INT_LEFT@0x7e6bfc |
| RVar33 | (register, 0x4050, 2) | 0x7e6f00 | STORE@0x7e6f08 |
| iVar32 | (register, 0x4048, 4) | 0x7e6f00 | INT_ADD@0x7e6f04 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7e6a58 | MULTIEQUAL@0x7e6b38, MULTIEQUAL@0x7e6b38 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7e6b38 | MULTIEQUAL@0x7e6a58, INT_AND@0x7e6e48, INT_AND@0x7e6bb8 |
| local_bc | (register, 0x4050, 4) | 0x7e6b30 | MULTIEQUAL@0x7e6b38 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7e6a58 | MULTIEQUAL@0x7e6b38, MULTIEQUAL@0x7e6b38 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7e6b38 | MULTIEQUAL@0x7e6a58, INT_AND@0x7e6e5c, INT_AND@0x7e6bd8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7e6a58 | MULTIEQUAL@0x7e6b38, MULTIEQUAL@0x7e6b38 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7e6b38 | MULTIEQUAL@0x7e6a58, INT_AND@0x7e6e78, INT_AND@0x7e6bfc |

### SSA Def-Use Graph

Nodes: 122 | Edges: 397

## Decompiler AST

Nodes: 4538 | Edges: 4537

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e6940 | — |
| block_1 | BlockNode | B1 | 0x7e6980 | — |
| block_2 | BlockNode | B2 | 0x7e69f0 | — |
| block_3 | BlockNode | B3 | 0x7e6a58 | — |
| block_4 | BlockNode | B4 | 0x7e6a6c | — |
| block_5 | BlockNode | B5 | 0x7e6a74 | — |
| block_6 | BlockNode | B6 | 0x7e6a94 | — |
| block_7 | BlockNode | B7 | 0x7e6aa8 | — |
| block_8 | BlockNode | B8 | 0x7e6ab0 | — |
| block_9 | BlockNode | B9 | 0x7e6ac4 | — |
| block_10 | BlockNode | B10 | 0x7e6b08 | — |
| block_11 | BlockNode | B11 | 0x7e6ae0 | — |
| block_12 | BlockNode | B12 | 0x7e6b1c | — |
| block_13 | BlockNode | B13 | 0x7e6aec | — |
| block_14 | BlockNode | B14 | 0x7e6af8 | — |
| block_15 | BlockNode | B15 | 0x7e6b30 | — |
| block_16 | BlockNode | B16 | 0x7e6b38 | — |
| block_17 | BlockNode | B17 | 0x7e6b50 | — |
| block_18 | BlockNode | B18 | 0x7e6b48 | — |
| block_19 | BlockNode | B19 | 0x7e6b70 | — |
| block_20 | BlockNode | B20 | 0x7e6d30 | — |
| block_21 | BlockNode | B21 | 0x7e6b7c | — |
| block_22 | BlockNode | B22 | 0x7e6b88 | — |
| block_23 | BlockNode | B23 | 0x7e6c04 | — |
| block_24 | BlockNode | B24 | 0x7e6c6c | — |
| block_25 | BlockNode | B25 | 0x7e6f00 | — |
| block_26 | BlockNode | B26 | 0x7e6f1c | — |
| block_27 | BlockNode | B27 | 0x7e6f2c | — |
| block_28 | BlockNode | B28 | 0x7e6f3c | — |
| block_29 | BlockNode | B29 | 0x7e6f5c | — |
| block_30 | BlockNode | B30 | 0x7e6f74 | — |
| block_31 | BlockNode | B31 | 0x7e6f7c | — |
| block_32 | BlockNode | B32 | 0x7e6f8c | — |
| stmt_0 | StmtNode | assignment | 0x7e697c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfa920, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7e697c | 1 |
| expr_3 | ExprNode | None (ram, 0x7e6f8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7e698c | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e698c | 3 |
| expr_7 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x4a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e698c | 4 |
| expr_9 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x4a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e698c | 5 |
| expr_11 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e698c | 6 |
| expr_13 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x4a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e698c | 7 |
| expr_15 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x4a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e698c | 8 |
| expr_17 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x4a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e698c | 9 |
| expr_19 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x4a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e698c | 10 |
| expr_21 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e698c | 11 |
| expr_23 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e698c | 12 |
| expr_25 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e698c | 13 |
| expr_27 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e698c | 14 |
| expr_29 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e698c | 15 |
| expr_31 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e698c | 16 |
| expr_33 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e698c | 17 |
| expr_35 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e698c | 18 |
| expr_37 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e698c | 19 |
| expr_39 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e698c | 20 |
| expr_41 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e698c | 21 |
| expr_43 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e698c | 22 |
| expr_45 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e698c | 23 |
| expr_47 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7e6998 | 24 |
| expr_49 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e6998 | 25 |
| expr_51 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e6998 | 26 |
| expr_53 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e6998 | 27 |
| expr_55 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e6998 | 28 |
| expr_57 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e6998 | 29 |
| expr_59 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e6998 | 30 |
| expr_61 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e6998 | 31 |
| expr_63 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e6998 | 32 |
| expr_65 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e6998 | 33 |
| expr_67 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e6998 | 34 |
| expr_69 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e6998 | 35 |
| expr_71 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e6998 | 36 |
| expr_73 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e6998 | 37 |
| expr_75 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e6998 | 38 |
| expr_77 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e6998 | 39 |
| expr_79 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e6998 | 40 |
| expr_81 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e6998 | 41 |
| expr_83 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e6998 | 42 |
| expr_85 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e6998 | 43 |
| expr_87 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e6998 | 44 |
| expr_89 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e6998 | 45 |
| expr_91 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | call | 0x7e69a4 | 46 |
| expr_93 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e69a4 | 47 |
| expr_95 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e69a4 | 48 |
| expr_97 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e69a4 | 49 |
| expr_99 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e69a4 | 50 |
| expr_101 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e69a4 | 51 |
| expr_103 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e69a4 | 52 |
| expr_105 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e69a4 | 53 |
| expr_107 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e69a4 | 54 |
| expr_109 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e69a4 | 55 |
| expr_111 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e69a4 | 56 |
| expr_113 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e69a4 | 57 |
| expr_115 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e69a4 | 58 |
| expr_117 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x52, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e69a4 | 59 |
| expr_119 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x52, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e69a4 | 60 |
| expr_121 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e69a4 | 61 |
| expr_123 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x52, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e69a4 | 62 |
| expr_125 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x52, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e69a4 | 63 |
| expr_127 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x52, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e69a4 | 64 |
| expr_129 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x52, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e69a4 | 65 |
| expr_131 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x52, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e69a4 | 66 |
| expr_133 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x52, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e69a4 | 67 |
| expr_135 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x52, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7e69b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e69b0 | 69 |
| expr_139 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x58, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e69b0 | 70 |
| expr_141 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x58, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e69b0 | 71 |
| expr_143 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x58, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e69b0 | 72 |
| expr_145 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x58, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e69b0 | 73 |
| expr_147 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x58, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e69b0 | 74 |
| expr_149 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x58, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e69b0 | 75 |
| expr_151 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x58, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e69b0 | 76 |
| expr_153 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x58, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e69b0 | 77 |
| expr_155 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x58, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e69b0 | 78 |
| expr_157 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x58, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e69b0 | 79 |
| expr_159 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x58, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e69b0 | 80 |
| expr_161 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x58, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e69b0 | 81 |
| expr_163 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x58, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e69b0 | 82 |
| expr_165 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x58, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e69b0 | 83 |
| expr_167 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x58, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e69b0 | 84 |
| expr_169 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e69b0 | 85 |
| expr_171 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e69b0 | 86 |
| expr_173 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e69b0 | 87 |
| expr_175 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x58, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e69b0 | 88 |
| expr_177 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x58, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e69b0 | 89 |
| expr_179 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x58, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7e69bc | 90 |
| expr_181 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e69bc | 91 |
| expr_183 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x5c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e69bc | 92 |
| expr_185 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x5c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e69bc | 93 |
| expr_187 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x5c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e69bc | 94 |
| expr_189 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x5c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e69bc | 95 |
| expr_191 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x5c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e69bc | 96 |
| expr_193 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x5c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e69bc | 97 |
| expr_195 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x5c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e69bc | 98 |
| expr_197 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x5c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e69bc | 99 |
| expr_199 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x5c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e69bc | 100 |
| expr_201 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e69bc | 101 |
| expr_203 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x5c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e69bc | 102 |
| expr_205 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e69bc | 103 |
| expr_207 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x5c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e69bc | 104 |
| expr_209 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x5c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e69bc | 105 |
| expr_211 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e69bc | 106 |
| expr_213 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e69bc | 107 |
| expr_215 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x5c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e69bc | 108 |
| expr_217 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x5c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e69bc | 109 |
| expr_219 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e69bc | 110 |
| expr_221 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e69bc | 111 |
| expr_223 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7e69c8 | 112 |
| expr_225 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e69c8 | 113 |
| expr_227 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0x60, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e69c8 | 114 |
| expr_229 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0x60, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e69c8 | 115 |
| expr_231 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0x60, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e69c8 | 116 |
| expr_233 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0x60, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e69c8 | 117 |
| expr_235 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0x60, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e69c8 | 118 |
| expr_237 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e69c8 | 119 |
| expr_239 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e69c8 | 120 |
| expr_241 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0x60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e69c8 | 121 |
| expr_243 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0x60, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e69c8 | 122 |
| expr_245 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0x60, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e69c8 | 123 |
| expr_247 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0x60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e69c8 | 124 |
| expr_249 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0x60, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e69c8 | 125 |
| expr_251 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0x60, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e69c8 | 126 |
| expr_253 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0x60, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e69c8 | 127 |
| expr_255 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0x60, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e69c8 | 128 |
| expr_257 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0x60, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e69c8 | 129 |
| expr_259 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0x60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e69c8 | 130 |
| expr_261 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e69c8 | 131 |
| expr_263 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x60, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e69c8 | 132 |
| expr_265 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e69c8 | 133 |
| expr_267 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e69e0 | 134 |
| expr_269 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e69e8 | 135 |
| expr_271 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e69ec | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdfa920, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7e69ec | 137 |
| expr_275 | ExprNode | None (ram, 0x7e6f7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e6a28 | 138 |
| expr_277 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e6a3c | 139 |
| expr_279 | ExprNode | (unique, 0x100001b9, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e6a44 | 140 |
| expr_281 | ExprNode | (unique, 0x100001b5, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e6a48 | 141 |
| expr_283 | ExprNode | (unique, 0x100001bd, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7e6a50 | 142 |
| expr_285 | ExprNode | None (ram, 0x7e6a58, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e6a58 | 143 |
| expr_287 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e6a58 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x100001b5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7e6a58 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100001b9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7e6a58 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x100001bd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x7e6a58 | 147 |
| expr_295 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (ram, 0x98ed00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e6a58 | 148 |
| expr_297 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (ram, 0x98ed04, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e6a58 | 149 |
| expr_299 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (ram, 0x98ed08, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e6a58 | 150 |
| expr_301 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e6a58 | 151 |
| expr_303 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (ram, 0x98ed10, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e6a58 | 152 |
| expr_305 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (ram, 0x98ed14, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e6a58 | 153 |
| expr_307 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (ram, 0x98ed18, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e6a58 | 154 |
| expr_309 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e6a58 | 155 |
| expr_311 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (ram, 0x98ed20, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e6a58 | 156 |
| expr_313 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (ram, 0x98ed24, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e6a58 | 157 |
| expr_315 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (ram, 0x98ed28, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e6a58 | 158 |
| expr_317 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e6a58 | 159 |
| expr_319 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (ram, 0x98ed30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e6a58 | 160 |
| expr_321 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (ram, 0x98ed38, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e6a58 | 161 |
| expr_323 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (ram, 0x98ed40, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e6a58 | 162 |
| expr_325 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (ram, 0x98ed42, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e6a58 | 163 |
| expr_327 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (ram, 0x98ed44, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e6a58 | 164 |
| expr_329 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (ram, 0x98ed46, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e6a58 | 165 |
| expr_331 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e6a58 | 166 |
| expr_333 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e6a58 | 167 |
| expr_335 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e6a5c | 168 |
| expr_337 | ExprNode | (unique, 0x5600, 1) (const, 0xfd8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e6a64 | 169 |
| expr_339 | ExprNode | (unique, 0x5600, 1) (const, 0x7d8, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e6a68 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206f8, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7e6a68 | 171 |
| expr_343 | ExprNode | None (ram, 0x7e6ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x7e6a70 | 172 |
| expr_345 | ExprNode | None (ram, 0x7e6ab0, 1), (unique, 0x100001a9, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e6a70 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x5600, 1), (unique, 0x5600, 1) | — | — |
| stmt_348 | StmtNode | call | 0x7e6a74 | 174 |
| expr_349 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e6a74 | 175 |
| expr_351 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0xd9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e6a74 | 176 |
| expr_353 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0xd9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e6a74 | 177 |
| expr_355 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0xd9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e6a74 | 178 |
| expr_357 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0xd9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e6a74 | 179 |
| expr_359 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0xd9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e6a74 | 180 |
| expr_361 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0xd9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e6a74 | 181 |
| expr_363 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0xd9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e6a74 | 182 |
| expr_365 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0xd9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e6a74 | 183 |
| expr_367 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0xd9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e6a74 | 184 |
| expr_369 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0xd9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e6a74 | 185 |
| expr_371 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0xd9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e6a74 | 186 |
| expr_373 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0xd9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e6a74 | 187 |
| expr_375 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0xd9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e6a74 | 188 |
| expr_377 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0xd9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e6a74 | 189 |
| expr_379 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0xd9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e6a74 | 190 |
| expr_381 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0xd9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e6a74 | 191 |
| expr_383 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0xd9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e6a74 | 192 |
| expr_385 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0xd9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e6a74 | 193 |
| expr_387 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0xd9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e6a74 | 194 |
| expr_389 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xd9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e6a74 | 195 |
| expr_391 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xd9, 4) | — | — |
| stmt_392 | StmtNode | call | 0x7e6a8c | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100010c9, 8), (ram, 0xe2... | — | — |
| stmt_394 | StmtNode | assignment | 0x7e6a8c | 197 |
| expr_395 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0xe3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e6a8c | 198 |
| expr_397 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0xe3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e6a8c | 199 |
| expr_399 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0xe3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e6a8c | 200 |
| expr_401 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0xe3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e6a8c | 201 |
| expr_403 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0xe3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e6a8c | 202 |
| expr_405 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0xe3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e6a8c | 203 |
| expr_407 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0xe3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e6a8c | 204 |
| expr_409 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0xe3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e6a8c | 205 |
| expr_411 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0xe3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e6a8c | 206 |
| expr_413 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0xe3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e6a8c | 207 |
| expr_415 | ExprNode | (ram, 0x98ed28, 4) (ram, 0x98ed28, 4), (const, 0xe3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e6a8c | 208 |
| expr_417 | ExprNode | (ram, 0x98ed2c, 4) (ram, 0x98ed2c, 4), (const, 0xe3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e6a8c | 209 |
| expr_419 | ExprNode | (ram, 0x98ed30, 8) (ram, 0x98ed30, 8), (const, 0xe3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e6a8c | 210 |
| expr_421 | ExprNode | (ram, 0x98ed38, 8) (ram, 0x98ed38, 8), (const, 0xe3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e6a8c | 211 |
| expr_423 | ExprNode | (ram, 0x98ed40, 2) (ram, 0x98ed40, 2), (const, 0xe3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e6a8c | 212 |
| expr_425 | ExprNode | (ram, 0x98ed42, 2) (ram, 0x98ed42, 2), (const, 0xe3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e6a8c | 213 |
| expr_427 | ExprNode | (ram, 0x98ed44, 2) (ram, 0x98ed44, 2), (const, 0xe3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e6a8c | 214 |
| expr_429 | ExprNode | (ram, 0x98ed46, 2) (ram, 0x98ed46, 2), (const, 0xe3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e6a8c | 215 |
| expr_431 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0xe3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e6a8c | 216 |
| expr_433 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e6a8c | 217 |
| expr_435 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e6a8c | 218 |
| expr_437 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e6a8c | 219 |
| expr_439 | ExprNode | (unique, 0x100010c9, 8) (unique, 0x100002e9, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e6a90 | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x7e6a90 | 221 |
| expr_443 | ExprNode | None (ram, 0x7e6aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | call | 0x7e6aa0 | 222 |
| expr_445 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000479, 8), (ram, 0xe2... | — | — |
| stmt_446 | StmtNode | assignment | 0x7e6aa0 | 223 |
| expr_447 | ExprNode | (ram, 0x98ed00, 4) (ram, 0x98ed00, 4), (const, 0xee, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e6aa0 | 224 |
| expr_449 | ExprNode | (ram, 0x98ed04, 4) (ram, 0x98ed04, 4), (const, 0xee, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e6aa0 | 225 |
| expr_451 | ExprNode | (ram, 0x98ed08, 4) (ram, 0x98ed08, 4), (const, 0xee, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e6aa0 | 226 |
| expr_453 | ExprNode | (ram, 0x98ed0c, 4) (ram, 0x98ed0c, 4), (const, 0xee, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e6aa0 | 227 |
| expr_455 | ExprNode | (ram, 0x98ed10, 4) (ram, 0x98ed10, 4), (const, 0xee, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e6aa0 | 228 |
| expr_457 | ExprNode | (ram, 0x98ed14, 4) (ram, 0x98ed14, 4), (const, 0xee, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e6aa0 | 229 |
| expr_459 | ExprNode | (ram, 0x98ed18, 4) (ram, 0x98ed18, 4), (const, 0xee, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e6aa0 | 230 |
| expr_461 | ExprNode | (ram, 0x98ed1c, 4) (ram, 0x98ed1c, 4), (const, 0xee, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e6aa0 | 231 |
| expr_463 | ExprNode | (ram, 0x98ed20, 4) (ram, 0x98ed20, 4), (const, 0xee, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e6aa0 | 232 |
| expr_465 | ExprNode | (ram, 0x98ed24, 4) (ram, 0x98ed24, 4), (const, 0xee, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e697c | (unique, 0x31500, 1) = int_notequal((ram, 0xdfa920, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdfa920, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7e697c | if ((unique, 0x31500, 1)) goto (ram, 0x7e6f8c, 1) |  | (ram, 0x7e6f8c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7e698c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 3 | 0x7e698c | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x4a, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x4a, 4) | inferred |
| 4 | 0x7e698c | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x4a, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x4a, 4) | inferred |
| 5 | 0x7e698c | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x4a, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x4a, 4) | inferred |
| 6 | 0x7e698c | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x4a, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x4a, 4) | inferred |
| 7 | 0x7e698c | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x4a, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x4a, 4) | inferred |
| 8 | 0x7e698c | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x4a, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x4a, 4) | inferred |
| 9 | 0x7e698c | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x4a, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x4a, 4) | inferred |
| 10 | 0x7e698c | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x4a, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x4a, 4) | inferred |
| 11 | 0x7e698c | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x4a, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x4a, 4) | inferred |
| 12 | 0x7e698c | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x4a, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x4a, 4) | inferred |
| 13 | 0x7e698c | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x4a, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x4a, 4) | inferred |
| 14 | 0x7e698c | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x4a, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x4a, 4) | inferred |
| 15 | 0x7e698c | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x4a, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x4a, 4) | inferred |
| 16 | 0x7e698c | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x4a, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x7e698c | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x4a, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x4a, 4) | inferred |
| 18 | 0x7e698c | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x4a, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x4a, 4) | inferred |
| 19 | 0x7e698c | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x4a, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x4a, 4) | inferred |
| 20 | 0x7e698c | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x4a, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x4a, 4) | inferred |
| 21 | 0x7e698c | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x4a, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x4a, 4) | inferred |
| 22 | 0x7e698c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x7e698c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4a, 4) | inferred |
| 24 | 0x7e6998 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 25 | 0x7e6998 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x4e, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x4e, 4) | inferred |
| 26 | 0x7e6998 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x4e, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x7e6998 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x4e, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x7e6998 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x4e, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x7e6998 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x4e, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x7e6998 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x4e, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x7e6998 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x4e, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x7e6998 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x4e, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x7e6998 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x4e, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x7e6998 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x4e, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x7e6998 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x4e, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x7e6998 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x4e, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x7e6998 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x4e, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x4e, 4) | inferred |
| 38 | 0x7e6998 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x4e, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x4e, 4) | inferred |
| 39 | 0x7e6998 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x4e, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x4e, 4) | inferred |
| 40 | 0x7e6998 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x4e, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x4e, 4) | inferred |
| 41 | 0x7e6998 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x4e, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x4e, 4) | inferred |
| 42 | 0x7e6998 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x4e, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x4e, 4) | inferred |
| 43 | 0x7e6998 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x4e, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x4e, 4) | inferred |
| 44 | 0x7e6998 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4e, 4) | inferred |
| 45 | 0x7e6998 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x7e69a4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 47 | 0x7e69a4 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x52, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x52, 4) | inferred |
| 48 | 0x7e69a4 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x52, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x52, 4) | inferred |
| 49 | 0x7e69a4 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x52, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x52, 4) | inferred |
| 50 | 0x7e69a4 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x52, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x52, 4) | inferred |
| 51 | 0x7e69a4 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x52, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x52, 4) | inferred |
| 52 | 0x7e69a4 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x52, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x52, 4) | inferred |
| 53 | 0x7e69a4 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x52, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x52, 4) | inferred |
| 54 | 0x7e69a4 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x52, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x52, 4) | inferred |
| 55 | 0x7e69a4 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x52, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x52, 4) | inferred |
| 56 | 0x7e69a4 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x52, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x52, 4) | inferred |
| 57 | 0x7e69a4 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x52, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x52, 4) | inferred |
| 58 | 0x7e69a4 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x52, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x52, 4) | inferred |
| 59 | 0x7e69a4 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x52, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x52, 4) | inferred |
| 60 | 0x7e69a4 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x52, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x52, 4) | inferred |
| 61 | 0x7e69a4 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x52, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x52, 4) | inferred |
| 62 | 0x7e69a4 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x52, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x52, 4) | inferred |
| 63 | 0x7e69a4 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x52, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x52, 4) | inferred |
| 64 | 0x7e69a4 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x52, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x52, 4) | inferred |
| 65 | 0x7e69a4 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x52, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x52, 4) | inferred |
| 66 | 0x7e69a4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x52, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x52, 4) | inferred |
| 67 | 0x7e69a4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x52, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x52, 4) | inferred |
| 68 | 0x7e69b0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 69 | 0x7e69b0 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x58, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x58, 4) | inferred |
| 70 | 0x7e69b0 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x58, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x58, 4) | inferred |
| 71 | 0x7e69b0 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x58, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x58, 4) | inferred |
| 72 | 0x7e69b0 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x58, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x58, 4) | inferred |
| 73 | 0x7e69b0 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x58, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x58, 4) | inferred |
| 74 | 0x7e69b0 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x58, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x58, 4) | inferred |
| 75 | 0x7e69b0 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x58, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x58, 4) | inferred |
| 76 | 0x7e69b0 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x58, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x58, 4) | inferred |
| 77 | 0x7e69b0 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x58, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x58, 4) | inferred |
| 78 | 0x7e69b0 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x58, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x58, 4) | inferred |
| 79 | 0x7e69b0 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x58, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x58, 4) | inferred |
| 80 | 0x7e69b0 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x58, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x58, 4) | inferred |
| 81 | 0x7e69b0 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x58, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x58, 4) | inferred |
| 82 | 0x7e69b0 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x58, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x58, 4) | inferred |
| 83 | 0x7e69b0 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x58, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x58, 4) | inferred |
| 84 | 0x7e69b0 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x58, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x58, 4) | inferred |
| 85 | 0x7e69b0 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x58, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x58, 4) | inferred |
| 86 | 0x7e69b0 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x58, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x58, 4) | inferred |
| 87 | 0x7e69b0 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x58, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x58, 4) | inferred |
| 88 | 0x7e69b0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x58, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x58, 4) | inferred |
| 89 | 0x7e69b0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x58, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x58, 4) | inferred |
| 90 | 0x7e69bc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 91 | 0x7e69bc | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x5c, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x5c, 4) | inferred |
| 92 | 0x7e69bc | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x5c, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x5c, 4) | inferred |
| 93 | 0x7e69bc | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x5c, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x5c, 4) | inferred |
| 94 | 0x7e69bc | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x5c, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x5c, 4) | inferred |
| 95 | 0x7e69bc | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x5c, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x5c, 4) | inferred |
| 96 | 0x7e69bc | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x5c, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x5c, 4) | inferred |
| 97 | 0x7e69bc | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x5c, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x5c, 4) | inferred |
| 98 | 0x7e69bc | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x5c, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x5c, 4) | inferred |
| 99 | 0x7e69bc | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x5c, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x5c, 4) | inferred |
| 100 | 0x7e69bc | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x5c, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x5c, 4) | inferred |
| 101 | 0x7e69bc | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x5c, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x5c, 4) | inferred |
| 102 | 0x7e69bc | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x5c, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x5c, 4) | inferred |
| 103 | 0x7e69bc | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x5c, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x5c, 4) | inferred |
| 104 | 0x7e69bc | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x5c, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x5c, 4) | inferred |
| 105 | 0x7e69bc | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x5c, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x5c, 4) | inferred |
| 106 | 0x7e69bc | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x5c, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x5c, 4) | inferred |
| 107 | 0x7e69bc | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x5c, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x5c, 4) | inferred |
| 108 | 0x7e69bc | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x5c, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x5c, 4) | inferred |
| 109 | 0x7e69bc | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x5c, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x5c, 4) | inferred |
| 110 | 0x7e69bc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5c, 4) | inferred |
| 111 | 0x7e69bc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5c, 4) | inferred |
| 112 | 0x7e69c8 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 113 | 0x7e69c8 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x60, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x60, 4) | inferred |
| 114 | 0x7e69c8 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x60, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x60, 4) | inferred |
| 115 | 0x7e69c8 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x60, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x60, 4) | inferred |
| 116 | 0x7e69c8 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x60, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x60, 4) | inferred |
| 117 | 0x7e69c8 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x60, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x60, 4) | inferred |
| 118 | 0x7e69c8 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x60, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x60, 4) | inferred |
| 119 | 0x7e69c8 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x60, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x60, 4) | inferred |
| 120 | 0x7e69c8 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x60, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x60, 4) | inferred |
| 121 | 0x7e69c8 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x60, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x60, 4) | inferred |
| 122 | 0x7e69c8 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x60, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x60, 4) | inferred |
| 123 | 0x7e69c8 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x60, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x60, 4) | inferred |
| 124 | 0x7e69c8 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x60, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x60, 4) | inferred |
| 125 | 0x7e69c8 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x60, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x60, 4) | inferred |
| 126 | 0x7e69c8 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x60, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x60, 4) | inferred |
| 127 | 0x7e69c8 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x60, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x60, 4) | inferred |
| 128 | 0x7e69c8 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x60, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x60, 4) | inferred |
| 129 | 0x7e69c8 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x60, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x60, 4) | inferred |
| 130 | 0x7e69c8 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0x60, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0x60, 4) | inferred |
| 131 | 0x7e69c8 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x60, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x60, 4) | inferred |
| 132 | 0x7e69c8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x60, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x60, 4) | inferred |
| 133 | 0x7e69c8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x60, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x60, 4) | inferred |
| 134 | 0x7e69e0 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x7e69e8 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x7e69ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdfa920, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdfa920, 4) | inferred |
| 137 | 0x7e69ec | if ((unique, 0x2400, 1)) goto (ram, 0x7e6f7c, 1) |  | (ram, 0x7e6f7c, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x7e6a28 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x7e6a3c | (unique, 0x100001b9, 4) = copy((const, 0x0, 4)) | (unique, 0x100001b9, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x7e6a44 | (unique, 0x100001b5, 4) = copy((const, 0x0, 4)) | (unique, 0x100001b5, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x7e6a48 | (unique, 0x100001bd, 4) = copy((const, 0x0, 4)) | (unique, 0x100001bd, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x7e6a50 | branch((ram, 0x7e6a58, 1)) |  | (ram, 0x7e6a58, 1) | inferred |
| 143 | 0x7e6a58 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x7e6a58 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x100001b5, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100001b5, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 145 | 0x7e6a58 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x100001b9, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100001b9, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 146 | 0x7e6a58 | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x100001bd, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100001bd, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 147 | 0x7e6a58 | (ram, 0x98ed00, 4) = phi((ram, 0x98ed00, 4), (ram, 0x98ed00, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (ram, 0x98ed00, 4) | inferred |
| 148 | 0x7e6a58 | (ram, 0x98ed04, 4) = phi((ram, 0x98ed04, 4), (ram, 0x98ed04, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (ram, 0x98ed04, 4) | inferred |
| 149 | 0x7e6a58 | (ram, 0x98ed08, 4) = phi((ram, 0x98ed08, 4), (ram, 0x98ed08, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (ram, 0x98ed08, 4) | inferred |
| 150 | 0x7e6a58 | (ram, 0x98ed0c, 4) = phi((ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4) | inferred |
| 151 | 0x7e6a58 | (ram, 0x98ed10, 4) = phi((ram, 0x98ed10, 4), (ram, 0x98ed10, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (ram, 0x98ed10, 4) | inferred |
| 152 | 0x7e6a58 | (ram, 0x98ed14, 4) = phi((ram, 0x98ed14, 4), (ram, 0x98ed14, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (ram, 0x98ed14, 4) | inferred |
| 153 | 0x7e6a58 | (ram, 0x98ed18, 4) = phi((ram, 0x98ed18, 4), (ram, 0x98ed18, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (ram, 0x98ed18, 4) | inferred |
| 154 | 0x7e6a58 | (ram, 0x98ed1c, 4) = phi((ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4) | inferred |
| 155 | 0x7e6a58 | (ram, 0x98ed20, 4) = phi((ram, 0x98ed20, 4), (ram, 0x98ed20, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (ram, 0x98ed20, 4) | inferred |
| 156 | 0x7e6a58 | (ram, 0x98ed24, 4) = phi((ram, 0x98ed24, 4), (ram, 0x98ed24, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (ram, 0x98ed24, 4) | inferred |
| 157 | 0x7e6a58 | (ram, 0x98ed28, 4) = phi((ram, 0x98ed28, 4), (ram, 0x98ed28, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (ram, 0x98ed28, 4) | inferred |
| 158 | 0x7e6a58 | (ram, 0x98ed2c, 4) = phi((ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4) | inferred |
| 159 | 0x7e6a58 | (ram, 0x98ed30, 8) = phi((ram, 0x98ed30, 8), (ram, 0x98ed30, 8)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (ram, 0x98ed30, 8) | inferred |
| 160 | 0x7e6a58 | (ram, 0x98ed38, 8) = phi((ram, 0x98ed38, 8), (ram, 0x98ed38, 8)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (ram, 0x98ed38, 8) | inferred |
| 161 | 0x7e6a58 | (ram, 0x98ed40, 2) = phi((ram, 0x98ed40, 2), (ram, 0x98ed40, 2)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (ram, 0x98ed40, 2) | inferred |
| 162 | 0x7e6a58 | (ram, 0x98ed42, 2) = phi((ram, 0x98ed42, 2), (ram, 0x98ed42, 2)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (ram, 0x98ed42, 2) | inferred |
| 163 | 0x7e6a58 | (ram, 0x98ed44, 2) = phi((ram, 0x98ed44, 2), (ram, 0x98ed44, 2)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (ram, 0x98ed44, 2) | inferred |
| 164 | 0x7e6a58 | (ram, 0x98ed46, 2) = phi((ram, 0x98ed46, 2), (ram, 0x98ed46, 2)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (ram, 0x98ed46, 2) | inferred |
| 165 | 0x7e6a58 | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | inferred |
| 166 | 0x7e6a58 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 167 | 0x7e6a58 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 168 | 0x7e6a5c | (unique, 0x5600, 1) = int_sless((const, 0xfd8, 4), (ram, 0xe206f8, 4)) | (unique, 0x5600, 1) | (const, 0xfd8, 4), (ram, 0xe206f8, 4) | inferred |
| 169 | 0x7e6a64 | (unique, 0x5600, 1) = int_sless((const, 0x7d8, 4), (ram, 0xe206fc, 4)) | (unique, 0x5600, 1) | (const, 0x7d8, 4), (ram, 0xe206fc, 4) | inferred |
| 170 | 0x7e6a68 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206f8, 4), (const, 0x0, 4) | inferred |
| 171 | 0x7e6a68 | if ((unique, 0x31500, 1)) goto (ram, 0x7e6ab0, 1) |  | (ram, 0x7e6ab0, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x7e6a70 | if ((unique, 0x100001a9, 1)) goto (ram, 0x7e6ab0, 1) |  | (ram, 0x7e6ab0, 1), (unique, 0x100001a9, 1) | inferred |
| 173 | 0x7e6a70 | (unique, 0x100001a9, 1) = bool_or((unique, 0x5600, 1), (unique, 0x5600, 1)) | (unique, 0x100001a9, 1) | (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 174 | 0x7e6a74 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 175 | 0x7e6a74 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0xd9, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0xd9, 4) | inferred |
| 176 | 0x7e6a74 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0xd9, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0xd9, 4) | inferred |
| 177 | 0x7e6a74 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0xd9, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0xd9, 4) | inferred |
| 178 | 0x7e6a74 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0xd9, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0xd9, 4) | inferred |
| 179 | 0x7e6a74 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0xd9, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0xd9, 4) | inferred |
| 180 | 0x7e6a74 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0xd9, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0xd9, 4) | inferred |
| 181 | 0x7e6a74 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0xd9, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0xd9, 4) | inferred |
| 182 | 0x7e6a74 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0xd9, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0xd9, 4) | inferred |
| 183 | 0x7e6a74 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0xd9, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0xd9, 4) | inferred |
| 184 | 0x7e6a74 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0xd9, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0xd9, 4) | inferred |
| 185 | 0x7e6a74 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0xd9, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0xd9, 4) | inferred |
| 186 | 0x7e6a74 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0xd9, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0xd9, 4) | inferred |
| 187 | 0x7e6a74 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0xd9, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0xd9, 4) | inferred |
| 188 | 0x7e6a74 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0xd9, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0xd9, 4) | inferred |
| 189 | 0x7e6a74 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0xd9, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0xd9, 4) | inferred |
| 190 | 0x7e6a74 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0xd9, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0xd9, 4) | inferred |
| 191 | 0x7e6a74 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0xd9, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0xd9, 4) | inferred |
| 192 | 0x7e6a74 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0xd9, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0xd9, 4) | inferred |
| 193 | 0x7e6a74 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xd9, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xd9, 4) | inferred |
| 194 | 0x7e6a74 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xd9, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xd9, 4) | inferred |
| 195 | 0x7e6a74 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xd9, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xd9, 4) | inferred |
| 196 | 0x7e6a8c | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100010c9, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100010c9, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 197 | 0x7e6a8c | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0xe3, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0xe3, 4) | inferred |
| 198 | 0x7e6a8c | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0xe3, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0xe3, 4) | inferred |
| 199 | 0x7e6a8c | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0xe3, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0xe3, 4) | inferred |
| 200 | 0x7e6a8c | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0xe3, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0xe3, 4) | inferred |
| 201 | 0x7e6a8c | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0xe3, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0xe3, 4) | inferred |
| 202 | 0x7e6a8c | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0xe3, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0xe3, 4) | inferred |
| 203 | 0x7e6a8c | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0xe3, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0xe3, 4) | inferred |
| 204 | 0x7e6a8c | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0xe3, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0xe3, 4) | inferred |
| 205 | 0x7e6a8c | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0xe3, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0xe3, 4) | inferred |
| 206 | 0x7e6a8c | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0xe3, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0xe3, 4) | inferred |
| 207 | 0x7e6a8c | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0xe3, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0xe3, 4) | inferred |
| 208 | 0x7e6a8c | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0xe3, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0xe3, 4) | inferred |
| 209 | 0x7e6a8c | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0xe3, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0xe3, 4) | inferred |
| 210 | 0x7e6a8c | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0xe3, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0xe3, 4) | inferred |
| 211 | 0x7e6a8c | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0xe3, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0xe3, 4) | inferred |
| 212 | 0x7e6a8c | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0xe3, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0xe3, 4) | inferred |
| 213 | 0x7e6a8c | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0xe3, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0xe3, 4) | inferred |
| 214 | 0x7e6a8c | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0xe3, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0xe3, 4) | inferred |
| 215 | 0x7e6a8c | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xe3, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xe3, 4) | inferred |
| 216 | 0x7e6a8c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe3, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe3, 4) | inferred |
| 217 | 0x7e6a8c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe3, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe3, 4) | inferred |
| 218 | 0x7e6a8c | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 219 | 0x7e6a8c | (unique, 0x100010c9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 4)) | (unique, 0x100010c9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 4) | inferred |
| 220 | 0x7e6a90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7e6a90 | if ((unique, 0x31600, 1)) goto (ram, 0x7e6aa8, 1) |  | (ram, 0x7e6aa8, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x7e6aa0 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000479, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000479, 8), (ram,... | inferred |
| 223 | 0x7e6aa0 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0xee, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0xee, 4) | inferred |
| 224 | 0x7e6aa0 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0xee, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0xee, 4) | inferred |
| 225 | 0x7e6aa0 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0xee, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0xee, 4) | inferred |
| 226 | 0x7e6aa0 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0xee, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0xee, 4) | inferred |
| 227 | 0x7e6aa0 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0xee, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0xee, 4) | inferred |
| 228 | 0x7e6aa0 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0xee, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0xee, 4) | inferred |
| 229 | 0x7e6aa0 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0xee, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0xee, 4) | inferred |
| 230 | 0x7e6aa0 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0xee, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0xee, 4) | inferred |
| 231 | 0x7e6aa0 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0xee, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0xee, 4) | inferred |
| 232 | 0x7e6aa0 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0xee, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0xee, 4) | inferred |
| 233 | 0x7e6aa0 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0xee, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0xee, 4) | inferred |
| 234 | 0x7e6aa0 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0xee, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0xee, 4) | inferred |
| 235 | 0x7e6aa0 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0xee, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0xee, 4) | inferred |
| 236 | 0x7e6aa0 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0xee, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0xee, 4) | inferred |
| 237 | 0x7e6aa0 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0xee, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0xee, 4) | inferred |
| 238 | 0x7e6aa0 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0xee, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0xee, 4) | inferred |
| 239 | 0x7e6aa0 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0xee, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0xee, 4) | inferred |
| 240 | 0x7e6aa0 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0xee, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0xee, 4) | inferred |
| 241 | 0x7e6aa0 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xee, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xee, 4) | inferred |
| 242 | 0x7e6aa0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xee, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xee, 4) | inferred |
| 243 | 0x7e6aa0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xee, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xee, 4) | inferred |
| 244 | 0x7e6aa0 | (unique, 0x10000479, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000479, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 245 | 0x7e6aa4 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 246 | 0x7e6aa4 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0xf0, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0xf0, 4) | inferred |
| 247 | 0x7e6aa4 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0xf0, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0xf0, 4) | inferred |
| 248 | 0x7e6aa4 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0xf0, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0xf0, 4) | inferred |
| 249 | 0x7e6aa4 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0xf0, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0xf0, 4) | inferred |
| 250 | 0x7e6aa4 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0xf0, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0xf0, 4) | inferred |
| 251 | 0x7e6aa4 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0xf0, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0xf0, 4) | inferred |
| 252 | 0x7e6aa4 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0xf0, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0xf0, 4) | inferred |
| 253 | 0x7e6aa4 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0xf0, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0xf0, 4) | inferred |
| 254 | 0x7e6aa4 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0xf0, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0xf0, 4) | inferred |
| 255 | 0x7e6aa4 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0xf0, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0xf0, 4) | inferred |
| 256 | 0x7e6aa4 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0xf0, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0xf0, 4) | inferred |
| 257 | 0x7e6aa4 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0xf0, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0xf0, 4) | inferred |
| 258 | 0x7e6aa4 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0xf0, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0xf0, 4) | inferred |
| 259 | 0x7e6aa4 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0xf0, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0xf0, 4) | inferred |
| 260 | 0x7e6aa4 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0xf0, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0xf0, 4) | inferred |
| 261 | 0x7e6aa4 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0xf0, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0xf0, 4) | inferred |
| 262 | 0x7e6aa4 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0xf0, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0xf0, 4) | inferred |
| 263 | 0x7e6aa4 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0xf0, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0xf0, 4) | inferred |
| 264 | 0x7e6aa4 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xf0, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xf0, 4) | inferred |
| 265 | 0x7e6aa4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf0, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf0, 4) | inferred |
| 266 | 0x7e6aa4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf0, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf0, 4) | inferred |
| 267 | 0x7e6aa8 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x7e6aa8 | (ram, 0x98ed00, 4) = phi((ram, 0x98ed00, 4), (ram, 0x98ed00, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (ram, 0x98ed00, 4) | inferred |
| 269 | 0x7e6aa8 | (ram, 0x98ed04, 4) = phi((ram, 0x98ed04, 4), (ram, 0x98ed04, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (ram, 0x98ed04, 4) | inferred |
| 270 | 0x7e6aa8 | (ram, 0x98ed08, 4) = phi((ram, 0x98ed08, 4), (ram, 0x98ed08, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (ram, 0x98ed08, 4) | inferred |
| 271 | 0x7e6aa8 | (ram, 0x98ed0c, 4) = phi((ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4) | inferred |
| 272 | 0x7e6aa8 | (ram, 0x98ed10, 4) = phi((ram, 0x98ed10, 4), (ram, 0x98ed10, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (ram, 0x98ed10, 4) | inferred |
| 273 | 0x7e6aa8 | (ram, 0x98ed14, 4) = phi((ram, 0x98ed14, 4), (ram, 0x98ed14, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (ram, 0x98ed14, 4) | inferred |
| 274 | 0x7e6aa8 | (ram, 0x98ed18, 4) = phi((ram, 0x98ed18, 4), (ram, 0x98ed18, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (ram, 0x98ed18, 4) | inferred |
| 275 | 0x7e6aa8 | (ram, 0x98ed1c, 4) = phi((ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4) | inferred |
| 276 | 0x7e6aa8 | (ram, 0x98ed20, 4) = phi((ram, 0x98ed20, 4), (ram, 0x98ed20, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (ram, 0x98ed20, 4) | inferred |
| 277 | 0x7e6aa8 | (ram, 0x98ed24, 4) = phi((ram, 0x98ed24, 4), (ram, 0x98ed24, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (ram, 0x98ed24, 4) | inferred |
| 278 | 0x7e6aa8 | (ram, 0x98ed28, 4) = phi((ram, 0x98ed28, 4), (ram, 0x98ed28, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (ram, 0x98ed28, 4) | inferred |
| 279 | 0x7e6aa8 | (ram, 0x98ed2c, 4) = phi((ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4) | inferred |
| 280 | 0x7e6aa8 | (ram, 0x98ed30, 8) = phi((ram, 0x98ed30, 8), (ram, 0x98ed30, 8)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (ram, 0x98ed30, 8) | inferred |
| 281 | 0x7e6aa8 | (ram, 0x98ed38, 8) = phi((ram, 0x98ed38, 8), (ram, 0x98ed38, 8)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (ram, 0x98ed38, 8) | inferred |
| 282 | 0x7e6aa8 | (ram, 0x98ed40, 2) = phi((ram, 0x98ed40, 2), (ram, 0x98ed40, 2)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (ram, 0x98ed40, 2) | inferred |
| 283 | 0x7e6aa8 | (ram, 0x98ed42, 2) = phi((ram, 0x98ed42, 2), (ram, 0x98ed42, 2)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (ram, 0x98ed42, 2) | inferred |
| 284 | 0x7e6aa8 | (ram, 0x98ed44, 2) = phi((ram, 0x98ed44, 2), (ram, 0x98ed44, 2)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (ram, 0x98ed44, 2) | inferred |
| 285 | 0x7e6aa8 | (ram, 0x98ed46, 2) = phi((ram, 0x98ed46, 2), (ram, 0x98ed46, 2)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (ram, 0x98ed46, 2) | inferred |
| 286 | 0x7e6aa8 | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | inferred |
| 287 | 0x7e6aac | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x7e6ab0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 289 | 0x7e6ab0 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0xf8, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0xf8, 4) | inferred |
| 290 | 0x7e6ab0 | (ram, 0x98ed00, 4) = phi((ram, 0x98ed00, 4), (ram, 0x98ed00, 4), (ram, 0x98ed00, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (ram, 0x98ed00, 4), (ram, 0x98ed00, 4) | inferred |
| 291 | 0x7e6ab0 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0xf8, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0xf8, 4) | inferred |
| 292 | 0x7e6ab0 | (ram, 0x98ed04, 4) = phi((ram, 0x98ed04, 4), (ram, 0x98ed04, 4), (ram, 0x98ed04, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (ram, 0x98ed04, 4), (ram, 0x98ed04, 4) | inferred |
| 293 | 0x7e6ab0 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0xf8, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0xf8, 4) | inferred |
| 294 | 0x7e6ab0 | (ram, 0x98ed08, 4) = phi((ram, 0x98ed08, 4), (ram, 0x98ed08, 4), (ram, 0x98ed08, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (ram, 0x98ed08, 4), (ram, 0x98ed08, 4) | inferred |
| 295 | 0x7e6ab0 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0xf8, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0xf8, 4) | inferred |
| 296 | 0x7e6ab0 | (ram, 0x98ed0c, 4) = phi((ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4) | inferred |
| 297 | 0x7e6ab0 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0xf8, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0xf8, 4) | inferred |
| 298 | 0x7e6ab0 | (ram, 0x98ed10, 4) = phi((ram, 0x98ed10, 4), (ram, 0x98ed10, 4), (ram, 0x98ed10, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (ram, 0x98ed10, 4), (ram, 0x98ed10, 4) | inferred |
| 299 | 0x7e6ab0 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0xf8, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0xf8, 4) | inferred |
| 300 | 0x7e6ab0 | (ram, 0x98ed14, 4) = phi((ram, 0x98ed14, 4), (ram, 0x98ed14, 4), (ram, 0x98ed14, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (ram, 0x98ed14, 4), (ram, 0x98ed14, 4) | inferred |
| 301 | 0x7e6ab0 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0xf8, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0xf8, 4) | inferred |
| 302 | 0x7e6ab0 | (ram, 0x98ed18, 4) = phi((ram, 0x98ed18, 4), (ram, 0x98ed18, 4), (ram, 0x98ed18, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (ram, 0x98ed18, 4), (ram, 0x98ed18, 4) | inferred |
| 303 | 0x7e6ab0 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0xf8, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0xf8, 4) | inferred |
| 304 | 0x7e6ab0 | (ram, 0x98ed1c, 4) = phi((ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4) | inferred |
| 305 | 0x7e6ab0 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0xf8, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0xf8, 4) | inferred |
| 306 | 0x7e6ab0 | (ram, 0x98ed20, 4) = phi((ram, 0x98ed20, 4), (ram, 0x98ed20, 4), (ram, 0x98ed20, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (ram, 0x98ed20, 4), (ram, 0x98ed20, 4) | inferred |
| 307 | 0x7e6ab0 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0xf8, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0xf8, 4) | inferred |
| 308 | 0x7e6ab0 | (ram, 0x98ed24, 4) = phi((ram, 0x98ed24, 4), (ram, 0x98ed24, 4), (ram, 0x98ed24, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (ram, 0x98ed24, 4), (ram, 0x98ed24, 4) | inferred |
| 309 | 0x7e6ab0 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0xf8, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0xf8, 4) | inferred |
| 310 | 0x7e6ab0 | (ram, 0x98ed28, 4) = phi((ram, 0x98ed28, 4), (ram, 0x98ed28, 4), (ram, 0x98ed28, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (ram, 0x98ed28, 4), (ram, 0x98ed28, 4) | inferred |
| 311 | 0x7e6ab0 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0xf8, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0xf8, 4) | inferred |
| 312 | 0x7e6ab0 | (ram, 0x98ed2c, 4) = phi((ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4) | inferred |
| 313 | 0x7e6ab0 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0xf8, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0xf8, 4) | inferred |
| 314 | 0x7e6ab0 | (ram, 0x98ed30, 8) = phi((ram, 0x98ed30, 8), (ram, 0x98ed30, 8), (ram, 0x98ed30, 8)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (ram, 0x98ed30, 8), (ram, 0x98ed30, 8) | inferred |
| 315 | 0x7e6ab0 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0xf8, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0xf8, 4) | inferred |
| 316 | 0x7e6ab0 | (ram, 0x98ed38, 8) = phi((ram, 0x98ed38, 8), (ram, 0x98ed38, 8), (ram, 0x98ed38, 8)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (ram, 0x98ed38, 8), (ram, 0x98ed38, 8) | inferred |
| 317 | 0x7e6ab0 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0xf8, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0xf8, 4) | inferred |
| 318 | 0x7e6ab0 | (ram, 0x98ed40, 2) = phi((ram, 0x98ed40, 2), (ram, 0x98ed40, 2), (ram, 0x98ed40, 2)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (ram, 0x98ed40, 2), (ram, 0x98ed40, 2) | inferred |
| 319 | 0x7e6ab0 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0xf8, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0xf8, 4) | inferred |
| 320 | 0x7e6ab0 | (ram, 0x98ed42, 2) = phi((ram, 0x98ed42, 2), (ram, 0x98ed42, 2), (ram, 0x98ed42, 2)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (ram, 0x98ed42, 2), (ram, 0x98ed42, 2) | inferred |
| 321 | 0x7e6ab0 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0xf8, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0xf8, 4) | inferred |
| 322 | 0x7e6ab0 | (ram, 0x98ed44, 2) = phi((ram, 0x98ed44, 2), (ram, 0x98ed44, 2), (ram, 0x98ed44, 2)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (ram, 0x98ed44, 2), (ram, 0x98ed44, 2) | inferred |
| 323 | 0x7e6ab0 | (ram, 0x98ed46, 2) = indirect((ram, 0x98ed46, 2), (const, 0xf8, 4)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (const, 0xf8, 4) | inferred |
| 324 | 0x7e6ab0 | (ram, 0x98ed46, 2) = phi((ram, 0x98ed46, 2), (ram, 0x98ed46, 2), (ram, 0x98ed46, 2)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (ram, 0x98ed46, 2), (ram, 0x98ed46, 2) | inferred |
| 325 | 0x7e6ab0 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0xf8, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0xf8, 4) | inferred |
| 326 | 0x7e6ab0 | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | inferred |
| 327 | 0x7e6ab0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf8, 4) | inferred |
| 328 | 0x7e6ab0 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 329 | 0x7e6ab0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf8, 4) | inferred |
| 330 | 0x7e6ab0 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 331 | 0x7e6ab0 | (unique, 0x100010c1, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x100010c1, 4) | (ram, 0xe206fc, 4) | inferred |
| 332 | 0x7e6ab4 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 333 | 0x7e6ab4 | (register, 0x4040, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x100001c1, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 334 | 0x7e6ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x7e6ab8 | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 336 | 0x7e6ab8 | (unique, 0x100007d1, 8) = ptradd((unique, 0x100002d9, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100002d9, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 337 | 0x7e6ab8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d1, 8), (const, 0x34, 8) | inferred |
| 338 | 0x7e6ac0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 339 | 0x7e6ac0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e6b38, 1) |  | (ram, 0x7e6b38, 1), (unique, 0x1d00, 1) | inferred |
| 340 | 0x7e6ac0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 341 | 0x7e6ac4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 342 | 0x7e6ac8 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 343 | 0x7e6ac8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 344 | 0x7e6ac8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 345 | 0x7e6acc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 346 | 0x7e6ad4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2002, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2002, 4) | inferred |
| 347 | 0x7e6ad8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 348 | 0x7e6adc | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 349 | 0x7e6adc | if ((unique, 0x31300, 1)) goto (ram, 0x7e6b08, 1) |  | (ram, 0x7e6b08, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x7e6ae4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x4004, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x4004, 4) | inferred |
| 351 | 0x7e6ae8 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 352 | 0x7e6ae8 | if ((unique, 0x31300, 1)) goto (ram, 0x7e6b1c, 1) |  | (ram, 0x7e6b1c, 1), (unique, 0x31300, 1) | inferred |
| 353 | 0x7e6af0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x8008, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x8008, 4) | inferred |
| 354 | 0x7e6af4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 355 | 0x7e6af4 | if ((unique, 0x31500, 1)) goto (ram, 0x7e6b38, 1) |  | (ram, 0x7e6b38, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x7e6af8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 357 | 0x7e6b04 | branch((ram, 0x7e6b30, 1)) |  | (ram, 0x7e6b30, 1) | inferred |
| 358 | 0x7e6b08 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 359 | 0x7e6b10 | (stack, 0xffffffffffffff44, 4) = copy((const, 0xff, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0xff, 4) | inferred |
| 360 | 0x7e6b18 | branch((ram, 0x7e6b38, 1)) |  | (ram, 0x7e6b38, 1) | inferred |
| 361 | 0x7e6b18 | (unique, 0x100010c5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100010c5, 4) | (register, 0x4050, 4) | inferred |
| 362 | 0x7e6b2c | (register, 0x4050, 4) = copy((const, 0x80, 4)) | (register, 0x4050, 4) | (const, 0x80, 4) | inferred |
| 363 | 0x7e6b30 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 364 | 0x7e6b30 | (stack, 0xffffffffffffff48, 4) = copy((const, 0xff, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0xff, 4) | inferred |
| 365 | 0x7e6b30 | (stack, 0xffffffffffffff4c, 4) = trunc((register, 0x5000, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x7e6b38 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (register, 0x4050, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (re... | inferred |
| 367 | 0x7e6b38 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (register, 0x4050, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 368 | 0x7e6b38 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (unique, 0x100010c5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 369 | 0x7e6b3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x7e6b3c | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 371 | 0x7e6b3c | (unique, 0x100007e1, 8) = ptradd((unique, 0x100002c9, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100007e1, 8) | (unique, 0x100002c9, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 372 | 0x7e6b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e1, 8), (const, 0x30, 8) | inferred |
| 373 | 0x7e6b40 | (register, 0x100, 1) = float_lessequal((const, 0x42340000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42340000, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x7e6b44 | if ((register, 0x100, 1)) goto (ram, 0x7e6b50, 1) |  | (ram, 0x7e6b50, 1), (register, 0x100, 1) | inferred |
| 375 | 0x7e6b48 | (register, 0x4050, 4) = copy((const, 0xff, 4)) | (register, 0x4050, 4) | (const, 0xff, 4) | inferred |
| 376 | 0x7e6b4c | branch((ram, 0x7e6b70, 1)) |  | (ram, 0x7e6b70, 1) | inferred |
| 377 | 0x7e6b5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2340000, 4) | inferred |
| 378 | 0x7e6b64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbd888889, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbd888889, 4) | inferred |
| 379 | 0x7e6b68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 380 | 0x7e6b68 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x437f0000, 4) | inferred |
| 381 | 0x7e6b6c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 382 | 0x7e6b70 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 383 | 0x7e6b70 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 384 | 0x7e6b74 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 385 | 0x7e6b78 | if ((register, 0x105, 1)) goto (ram, 0x7e6d30, 1) |  | (ram, 0x7e6d30, 1), (register, 0x105, 1) | inferred |
| 386 | 0x7e6b78 | (unique, 0x1000015b, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x1000015b, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 387 | 0x7e6b7c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xd, 4) | exact |
| 388 | 0x7e6b80 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 389 | 0x7e6b84 | if ((register, 0x105, 1)) goto (ram, 0x7e6f30, 1) |  | (ram, 0x7e6f30, 1), (register, 0x105, 1) | inferred |
| 390 | 0x7e6b88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001053, 8) | exact |
| 391 | 0x7e6b88 | (unique, 0x10000b53, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b53, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7e6b88 | (unique, 0x10000ee3, 8) = ptrsub((unique, 0x10000b53, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (unique, 0x10000b53, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7e6b88 | (unique, 0x10001053, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0x0, 8)) | (unique, 0x10001053, 8) | (unique, 0x10000ee3, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7e6b9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x7e6b9c | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 396 | 0x7e6b9c | (unique, 0x100007f1, 8) = ptradd((unique, 0x10000249, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000249, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 397 | 0x7e6b9c | (unique, 0x100007f9, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0xc, 8)) | (unique, 0x100007f9, 8) | (unique, 0x100007f1, 8), (const, 0xc, 8) | inferred |
| 398 | 0x7e6b9c | (unique, 0x10000b5b, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x0, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x100007f9, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7e6b9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b5b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b5b, 8), (const, 0x8, 8) | inferred |
| 400 | 0x7e6ba4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x7e6ba4 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 402 | 0x7e6ba4 | (unique, 0x10000809, 8) = ptradd((unique, 0x10000229, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000229, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 403 | 0x7e6ba4 | (unique, 0x10000811, 8) = ptrsub((unique, 0x10000809, 8), (const, 0xc, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000809, 8), (const, 0xc, 8) | inferred |
| 404 | 0x7e6ba4 | (unique, 0x10000b6b, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x0, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x10000811, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7e6ba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6b, 8), (const, 0x4, 8) | inferred |
| 406 | 0x7e6ba8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 407 | 0x7e6ba8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 408 | 0x7e6ba8 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 409 | 0x7e6ba8 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 410 | 0x7e6ba8 | (unique, 0x10000821, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000821, 8) | (unique, 0x100001c9, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 411 | 0x7e6ba8 | (unique, 0x10000829, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7e6ba8 | (unique, 0x10000839, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000839, 8) | (unique, 0x100001e9, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 413 | 0x7e6ba8 | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7e6ba8 | (unique, 0x10000b7b, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 8)) | (unique, 0x10000b7b, 8) | (unique, 0x10000829, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7e6ba8 | (unique, 0x10000b8b, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7e6ba8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b7b, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b7b, 8), (const, 0x4, 8) | inferred |
| 417 | 0x7e6ba8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b8b, 8), (const, 0x8, 8) | inferred |
| 418 | 0x7e6bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f0b, 8) | exact |
| 419 | 0x7e6bb0 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 420 | 0x7e6bb0 | (unique, 0x10000851, 8) = ptradd((unique, 0x10000269, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000269, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 421 | 0x7e6bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000851, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000851, 8), (const, 0x18, 8) | inferred |
| 422 | 0x7e6bb0 | (unique, 0x10000b9b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b9b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7e6bb0 | (unique, 0x10000f0b, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0x0, 8)) | (unique, 0x10000f0b, 8) | (unique, 0x10000b9b, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7e6bb4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 425 | 0x7e6bb4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 426 | 0x7e6bb4 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 427 | 0x7e6bb4 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 428 | 0x7e6bb4 | (unique, 0x10000861, 8) = ptradd((unique, 0x10000289, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000289, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 429 | 0x7e6bb4 | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x18, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x18, 8) | inferred |
| 430 | 0x7e6bb4 | (unique, 0x10000879, 8) = ptradd((unique, 0x100002a9, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000879, 8) | (unique, 0x100002a9, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 431 | 0x7e6bb4 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x18, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x18, 8) | inferred |
| 432 | 0x7e6bb4 | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7e6bb4 | (unique, 0x10000bb3, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7e6bb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ba3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ba3, 8), (const, 0x4, 8) | inferred |
| 435 | 0x7e6bb4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000bb3, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000bb3, 8), (const, 0x8, 8) | inferred |
| 436 | 0x7e6bb8 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff4c, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xff, 4) | inferred |
| 437 | 0x7e6bbc | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 438 | 0x7e6bc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f23, 8) | exact |
| 439 | 0x7e6bc4 | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 440 | 0x7e6bc4 | (unique, 0x10000891, 8) = ptradd((unique, 0x10000209, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000209, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 441 | 0x7e6bc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000891, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000891, 8), (const, 0xc, 8) | inferred |
| 442 | 0x7e6bc4 | (unique, 0x10000bc3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bc3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7e6bc4 | (unique, 0x10000f23, 8) = ptrsub((unique, 0x10000bc3, 8), (const, 0x0, 8)) | (unique, 0x10000f23, 8) | (unique, 0x10000bc3, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7e6bd0 | (register, 0x40d0, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x40d0, 8) | (ram, 0xe206fc, 4) | inferred |
| 445 | 0x7e6bd8 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff44, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xff, 4) | inferred |
| 446 | 0x7e6bdc | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 447 | 0x7e6bdc | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 448 | 0x7e6bec | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 449 | 0x7e6bfc | (unique, 0x27d00, 4) = int_or((unique, 0x28800, 4), (unique, 0x10000193, 4)) | (unique, 0x27d00, 4) | (unique, 0x28800, 4), (unique, 0x10000193, 4) | inferred |
| 450 | 0x7e6bfc | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x100000ed, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x100000ed, 4) | inferred |
| 451 | 0x7e6bfc | (unique, 0x100000ed, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x100000ed, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 452 | 0x7e6bfc | (unique, 0x10000193, 4) = int_and((stack, 0xffffffffffffff48, 4), (const, 0xff, 4)) | (unique, 0x10000193, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xff, 4) | inferred |
| 453 | 0x7e6c00 | (unique, 0x100002f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002f1, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 454 | 0x7e6c00 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7e6c00 | (register, 0x40e0, 8) = ptradd((unique, 0x100005e1, 8), (register, 0x40d0, 8), (const, 0x24, 8)) | (register, 0x40e0, 8) | (unique, 0x100005e1, 8), (register, 0x40d0, 8), (const, 0x24, 8) | inferred |
| 456 | 0x7e6c04 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x7e6c04 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 458 | 0x7e6c04 | (ram, 0x98ed00, 4) = phi((ram, 0x98ed00, 4), (ram, 0x98ed00, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (ram, 0x98ed00, 4) | inferred |
| 459 | 0x7e6c04 | (ram, 0x98ed04, 4) = phi((ram, 0x98ed04, 4), (ram, 0x98ed04, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (ram, 0x98ed04, 4) | inferred |
| 460 | 0x7e6c04 | (ram, 0x98ed08, 4) = phi((ram, 0x98ed08, 4), (ram, 0x98ed08, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (ram, 0x98ed08, 4) | inferred |
| 461 | 0x7e6c04 | (ram, 0x98ed0c, 4) = phi((ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (ram, 0x98ed0c, 4) | inferred |
| 462 | 0x7e6c04 | (ram, 0x98ed10, 4) = phi((ram, 0x98ed10, 4), (ram, 0x98ed10, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (ram, 0x98ed10, 4) | inferred |
| 463 | 0x7e6c04 | (ram, 0x98ed14, 4) = phi((ram, 0x98ed14, 4), (ram, 0x98ed14, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (ram, 0x98ed14, 4) | inferred |
| 464 | 0x7e6c04 | (ram, 0x98ed18, 4) = phi((ram, 0x98ed18, 4), (ram, 0x98ed18, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (ram, 0x98ed18, 4) | inferred |
| 465 | 0x7e6c04 | (ram, 0x98ed1c, 4) = phi((ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (ram, 0x98ed1c, 4) | inferred |
| 466 | 0x7e6c04 | (ram, 0x98ed20, 4) = phi((ram, 0x98ed20, 4), (ram, 0x98ed20, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (ram, 0x98ed20, 4) | inferred |
| 467 | 0x7e6c04 | (ram, 0x98ed24, 4) = phi((ram, 0x98ed24, 4), (ram, 0x98ed24, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (ram, 0x98ed24, 4) | inferred |
| 468 | 0x7e6c04 | (ram, 0x98ed28, 4) = phi((ram, 0x98ed28, 4), (ram, 0x98ed28, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (ram, 0x98ed28, 4) | inferred |
| 469 | 0x7e6c04 | (ram, 0x98ed2c, 4) = phi((ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (ram, 0x98ed2c, 4) | inferred |
| 470 | 0x7e6c04 | (ram, 0x98ed30, 8) = phi((ram, 0x98ed30, 8), (ram, 0x98ed30, 8)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (ram, 0x98ed30, 8) | inferred |
| 471 | 0x7e6c04 | (ram, 0x98ed38, 8) = phi((ram, 0x98ed38, 8), (ram, 0x98ed38, 8)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (ram, 0x98ed38, 8) | inferred |
| 472 | 0x7e6c04 | (ram, 0x98ed40, 2) = phi((ram, 0x98ed40, 2), (ram, 0x98ed40, 2)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (ram, 0x98ed40, 2) | inferred |
| 473 | 0x7e6c04 | (ram, 0x98ed42, 2) = phi((ram, 0x98ed42, 2), (ram, 0x98ed42, 2)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (ram, 0x98ed42, 2) | inferred |
| 474 | 0x7e6c04 | (ram, 0x98ed44, 2) = phi((ram, 0x98ed44, 2), (ram, 0x98ed44, 2)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (ram, 0x98ed44, 2) | inferred |
| 475 | 0x7e6c04 | (ram, 0x98ed46, 2) = phi((ram, 0x98ed46, 2), (ram, 0x98ed46, 2)) | (ram, 0x98ed46, 2) | (ram, 0x98ed46, 2), (ram, 0x98ed46, 2) | inferred |
| 476 | 0x7e6c04 | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4) | inferred |
| 477 | 0x7e6c04 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 478 | 0x7e6c04 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 479 | 0x7e6c08 | (register, 0x5020, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5020, 4) | (register, 0x40d8, 4) | inferred |
| 480 | 0x7e6c08 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 481 | 0x7e6c0c | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f490fdb, 4) | inferred |
| 482 | 0x7e6c14 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 483 | 0x7e6c14 | (ram, 0x98ed00, 4) = indirect((ram, 0x98ed00, 4), (const, 0x20a, 4)) | (ram, 0x98ed00, 4) | (ram, 0x98ed00, 4), (const, 0x20a, 4) | inferred |
| 484 | 0x7e6c14 | (ram, 0x98ed04, 4) = indirect((ram, 0x98ed04, 4), (const, 0x20a, 4)) | (ram, 0x98ed04, 4) | (ram, 0x98ed04, 4), (const, 0x20a, 4) | inferred |
| 485 | 0x7e6c14 | (ram, 0x98ed08, 4) = indirect((ram, 0x98ed08, 4), (const, 0x20a, 4)) | (ram, 0x98ed08, 4) | (ram, 0x98ed08, 4), (const, 0x20a, 4) | inferred |
| 486 | 0x7e6c14 | (ram, 0x98ed0c, 4) = indirect((ram, 0x98ed0c, 4), (const, 0x20a, 4)) | (ram, 0x98ed0c, 4) | (ram, 0x98ed0c, 4), (const, 0x20a, 4) | inferred |
| 487 | 0x7e6c14 | (ram, 0x98ed10, 4) = indirect((ram, 0x98ed10, 4), (const, 0x20a, 4)) | (ram, 0x98ed10, 4) | (ram, 0x98ed10, 4), (const, 0x20a, 4) | inferred |
| 488 | 0x7e6c14 | (ram, 0x98ed14, 4) = indirect((ram, 0x98ed14, 4), (const, 0x20a, 4)) | (ram, 0x98ed14, 4) | (ram, 0x98ed14, 4), (const, 0x20a, 4) | inferred |
| 489 | 0x7e6c14 | (ram, 0x98ed18, 4) = indirect((ram, 0x98ed18, 4), (const, 0x20a, 4)) | (ram, 0x98ed18, 4) | (ram, 0x98ed18, 4), (const, 0x20a, 4) | inferred |
| 490 | 0x7e6c14 | (ram, 0x98ed1c, 4) = indirect((ram, 0x98ed1c, 4), (const, 0x20a, 4)) | (ram, 0x98ed1c, 4) | (ram, 0x98ed1c, 4), (const, 0x20a, 4) | inferred |
| 491 | 0x7e6c14 | (ram, 0x98ed20, 4) = indirect((ram, 0x98ed20, 4), (const, 0x20a, 4)) | (ram, 0x98ed20, 4) | (ram, 0x98ed20, 4), (const, 0x20a, 4) | inferred |
| 492 | 0x7e6c14 | (ram, 0x98ed24, 4) = indirect((ram, 0x98ed24, 4), (const, 0x20a, 4)) | (ram, 0x98ed24, 4) | (ram, 0x98ed24, 4), (const, 0x20a, 4) | inferred |
| 493 | 0x7e6c14 | (ram, 0x98ed28, 4) = indirect((ram, 0x98ed28, 4), (const, 0x20a, 4)) | (ram, 0x98ed28, 4) | (ram, 0x98ed28, 4), (const, 0x20a, 4) | inferred |
| 494 | 0x7e6c14 | (ram, 0x98ed2c, 4) = indirect((ram, 0x98ed2c, 4), (const, 0x20a, 4)) | (ram, 0x98ed2c, 4) | (ram, 0x98ed2c, 4), (const, 0x20a, 4) | inferred |
| 495 | 0x7e6c14 | (ram, 0x98ed30, 8) = indirect((ram, 0x98ed30, 8), (const, 0x20a, 4)) | (ram, 0x98ed30, 8) | (ram, 0x98ed30, 8), (const, 0x20a, 4) | inferred |
| 496 | 0x7e6c14 | (ram, 0x98ed38, 8) = indirect((ram, 0x98ed38, 8), (const, 0x20a, 4)) | (ram, 0x98ed38, 8) | (ram, 0x98ed38, 8), (const, 0x20a, 4) | inferred |
| 497 | 0x7e6c14 | (ram, 0x98ed40, 2) = indirect((ram, 0x98ed40, 2), (const, 0x20a, 4)) | (ram, 0x98ed40, 2) | (ram, 0x98ed40, 2), (const, 0x20a, 4) | inferred |
| 498 | 0x7e6c14 | (ram, 0x98ed42, 2) = indirect((ram, 0x98ed42, 2), (const, 0x20a, 4)) | (ram, 0x98ed42, 2) | (ram, 0x98ed42, 2), (const, 0x20a, 4) | inferred |
| 499 | 0x7e6c14 | (ram, 0x98ed44, 2) = indirect((ram, 0x98ed44, 2), (const, 0x20a, 4)) | (ram, 0x98ed44, 2) | (ram, 0x98ed44, 2), (const, 0x20a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6940\n0x7e697c"]
    BB1["Block 1\n0x7e6980\n0x7e69ec"]
    BB2["Block 2\n0x7e69f0\n0x7e6a50"]
    BB3["Block 3\n0x7e6a58\n0x7e6a68"]
    BB4["Block 4\n0x7e6a6c\n0x7e6a70"]
    BB5["Block 5\n0x7e6a74\n0x7e6a90"]
    BB6["Block 6\n0x7e6a94\n0x7e6aa4"]
    BB7["Block 7\n0x7e6aa8\n0x7e6aac"]
    BB8["Block 8\n0x7e6ab0\n0x7e6ac0"]
    BB9["Block 9\n0x7e6ac4\n0x7e6adc"]
    BB10["Block 10\n0x7e6b08\n0x7e6b18"]
    BB11["Block 11\n0x7e6ae0\n0x7e6ae8"]
    BB12["Block 12\n0x7e6b1c\n0x7e6b2c"]
    BB13["Block 13\n0x7e6aec\n0x7e6af4"]
    BB14["Block 14\n0x7e6af8\n0x7e6b04"]
    BB15["Block 15\n0x7e6b30\n0x7e6b30"]
    BB16["Block 16\n0x7e6b38\n0x7e6b44"]
    BB17["Block 17\n0x7e6b50\n0x7e6b6c"]
    BB18["Block 18\n0x7e6b48\n0x7e6b4c"]
    BB19["Block 19\n0x7e6b70\n0x7e6b78"]
    BB20["Block 20\n0x7e6d30\n0x7e6efc"]
    BB21["Block 21\n0x7e6b7c\n0x7e6b84"]
    BB22["Block 22\n0x7e6b88\n0x7e6c00"]
    BB23["Block 23\n0x7e6c04\n0x7e6c68"]
    BB24["Block 24\n0x7e6c6c\n0x7e6d2c"]
    BB25["Block 25\n0x7e6f00\n0x7e6f18"]
    BB26["Block 26\n0x7e6f1c\n0x7e6f28"]
    BB27["Block 27\n0x7e6f2c\n0x7e6f38"]
    BB28["Block 28\n0x7e6f3c\n0x7e6f58"]
    BB29["Block 29\n0x7e6f5c\n0x7e6f70"]
    BB30["Block 30\n0x7e6f74\n0x7e6f78"]
    BB31["Block 31\n0x7e6f7c\n0x7e6f88"]
    BB32["Block 32\n0x7e6f8c\n0x7e6fb8"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB3
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6940 | 0x7e697c | 0 | 2 |
| 1 | 0x7e6980 | 0x7e69ec | 1 | 2 |
| 2 | 0x7e69f0 | 0x7e6a50 | 1 | 1 |
| 3 | 0x7e6a58 | 0x7e6a68 | 2 | 2 |
| 4 | 0x7e6a6c | 0x7e6a70 | 1 | 2 |
| 5 | 0x7e6a74 | 0x7e6a90 | 1 | 2 |
| 6 | 0x7e6a94 | 0x7e6aa4 | 1 | 1 |
| 7 | 0x7e6aa8 | 0x7e6aac | 2 | 1 |
| 8 | 0x7e6ab0 | 0x7e6ac0 | 3 | 2 |
| 9 | 0x7e6ac4 | 0x7e6adc | 1 | 2 |
| 10 | 0x7e6b08 | 0x7e6b18 | 1 | 1 |
| 11 | 0x7e6ae0 | 0x7e6ae8 | 1 | 2 |
| 12 | 0x7e6b1c | 0x7e6b2c | 1 | 1 |
| 13 | 0x7e6aec | 0x7e6af4 | 1 | 2 |
| 14 | 0x7e6af8 | 0x7e6b04 | 1 | 1 |
| 15 | 0x7e6b30 | 0x7e6b30 | 2 | 1 |
| 16 | 0x7e6b38 | 0x7e6b44 | 4 | 2 |
| 17 | 0x7e6b50 | 0x7e6b6c | 1 | 1 |
| 18 | 0x7e6b48 | 0x7e6b4c | 1 | 1 |
| 19 | 0x7e6b70 | 0x7e6b78 | 2 | 2 |
| 20 | 0x7e6d30 | 0x7e6efc | 1 | 1 |
| 21 | 0x7e6b7c | 0x7e6b84 | 1 | 2 |
| 22 | 0x7e6b88 | 0x7e6c00 | 1 | 1 |
| 23 | 0x7e6c04 | 0x7e6c68 | 2 | 2 |
| 24 | 0x7e6c6c | 0x7e6d2c | 1 | 1 |
| 25 | 0x7e6f00 | 0x7e6f18 | 2 | 1 |
| 26 | 0x7e6f1c | 0x7e6f28 | 2 | 2 |
| 27 | 0x7e6f2c | 0x7e6f38 | 1 | 2 |
| 28 | 0x7e6f3c | 0x7e6f58 | 1 | 2 |
| 29 | 0x7e6f5c | 0x7e6f70 | 1 | 1 |
| 30 | 0x7e6f74 | 0x7e6f78 | 2 | 1 |
| 31 | 0x7e6f7c | 0x7e6f88 | 3 | 1 |
| 32 | 0x7e6f8c | 0x7e6fb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6940\n0x7e697f"]
    BB1["Block 1\n0x7e6980\n0x7e69ef"]
    BB2["Block 2\n0x7e69f0\n0x7e6a53"]
    BB3["Block 3\n0x7e6a54\n0x7e6a57"]
    BB4["Block 4\n0x7e6a58\n0x7e6a6b"]
    BB5["Block 5\n0x7e6a6c\n0x7e6a73"]
    BB6["Block 6\n0x7e6a74\n0x7e6a93"]
    BB7["Block 7\n0x7e6a94\n0x7e6aa7"]
    BB8["Block 8\n0x7e6aa8\n0x7e6aaf"]
    BB9["Block 9\n0x7e6ab0\n0x7e6ac3"]
    BB10["Block 10\n0x7e6ac4\n0x7e6adf"]
    BB11["Block 11\n0x7e6ae0\n0x7e6aeb"]
    BB12["Block 12\n0x7e6aec\n0x7e6af7"]
    BB13["Block 13\n0x7e6af8\n0x7e6b07"]
    BB14["Block 14\n0x7e6b08\n0x7e6b1b"]
    BB15["Block 15\n0x7e6b1c\n0x7e6b2f"]
    BB16["Block 16\n0x7e6b30\n0x7e6b37"]
    BB17["Block 17\n0x7e6b38\n0x7e6b47"]
    BB18["Block 18\n0x7e6b48\n0x7e6b4f"]
    BB19["Block 19\n0x7e6b50\n0x7e6b6f"]
    BB20["Block 20\n0x7e6b70\n0x7e6b7b"]
    BB21["Block 21\n0x7e6b7c\n0x7e6b87"]
    BB22["Block 22\n0x7e6b88\n0x7e6c03"]
    BB23["Block 23\n0x7e6c04\n0x7e6c6b"]
    BB24["Block 24\n0x7e6c6c\n0x7e6d2f"]
    BB25["Block 25\n0x7e6d30\n0x7e6eff"]
    BB26["Block 26\n0x7e6f00\n0x7e6f1b"]
    BB27["Block 27\n0x7e6f1c\n0x7e6f2b"]
    BB28["Block 28\n0x7e6f2c\n0x7e6f2f"]
    BB29["Block 29\n0x7e6f30\n0x7e6f37"]
    BB30["Block 30\n0x7e6f38\n0x7e6f3b"]
    BB31["Block 31\n0x7e6f3c\n0x7e6f5b"]
    BB32["Block 32\n0x7e6f5c\n0x7e6f73"]
    BB33["Block 33\n0x7e6f74\n0x7e6f7b"]
    BB34["Block 34\n0x7e6f7c\n0x7e6f8b"]
    BB35["Block 35\n0x7e6f8c\n0x7e6fbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e6940 | 0x7e697f | 16 |
| 1 | 0x7e6980 | 0x7e69ef | 28 |
| 2 | 0x7e69f0 | 0x7e6a53 | 25 |
| 3 | 0x7e6a54 | 0x7e6a57 | 1 |
| 4 | 0x7e6a58 | 0x7e6a6b | 5 |
| 5 | 0x7e6a6c | 0x7e6a73 | 2 |
| 6 | 0x7e6a74 | 0x7e6a93 | 8 |
| 7 | 0x7e6a94 | 0x7e6aa7 | 5 |
| 8 | 0x7e6aa8 | 0x7e6aaf | 2 |
| 9 | 0x7e6ab0 | 0x7e6ac3 | 5 |
| 10 | 0x7e6ac4 | 0x7e6adf | 7 |
| 11 | 0x7e6ae0 | 0x7e6aeb | 3 |
| 12 | 0x7e6aec | 0x7e6af7 | 3 |
| 13 | 0x7e6af8 | 0x7e6b07 | 4 |
| 14 | 0x7e6b08 | 0x7e6b1b | 5 |
| 15 | 0x7e6b1c | 0x7e6b2f | 5 |
| 16 | 0x7e6b30 | 0x7e6b37 | 2 |
| 17 | 0x7e6b38 | 0x7e6b47 | 4 |
| 18 | 0x7e6b48 | 0x7e6b4f | 2 |
| 19 | 0x7e6b50 | 0x7e6b6f | 8 |
| 20 | 0x7e6b70 | 0x7e6b7b | 3 |
| 21 | 0x7e6b7c | 0x7e6b87 | 3 |
| 22 | 0x7e6b88 | 0x7e6c03 | 31 |
| 23 | 0x7e6c04 | 0x7e6c6b | 26 |
| 24 | 0x7e6c6c | 0x7e6d2f | 49 |
| 25 | 0x7e6d30 | 0x7e6eff | 116 |
| 26 | 0x7e6f00 | 0x7e6f1b | 7 |
| 27 | 0x7e6f1c | 0x7e6f2b | 4 |
| 28 | 0x7e6f2c | 0x7e6f2f | 1 |
| 29 | 0x7e6f30 | 0x7e6f37 | 2 |
| 30 | 0x7e6f38 | 0x7e6f3b | 1 |
| 31 | 0x7e6f3c | 0x7e6f5b | 8 |
| 32 | 0x7e6f5c | 0x7e6f73 | 6 |
| 33 | 0x7e6f74 | 0x7e6f7b | 2 |
| 34 | 0x7e6f7c | 0x7e6f8b | 4 |
| 35 | 0x7e6f8c | 0x7e6fbb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 19 | 25 |
| 19 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 1 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBrightLights * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000f2b, 8) |
| global_write | addr: (unique, 0x10000f33, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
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
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Render -->|"call"| cosf_callee
    LittleTest_callee["LittleTest"]
    Render -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e698c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e6998` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e69a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e69b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e69bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e69c8` | No | Yes | RwRenderStateSet |
| `LittleTest` | `—` | `0x31e480` | `0x7e6a74` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e6a8c` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e6aa0` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e6aa4` | No | Yes | RwIm3DEnd |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e6ab0` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7e6c14` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7e6c24` | No | Yes | cosf |
| `LittleTest` | `—` | `0x31e480` | `0x7e6f3c` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e6f54` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e6f6c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e6f70` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e6f84` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c58` | — | — | INDIRECTION | No | Yes |
| `0x90c560` | — | — | DATA | No | Yes |

## Class Context: `CBrightLights`

```mermaid
classDiagram
    class CBrightLights {
        undefined ?
        RegisterOne()
        RenderOutGeometryBuffer()
        Init()
        Render()
        RenderOutGeometryBuffer()
    }
    note "No inheritance relations found"
```

