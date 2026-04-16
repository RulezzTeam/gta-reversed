# Function: `CCTV`

> **Qualified Name:** `CPostEffects::CCTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da0b4` |
| **Signature** | `void CCTV(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x7da0b4` .. `0x7da2b7` |

## Function Metadata

**Comment:**

PostEffects.cpp:5581
DWARF DIE: 1260ab2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7da0b4
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void CCTV(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RwRasterPushContext @ 0x31f0a0 | (global)
 * CALLEE: RwRasterRenderFast @ 0x324210 | (global)
 * CALLEE: RwRasterPopContext @ 0x320a90 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 */

/* PostEffects.cpp:5581
   DWARF DIE: 1260ab2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::CCTV(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: Int32 lineY@[???]
                       Unresolved local var: Int32 lineHeight@[???]
                       Unresolved local var: Int32 numLines@[???]
                       Unresolved local var: Int32 intensity@[???] */
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwCameraEndUpdate(Scene.camera);
  RwRasterPushContext(pRasterFrontBuffer);
  RwRasterRenderFast((Scene.camera)->frameBuffer,0,0);
  RwRasterPopContext();
  RsCameraBeginUpdate(Scene.camera);
  iVar7 = (int)((float)RsGlobal.screenHeight / 448.0 + (float)RsGlobal.screenHeight / 448.0);
  iVar1 = iVar7 * 2;
  iVar5 = 0;
  if (iVar1 != 0) {
    iVar5 = RsGlobal.screenHeight / iVar1;
  }
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      uVar4 = m_CCTVcol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
      uVar3 = m_CCTVcol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
      uVar2 = m_CCTVcol.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
      fVar8 = (float)iVar6;
      fVar9 = (float)RsGlobal.screenWidth;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
      ms_imf.quad[0].x = 0.0;
      ms_imf.quad[2].y = (float)iVar7 + fVar8;
      ms_imf.quad[0].r = uVar2;
      ms_imf.quad[0].g = uVar3;
      ms_imf.quad[0].b = uVar4;
      ms_imf.quad[0].a = 0xff;
      ms_imf.quad[1].r = uVar2;
      ms_imf.quad[1].g = uVar3;
      ms_imf.quad[1].b = uVar4;
      ms_imf.quad[1].a = 0xff;
      ms_imf.quad[2].x = 0.0;
      ms_imf.quad[2].r = uVar2;
      ms_imf.quad[2].g = uVar3;
      ms_imf.quad[2].b = uVar4;
      ms_imf.quad[2].a = 0xff;
      ms_imf.quad[3].r = uVar2;
      ms_imf.quad[3].g = uVar3;
      ms_imf.quad[3].b = uVar4;
      ms_imf.quad[0].z = ms_imf.screenZ;
      ms_imf.quad[1].z = ms_imf.screenZ;
      ms_imf.quad[2].z = ms_imf.screenZ;
      ms_imf.quad[3].z = ms_imf.screenZ;
      ms_imf.quad[3].a = 0xff;
      ms_imf.quad[0].y = fVar8;
      ms_imf.quad[1].x = fVar9;
      ms_imf.quad[1].y = fVar8;
      ms_imf.quad[3].x = fVar9;
      ms_imf.quad[3].y = ms_imf.quad[2].y;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + iVar1;
    } while (iVar5 != 0);
  }
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7da0e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 1 | `0x7da0e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7da0e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7da0e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7da0e0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7da0f0` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 38 | `0x7da0f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7da0f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7da0f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7da0f0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7da100` | **CALL** | `` | `(ram, 0x31f0a0, 8), (ram, 0xdea718, 8)` | Direct function call |
| 75 | `0x7da100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7da100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7da100` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7da100` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7da100` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7da100` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7da100` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7da100` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7da100` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7da100` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7da100` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7da100` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7da100` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7da100` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7da100` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7da100` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7da100` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7da100` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7da100` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7da100` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7da100` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7da100` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7da100` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7da110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7da110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7da114` | **CALL** | `` | `(ram, 0x324210, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 114 | `0x7da114` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7da114` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7da114` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7da114` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7da114` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7da114` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7da114` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7da114` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7da114` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7da114` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7da114` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7da114` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7da114` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7da114` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7da114` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7da114` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7da114` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7da114` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7da114` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7da114` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7da114` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7da114` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7da114` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7da118` | **CALL** | `` | `(ram, 0x320a90, 8)` | Direct function call |
| 151 | `0x7da118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7da118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7da118` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7da118` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7da118` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7da118` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7da118` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7da118` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7da118` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7da118` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7da118` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7da118` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7da118` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7da118` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7da118` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7da118` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7da118` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7da118` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7da118` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7da118` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7da118` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7da118` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7da118` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7da120` | **CALL** | `` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 188 | `0x7da120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7da120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7da120` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7da120` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7da120` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7da120` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7da120` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7da120` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7da120` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7da120` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7da120` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7da120` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7da120` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7da120` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7da120` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7da120` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7da120` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7da120` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7da120` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7da120` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7da120` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7da120` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7da120` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7da140` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 225 | `0x7da144` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 226 | `0x7da148` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 227 | `0x7da14c` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 228 | `0x7da150` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer multiplication |
| 229 | `0x7da154` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x7da154` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x7da154` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7da154` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0xd9b32c, 4), (unique, 0x4fd00, 4)` | Signed integer division |
| 233 | `0x7da154` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7da158` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 235 | `0x7da158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7da158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7da158` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7da158` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7da158` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7da158` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7da158` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7da158` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7da158` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7da158` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7da158` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7da158` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7da158` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7da158` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7da158` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7da158` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7da158` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7da158` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7da158` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7da158` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7da158` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7da158` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7da158` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7da164` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 272 | `0x7da164` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7da164` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7da164` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7da164` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7da164` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7da164` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7da164` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7da164` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7da164` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7da164` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7da164` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7da164` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7da164` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7da164` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7da164` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7da164` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7da164` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7da164` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7da164` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7da164` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7da164` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7da164` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7da164` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7da170` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 309 | `0x7da170` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7da170` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7da170` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7da170` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7da170` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7da170` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7da170` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7da170` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7da170` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7da170` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7da170` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7da170` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7da170` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7da170` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7da170` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7da170` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7da170` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7da170` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7da170` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7da170` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7da170` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7da170` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7da170` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7da17c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 346 | `0x7da17c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7da17c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7da17c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7da17c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7da188` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 383 | `0x7da188` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7da188` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7da188` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7da188` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7da188` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7da188` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7da188` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7da188` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7da188` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7da188` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7da188` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7da188` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7da188` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7da188` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7da188` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7da188` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7da188` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7da188` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7da188` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7da188` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7da188` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7da188` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7da188` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7da194` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 420 | `0x7da194` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7da194` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7da194` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7da194` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7da194` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7da194` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7da194` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7da194` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7da194` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7da194` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7da194` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7da194` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7da194` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7da194` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7da194` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7da194` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7da194` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7da194` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7da194` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7da194` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7da194` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7da194` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7da194` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7da1a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 457 | `0x7da1a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7da1a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7da1a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7da1a0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7da1ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 494 | `0x7da1ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7da1ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7da1ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7da1ac` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7da1b0` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 531 | `0x7da1b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7da1b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7da1b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7da1b0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7da1b4` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 568 | `0x7da1b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7da1b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7da1b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7da1b4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7da1bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 605 | `0x7da1bc` | **CBRANCH** | `` | `(ram, 0x7da294, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 606 | `0x7da1c0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 607 | `0x7da1d4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 608 | `0x7da1dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x6bf00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7da1dc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (ram, 0xdea614, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (ram, 0xdea615, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (ram, 0xdea630, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (ram, 0xdea631, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (ram, 0xdea6e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (ram, 0xdea6e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (ram, 0xdea6e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7da1dc` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7da1dc` | **COPY** | `(unique, 0x100000d5, 1)` | `(ram, 0xdea6e1, 1)` | Direct copy/assignment of a value |
| 647 | `0x7da1dc` | **COPY** | `(unique, 0x100000d6, 1)` | `(ram, 0xdea6e2, 1)` | Direct copy/assignment of a value |
| 648 | `0x7da1dc` | **COPY** | `(unique, 0x100000d7, 1)` | `(ram, 0xdea6e3, 1)` | Direct copy/assignment of a value |
| 649 | `0x7da1f8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 650 | `0x7da1fc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 651 | `0x7da204` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 652 | `0x7da204` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7da204` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7da204` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7da204` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7da204` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7da204` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7da204` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7da204` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7da204` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7da204` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7da204` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7da204` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7da204` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7da204` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7da204` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7da204` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7da204` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7da204` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7da204` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7da204` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7da204` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7da204` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7da204` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7da20c` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 689 | `0x7da214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 690 | `0x7da228` | **COPY** | `(ram, 0xdea5dc, 1)` | `(unique, 0x100000d5, 1)` | Direct copy/assignment of a value |
| 691 | `0x7da22c` | **COPY** | `(ram, 0xdea5dd, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 692 | `0x7da230` | **COPY** | `(ram, 0xdea5de, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 693 | `0x7da234` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 694 | `0x7da238` | **COPY** | `(ram, 0xdea5f8, 1)` | `(unique, 0x100000d5, 1)` | Direct copy/assignment of a value |
| 695 | `0x7da23c` | **COPY** | `(ram, 0xdea5f9, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 696 | `0x7da240` | **COPY** | `(ram, 0xdea5fa, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 697 | `0x7da244` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 698 | `0x7da248` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 699 | `0x7da250` | **COPY** | `(ram, 0xdea614, 1)` | `(unique, 0x100000d5, 1)` | Direct copy/assignment of a value |
| 700 | `0x7da254` | **COPY** | `(ram, 0xdea615, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 701 | `0x7da258` | **COPY** | `(ram, 0xdea616, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 702 | `0x7da25c` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 703 | `0x7da264` | **COPY** | `(ram, 0xdea630, 1)` | `(unique, 0x100000d5, 1)` | Direct copy/assignment of a value |
| 704 | `0x7da268` | **COPY** | `(ram, 0xdea631, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 705 | `0x7da26c` | **COPY** | `(ram, 0xdea632, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 706 | `0x7da270` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 707 | `0x7da274` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 708 | `0x7da278` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 709 | `0x7da27c` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 710 | `0x7da280` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 711 | `0x7da284` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000bd, 8), (const,...` | Direct function call |
| 712 | `0x7da284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7da284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7da284` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7da284` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(unique, 0x100000d8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x100000dc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(unique, 0x100000e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7da284` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7da284` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7da284` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(register, 0x5000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7da284` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7da284` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7da284` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7da284` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7da284` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7da284` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x100000e4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7da284` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x100000e8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7da284` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7da284` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7da284` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7da284` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7da284` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7da284` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7da284` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7da284` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7da284` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7da284` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7da284` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7da284` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 751 | `0x7da284` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 752 | `0x7da284` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 753 | `0x7da284` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 754 | `0x7da284` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 755 | `0x7da288` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 756 | `0x7da28c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 757 | `0x7da290` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 758 | `0x7da290` | **CBRANCH** | `` | `(ram, 0x7da1dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 759 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (ram, 0xdea614, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (ram, 0xdea615, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (ram, 0xdea630, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (ram, 0xdea631, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (ram, 0xdea6e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (ram, 0xdea6e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (ram, 0xdea6e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7da294` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7da2b4` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 796 | `0x7da2b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 797 | `0x7da2b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7da2b4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 799 | `0x7da2b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7da2b4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 801 | `0x7da2b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7da2b4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 803 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7da2b4` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 805 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7da2b4` | **COPY** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4)` | Direct copy/assignment of a value |
| 807 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7da2b4` | **COPY** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4)` | Direct copy/assignment of a value |
| 809 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7da2b4` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 811 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7da2b4` | **COPY** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1)` | Direct copy/assignment of a value |
| 813 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7da2b4` | **COPY** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1)` | Direct copy/assignment of a value |
| 815 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7da2b4` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 817 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7da2b4` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 819 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7da2b4` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 821 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7da2b4` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 823 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7da2b4` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 825 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7da2b4` | **COPY** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1)` | Direct copy/assignment of a value |
| 827 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7da2b4` | **COPY** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1)` | Direct copy/assignment of a value |
| 829 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7da2b4` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 831 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7da2b4` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 833 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7da2b4` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 835 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7da2b4` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 837 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7da2b4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 839 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7da2b4` | **COPY** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1)` | Direct copy/assignment of a value |
| 841 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7da2b4` | **COPY** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1)` | Direct copy/assignment of a value |
| 843 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7da2b4` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 845 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7da2b4` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 847 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7da2b4` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 849 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7da2b4` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 851 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7da2b4` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 853 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7da2b4` | **COPY** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1)` | Direct copy/assignment of a value |
| 855 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7da2b4` | **COPY** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1)` | Direct copy/assignment of a value |
| 857 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7da2b4` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 859 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7da2b4` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |
| 861 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7da2b4` | **COPY** | `(ram, 0xdea6e1, 1)` | `(ram, 0xdea6e1, 1)` | Direct copy/assignment of a value |
| 863 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7da2b4` | **COPY** | `(ram, 0xdea6e2, 1)` | `(ram, 0xdea6e2, 1)` | Direct copy/assignment of a value |
| 865 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7da2b4` | **COPY** | `(ram, 0xdea6e3, 1)` | `(ram, 0xdea6e3, 1)` | Direct copy/assignment of a value |
| 867 | `0x7da2b4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7da2b4` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 117 | 321 | 204 |
| uVar4 | (unique, 0x100000d7, 1) | ? | — | 257 | 2448 | 2191 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 177 | 1288 | 1111 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 119 | 460 | 341 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 122 | 460 | 338 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 316 | 1288 | 972 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 316 | 1288 | 972 |
| uVar2 | (unique, 0x100000d5, 1) | ? | — | 251 | 2446 | 2195 |
| uVar3 | (unique, 0x100000d6, 1) | ? | — | 254 | 2447 | 2193 |
| fVar8 | (register, 0x5120, 4) | ? | — | 214 | 2451 | 2237 |
| fVar9 | (register, 0x5140, 4) | ? | — | 219 | 2452 | 2233 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 321 | 1297 | 976 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 214 | 1297 | 1083 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 1296 | 1297 | 1 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 115 | 179 | 64 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x6bf00, 4) | 0x7da154 | INT_SLESS@0x7da1bc, MULTIEQUAL@0x7da1dc |
| iVar5 | (register, 0x40b0, 4) | 0x7da1dc | INT_ADD@0x7da288 |
| iVar6 | (register, 0x40b8, 4) | 0x7da1dc | INT2FLOAT@0x7da1f8, INT_ADD@0x7da28c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 1745 | Edges: 1744

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7da0b4 | — |
| block_1 | BlockNode | B1 | 0x7da154 | — |
| block_2 | BlockNode | B2 | 0x7da154 | — |
| block_3 | BlockNode | B3 | 0x7da1c0 | — |
| block_4 | BlockNode | B4 | 0x7da1dc | — |
| block_5 | BlockNode | B5 | 0x7da294 | — |
| stmt_0 | StmtNode | call | 0x7da0e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7da0e0 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x36, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7da0e0 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7da0e0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7da0e0 | 4 |
| expr_9 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7da0e0 | 5 |
| expr_11 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7da0e0 | 6 |
| expr_13 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7da0e0 | 7 |
| expr_15 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7da0e0 | 8 |
| expr_17 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7da0e0 | 9 |
| expr_19 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7da0e0 | 10 |
| expr_21 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7da0e0 | 11 |
| expr_23 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7da0e0 | 12 |
| expr_25 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7da0e0 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7da0e0 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7da0e0 | 15 |
| expr_31 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7da0e0 | 16 |
| expr_33 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7da0e0 | 17 |
| expr_35 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7da0e0 | 18 |
| expr_37 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7da0e0 | 19 |
| expr_39 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7da0e0 | 20 |
| expr_41 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7da0e0 | 21 |
| expr_43 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7da0e0 | 22 |
| expr_45 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7da0e0 | 23 |
| expr_47 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7da0e0 | 24 |
| expr_49 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7da0e0 | 25 |
| expr_51 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7da0e0 | 26 |
| expr_53 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7da0e0 | 27 |
| expr_55 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7da0e0 | 28 |
| expr_57 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7da0e0 | 29 |
| expr_59 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7da0e0 | 30 |
| expr_61 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7da0e0 | 31 |
| expr_63 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7da0e0 | 32 |
| expr_65 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7da0e0 | 33 |
| expr_67 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x36, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7da0e0 | 34 |
| expr_69 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7da0e0 | 35 |
| expr_71 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x36, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7da0e0 | 36 |
| expr_73 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | call | 0x7da0f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7da0f0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7da0f0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7da0f0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7da0f0 | 41 |
| expr_83 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7da0f0 | 42 |
| expr_85 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x3d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7da0f0 | 43 |
| expr_87 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7da0f0 | 44 |
| expr_89 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7da0f0 | 45 |
| expr_91 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7da0f0 | 46 |
| expr_93 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7da0f0 | 47 |
| expr_95 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7da0f0 | 48 |
| expr_97 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7da0f0 | 49 |
| expr_99 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7da0f0 | 50 |
| expr_101 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x3d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7da0f0 | 51 |
| expr_103 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x3d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7da0f0 | 52 |
| expr_105 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x3d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7da0f0 | 53 |
| expr_107 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x3d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7da0f0 | 54 |
| expr_109 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x3d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7da0f0 | 55 |
| expr_111 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x3d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7da0f0 | 56 |
| expr_113 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x3d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7da0f0 | 57 |
| expr_115 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x3d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7da0f0 | 58 |
| expr_117 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x3d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7da0f0 | 59 |
| expr_119 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x3d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7da0f0 | 60 |
| expr_121 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x3d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7da0f0 | 61 |
| expr_123 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x3d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7da0f0 | 62 |
| expr_125 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x3d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7da0f0 | 63 |
| expr_127 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x3d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7da0f0 | 64 |
| expr_129 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x3d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7da0f0 | 65 |
| expr_131 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x3d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7da0f0 | 66 |
| expr_133 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x3d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7da0f0 | 67 |
| expr_135 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x3d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7da0f0 | 68 |
| expr_137 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x3d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7da0f0 | 69 |
| expr_139 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x3d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7da0f0 | 70 |
| expr_141 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x3d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7da0f0 | 71 |
| expr_143 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x3d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7da0f0 | 72 |
| expr_145 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x3d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7da0f0 | 73 |
| expr_147 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x3d, 4) | — | — |
| stmt_148 | StmtNode | call | 0x7da100 | 74 |
| expr_149 | ExprNode | None (ram, 0x31f0a0, 8), (ram, 0xdea718, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7da100 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7da100 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7da100 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7da100 | 78 |
| expr_157 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7da100 | 79 |
| expr_159 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7da100 | 80 |
| expr_161 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7da100 | 81 |
| expr_163 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7da100 | 82 |
| expr_165 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7da100 | 83 |
| expr_167 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7da100 | 84 |
| expr_169 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7da100 | 85 |
| expr_171 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7da100 | 86 |
| expr_173 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7da100 | 87 |
| expr_175 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7da100 | 88 |
| expr_177 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7da100 | 89 |
| expr_179 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7da100 | 90 |
| expr_181 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7da100 | 91 |
| expr_183 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7da100 | 92 |
| expr_185 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7da100 | 93 |
| expr_187 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7da100 | 94 |
| expr_189 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7da100 | 95 |
| expr_191 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7da100 | 96 |
| expr_193 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7da100 | 97 |
| expr_195 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7da100 | 98 |
| expr_197 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x44, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7da100 | 99 |
| expr_199 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x44, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7da100 | 100 |
| expr_201 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x44, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7da100 | 101 |
| expr_203 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x44, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7da100 | 102 |
| expr_205 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x44, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7da100 | 103 |
| expr_207 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x44, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7da100 | 104 |
| expr_209 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x44, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7da100 | 105 |
| expr_211 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x44, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7da100 | 106 |
| expr_213 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x44, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7da100 | 107 |
| expr_215 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x44, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7da100 | 108 |
| expr_217 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x44, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7da100 | 109 |
| expr_219 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x44, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7da100 | 110 |
| expr_221 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x44, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7da110 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7da110 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7da114 | 113 |
| expr_227 | ExprNode | None (ram, 0x324210, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7da114 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7da114 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7da114 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7da114 | 117 |
| expr_235 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x4e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7da114 | 118 |
| expr_237 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x4e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7da114 | 119 |
| expr_239 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x4e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7da114 | 120 |
| expr_241 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x4e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7da114 | 121 |
| expr_243 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x4e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7da114 | 122 |
| expr_245 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x4e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7da114 | 123 |
| expr_247 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x4e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7da114 | 124 |
| expr_249 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x4e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7da114 | 125 |
| expr_251 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x4e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7da114 | 126 |
| expr_253 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x4e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7da114 | 127 |
| expr_255 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x4e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7da114 | 128 |
| expr_257 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x4e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7da114 | 129 |
| expr_259 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x4e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7da114 | 130 |
| expr_261 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x4e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7da114 | 131 |
| expr_263 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x4e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7da114 | 132 |
| expr_265 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x4e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7da114 | 133 |
| expr_267 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x4e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7da114 | 134 |
| expr_269 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x4e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7da114 | 135 |
| expr_271 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x4e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7da114 | 136 |
| expr_273 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x4e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7da114 | 137 |
| expr_275 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x4e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7da114 | 138 |
| expr_277 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x4e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7da114 | 139 |
| expr_279 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x4e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7da114 | 140 |
| expr_281 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x4e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7da114 | 141 |
| expr_283 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x4e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7da114 | 142 |
| expr_285 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x4e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7da114 | 143 |
| expr_287 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x4e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7da114 | 144 |
| expr_289 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x4e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7da114 | 145 |
| expr_291 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x4e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7da114 | 146 |
| expr_293 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x4e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7da114 | 147 |
| expr_295 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x4e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7da114 | 148 |
| expr_297 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x4e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7da114 | 149 |
| expr_299 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x4e, 4) | — | — |
| stmt_300 | StmtNode | call | 0x7da118 | 150 |
| expr_301 | ExprNode | None (ram, 0x320a90, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7da118 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x50, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7da118 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x50, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7da118 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7da118 | 154 |
| expr_309 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x50, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7da118 | 155 |
| expr_311 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x50, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7da118 | 156 |
| expr_313 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x50, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7da118 | 157 |
| expr_315 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x50, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7da118 | 158 |
| expr_317 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x50, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7da118 | 159 |
| expr_319 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x50, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7da118 | 160 |
| expr_321 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x50, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7da118 | 161 |
| expr_323 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x50, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7da118 | 162 |
| expr_325 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x50, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7da118 | 163 |
| expr_327 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x50, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7da118 | 164 |
| expr_329 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x50, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7da118 | 165 |
| expr_331 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x50, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7da118 | 166 |
| expr_333 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x50, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7da118 | 167 |
| expr_335 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x50, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7da118 | 168 |
| expr_337 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x50, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7da118 | 169 |
| expr_339 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x50, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7da118 | 170 |
| expr_341 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x50, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7da118 | 171 |
| expr_343 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x50, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7da118 | 172 |
| expr_345 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x50, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7da118 | 173 |
| expr_347 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x50, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7da118 | 174 |
| expr_349 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x50, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7da118 | 175 |
| expr_351 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x50, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7da118 | 176 |
| expr_353 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x50, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7da118 | 177 |
| expr_355 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x50, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7da118 | 178 |
| expr_357 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x50, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7da118 | 179 |
| expr_359 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x50, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7da118 | 180 |
| expr_361 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x50, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7da118 | 181 |
| expr_363 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x50, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7da118 | 182 |
| expr_365 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x50, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7da118 | 183 |
| expr_367 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x50, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7da118 | 184 |
| expr_369 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x50, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7da118 | 185 |
| expr_371 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x50, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7da118 | 186 |
| expr_373 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x50, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7da120 | 187 |
| expr_375 | ExprNode | None (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7da120 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7da120 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x54, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7da120 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x54, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7da120 | 191 |
| expr_383 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x54, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7da120 | 192 |
| expr_385 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x54, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7da120 | 193 |
| expr_387 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x54, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7da120 | 194 |
| expr_389 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x54, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7da120 | 195 |
| expr_391 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x54, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7da120 | 196 |
| expr_393 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x54, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7da120 | 197 |
| expr_395 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x54, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7da120 | 198 |
| expr_397 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x54, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7da120 | 199 |
| expr_399 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x54, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7da120 | 200 |
| expr_401 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x54, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7da120 | 201 |
| expr_403 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x54, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7da120 | 202 |
| expr_405 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x54, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7da120 | 203 |
| expr_407 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x54, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7da120 | 204 |
| expr_409 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x54, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7da120 | 205 |
| expr_411 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x54, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7da120 | 206 |
| expr_413 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x54, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7da120 | 207 |
| expr_415 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x54, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7da120 | 208 |
| expr_417 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x54, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7da120 | 209 |
| expr_419 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x54, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7da120 | 210 |
| expr_421 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x54, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7da120 | 211 |
| expr_423 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x54, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7da120 | 212 |
| expr_425 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x54, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7da120 | 213 |
| expr_427 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x54, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7da120 | 214 |
| expr_429 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x54, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7da120 | 215 |
| expr_431 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x54, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7da120 | 216 |
| expr_433 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x54, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7da120 | 217 |
| expr_435 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x54, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7da120 | 218 |
| expr_437 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x54, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7da120 | 219 |
| expr_439 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x54, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7da120 | 220 |
| expr_441 | ExprNode | (ram, 0xdea6e1, 1) (ram, 0xdea6e1, 1), (const, 0x54, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7da120 | 221 |
| expr_443 | ExprNode | (ram, 0xdea6e2, 1) (ram, 0xdea6e2, 1), (const, 0x54, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7da120 | 222 |
| expr_445 | ExprNode | (ram, 0xdea6e3, 1) (ram, 0xdea6e3, 1), (const, 0x54, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7da120 | 223 |
| expr_447 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x54, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7da140 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7da144 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7da148 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7da14c | 227 |
| expr_455 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7da150 | 228 |
| expr_457 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7da154 | 229 |
| expr_459 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7da154 | 230 |
| expr_461 | ExprNode | (unique, 0x6c000, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x7da154 | 231 |
| expr_463 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7da154 | 232 |
| expr_465 | ExprNode | (unique, 0x6bf00, 4) (ram, 0xd9b32c, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7da154 | 233 |
| expr_467 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_468 | StmtNode | call | 0x7da158 | 234 |
| expr_469 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7da158 | 235 |
| expr_471 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7da158 | 236 |
| expr_473 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7da158 | 237 |
| expr_475 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7da158 | 238 |
| expr_477 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x7d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7da158 | 239 |
| expr_479 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x7d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7da158 | 240 |
| expr_481 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x7d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7da158 | 241 |
| expr_483 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x7d, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7da158 | 242 |
| expr_485 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x7d, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7da158 | 243 |
| expr_487 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x7d, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7da158 | 244 |
| expr_489 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x7d, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7da158 | 245 |
| expr_491 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x7d, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7da158 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7da0e0 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 1 | 0x7da0e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36, 4) | inferred |
| 2 | 0x7da0e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x36, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x36, 4) | inferred |
| 3 | 0x7da0e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x36, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x36, 4) | inferred |
| 4 | 0x7da0e0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x36, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x36, 4) | inferred |
| 5 | 0x7da0e0 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x36, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x36, 4) | inferred |
| 6 | 0x7da0e0 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x36, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x36, 4) | inferred |
| 7 | 0x7da0e0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x36, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x36, 4) | inferred |
| 8 | 0x7da0e0 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x36, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x36, 4) | inferred |
| 9 | 0x7da0e0 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x36, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x36, 4) | inferred |
| 10 | 0x7da0e0 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x36, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x36, 4) | inferred |
| 11 | 0x7da0e0 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x36, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x36, 4) | inferred |
| 12 | 0x7da0e0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x36, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x7da0e0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x36, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x36, 4) | inferred |
| 14 | 0x7da0e0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x36, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x36, 4) | inferred |
| 15 | 0x7da0e0 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x36, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x36, 4) | inferred |
| 16 | 0x7da0e0 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x36, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x36, 4) | inferred |
| 17 | 0x7da0e0 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x36, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x36, 4) | inferred |
| 18 | 0x7da0e0 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x36, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x36, 4) | inferred |
| 19 | 0x7da0e0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x36, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x36, 4) | inferred |
| 20 | 0x7da0e0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x36, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x36, 4) | inferred |
| 21 | 0x7da0e0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x36, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x36, 4) | inferred |
| 22 | 0x7da0e0 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x36, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x36, 4) | inferred |
| 23 | 0x7da0e0 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x36, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x36, 4) | inferred |
| 24 | 0x7da0e0 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x36, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x36, 4) | inferred |
| 25 | 0x7da0e0 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x36, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x36, 4) | inferred |
| 26 | 0x7da0e0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x36, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x36, 4) | inferred |
| 27 | 0x7da0e0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x36, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x36, 4) | inferred |
| 28 | 0x7da0e0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x36, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x36, 4) | inferred |
| 29 | 0x7da0e0 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x36, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x36, 4) | inferred |
| 30 | 0x7da0e0 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x36, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x36, 4) | inferred |
| 31 | 0x7da0e0 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x36, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x36, 4) | inferred |
| 32 | 0x7da0e0 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x36, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x36, 4) | inferred |
| 33 | 0x7da0e0 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x36, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x36, 4) | inferred |
| 34 | 0x7da0e0 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x36, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x36, 4) | inferred |
| 35 | 0x7da0e0 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x36, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x36, 4) | inferred |
| 36 | 0x7da0e0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x36, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x36, 4) | inferred |
| 37 | 0x7da0f0 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 38 | 0x7da0f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d, 4) | inferred |
| 39 | 0x7da0f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d, 4) | inferred |
| 40 | 0x7da0f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 41 | 0x7da0f0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x3d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x3d, 4) | inferred |
| 42 | 0x7da0f0 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x3d, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x3d, 4) | inferred |
| 43 | 0x7da0f0 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x3d, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x3d, 4) | inferred |
| 44 | 0x7da0f0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x3d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x3d, 4) | inferred |
| 45 | 0x7da0f0 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x3d, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x3d, 4) | inferred |
| 46 | 0x7da0f0 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x3d, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x3d, 4) | inferred |
| 47 | 0x7da0f0 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x3d, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x3d, 4) | inferred |
| 48 | 0x7da0f0 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x3d, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x3d, 4) | inferred |
| 49 | 0x7da0f0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x3d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x7da0f0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x3d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x3d, 4) | inferred |
| 51 | 0x7da0f0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x3d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x3d, 4) | inferred |
| 52 | 0x7da0f0 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x3d, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x3d, 4) | inferred |
| 53 | 0x7da0f0 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x3d, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x3d, 4) | inferred |
| 54 | 0x7da0f0 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x3d, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x3d, 4) | inferred |
| 55 | 0x7da0f0 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x3d, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x3d, 4) | inferred |
| 56 | 0x7da0f0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x3d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x3d, 4) | inferred |
| 57 | 0x7da0f0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x3d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x3d, 4) | inferred |
| 58 | 0x7da0f0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x3d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x3d, 4) | inferred |
| 59 | 0x7da0f0 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x3d, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x3d, 4) | inferred |
| 60 | 0x7da0f0 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x3d, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x3d, 4) | inferred |
| 61 | 0x7da0f0 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x3d, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x3d, 4) | inferred |
| 62 | 0x7da0f0 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x3d, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x3d, 4) | inferred |
| 63 | 0x7da0f0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x3d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x3d, 4) | inferred |
| 64 | 0x7da0f0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x3d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x3d, 4) | inferred |
| 65 | 0x7da0f0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x3d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x3d, 4) | inferred |
| 66 | 0x7da0f0 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x3d, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x3d, 4) | inferred |
| 67 | 0x7da0f0 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x3d, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x3d, 4) | inferred |
| 68 | 0x7da0f0 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x3d, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x3d, 4) | inferred |
| 69 | 0x7da0f0 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x3d, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x3d, 4) | inferred |
| 70 | 0x7da0f0 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x3d, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x3d, 4) | inferred |
| 71 | 0x7da0f0 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x3d, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x3d, 4) | inferred |
| 72 | 0x7da0f0 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x3d, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x3d, 4) | inferred |
| 73 | 0x7da0f0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x3d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x3d, 4) | inferred |
| 74 | 0x7da100 | (ram, 0x31f0a0, 8)((ram, 0xdea718, 8)) |  | (ram, 0x31f0a0, 8), (ram, 0xdea718, 8) | inferred |
| 75 | 0x7da100 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 76 | 0x7da100 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 77 | 0x7da100 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x44, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x44, 4) | inferred |
| 78 | 0x7da100 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x44, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x44, 4) | inferred |
| 79 | 0x7da100 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x44, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x44, 4) | inferred |
| 80 | 0x7da100 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x44, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x44, 4) | inferred |
| 81 | 0x7da100 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x44, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x44, 4) | inferred |
| 82 | 0x7da100 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x44, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x44, 4) | inferred |
| 83 | 0x7da100 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x44, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x44, 4) | inferred |
| 84 | 0x7da100 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x44, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x44, 4) | inferred |
| 85 | 0x7da100 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x44, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x44, 4) | inferred |
| 86 | 0x7da100 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x44, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x44, 4) | inferred |
| 87 | 0x7da100 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x44, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x44, 4) | inferred |
| 88 | 0x7da100 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x44, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x44, 4) | inferred |
| 89 | 0x7da100 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x44, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x44, 4) | inferred |
| 90 | 0x7da100 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x44, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x44, 4) | inferred |
| 91 | 0x7da100 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x44, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x44, 4) | inferred |
| 92 | 0x7da100 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x44, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x44, 4) | inferred |
| 93 | 0x7da100 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x44, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x44, 4) | inferred |
| 94 | 0x7da100 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x44, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x44, 4) | inferred |
| 95 | 0x7da100 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x44, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x44, 4) | inferred |
| 96 | 0x7da100 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x44, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x44, 4) | inferred |
| 97 | 0x7da100 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x44, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x44, 4) | inferred |
| 98 | 0x7da100 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x44, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x44, 4) | inferred |
| 99 | 0x7da100 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x44, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x44, 4) | inferred |
| 100 | 0x7da100 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x44, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x44, 4) | inferred |
| 101 | 0x7da100 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x44, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x44, 4) | inferred |
| 102 | 0x7da100 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x44, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x44, 4) | inferred |
| 103 | 0x7da100 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x44, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x44, 4) | inferred |
| 104 | 0x7da100 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x44, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x44, 4) | inferred |
| 105 | 0x7da100 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x44, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x44, 4) | inferred |
| 106 | 0x7da100 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x44, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x44, 4) | inferred |
| 107 | 0x7da100 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x44, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x44, 4) | inferred |
| 108 | 0x7da100 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x44, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x44, 4) | inferred |
| 109 | 0x7da100 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x44, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x44, 4) | inferred |
| 110 | 0x7da100 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x44, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x44, 4) | inferred |
| 111 | 0x7da110 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7da110 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 113 | 0x7da114 | (ram, 0x324210, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324210, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 114 | 0x7da114 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4e, 4) | inferred |
| 115 | 0x7da114 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4e, 4) | inferred |
| 116 | 0x7da114 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4e, 4) | inferred |
| 117 | 0x7da114 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x4e, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x4e, 4) | inferred |
| 118 | 0x7da114 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x4e, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x4e, 4) | inferred |
| 119 | 0x7da114 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x4e, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x4e, 4) | inferred |
| 120 | 0x7da114 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x4e, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x4e, 4) | inferred |
| 121 | 0x7da114 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x4e, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x4e, 4) | inferred |
| 122 | 0x7da114 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x4e, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x4e, 4) | inferred |
| 123 | 0x7da114 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x4e, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x4e, 4) | inferred |
| 124 | 0x7da114 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x4e, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x4e, 4) | inferred |
| 125 | 0x7da114 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x4e, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x4e, 4) | inferred |
| 126 | 0x7da114 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x4e, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x4e, 4) | inferred |
| 127 | 0x7da114 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x4e, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x4e, 4) | inferred |
| 128 | 0x7da114 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x4e, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x4e, 4) | inferred |
| 129 | 0x7da114 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x4e, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x4e, 4) | inferred |
| 130 | 0x7da114 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x4e, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x4e, 4) | inferred |
| 131 | 0x7da114 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x4e, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x4e, 4) | inferred |
| 132 | 0x7da114 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x4e, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x4e, 4) | inferred |
| 133 | 0x7da114 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x4e, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x4e, 4) | inferred |
| 134 | 0x7da114 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x4e, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x4e, 4) | inferred |
| 135 | 0x7da114 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x4e, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x4e, 4) | inferred |
| 136 | 0x7da114 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x4e, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x4e, 4) | inferred |
| 137 | 0x7da114 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x4e, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x4e, 4) | inferred |
| 138 | 0x7da114 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x4e, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x4e, 4) | inferred |
| 139 | 0x7da114 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x4e, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x4e, 4) | inferred |
| 140 | 0x7da114 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x4e, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x4e, 4) | inferred |
| 141 | 0x7da114 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x4e, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x4e, 4) | inferred |
| 142 | 0x7da114 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x4e, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x4e, 4) | inferred |
| 143 | 0x7da114 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x4e, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x4e, 4) | inferred |
| 144 | 0x7da114 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x4e, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x4e, 4) | inferred |
| 145 | 0x7da114 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x4e, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x4e, 4) | inferred |
| 146 | 0x7da114 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x4e, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x4e, 4) | inferred |
| 147 | 0x7da114 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x4e, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x4e, 4) | inferred |
| 148 | 0x7da114 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x4e, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x4e, 4) | inferred |
| 149 | 0x7da114 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x4e, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x4e, 4) | inferred |
| 150 | 0x7da118 | (ram, 0x320a90, 8)() |  | (ram, 0x320a90, 8) | inferred |
| 151 | 0x7da118 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x50, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x50, 4) | inferred |
| 152 | 0x7da118 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x50, 4) | inferred |
| 153 | 0x7da118 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 154 | 0x7da118 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x50, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x50, 4) | inferred |
| 155 | 0x7da118 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x50, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x50, 4) | inferred |
| 156 | 0x7da118 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x50, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x50, 4) | inferred |
| 157 | 0x7da118 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x50, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x50, 4) | inferred |
| 158 | 0x7da118 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x50, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x50, 4) | inferred |
| 159 | 0x7da118 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x50, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x50, 4) | inferred |
| 160 | 0x7da118 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x50, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x50, 4) | inferred |
| 161 | 0x7da118 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x50, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x50, 4) | inferred |
| 162 | 0x7da118 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x50, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x50, 4) | inferred |
| 163 | 0x7da118 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x50, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x50, 4) | inferred |
| 164 | 0x7da118 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x50, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x50, 4) | inferred |
| 165 | 0x7da118 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x50, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x50, 4) | inferred |
| 166 | 0x7da118 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x50, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x50, 4) | inferred |
| 167 | 0x7da118 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x50, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x50, 4) | inferred |
| 168 | 0x7da118 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x50, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x50, 4) | inferred |
| 169 | 0x7da118 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x50, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x50, 4) | inferred |
| 170 | 0x7da118 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x50, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x50, 4) | inferred |
| 171 | 0x7da118 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x50, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x50, 4) | inferred |
| 172 | 0x7da118 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x50, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x50, 4) | inferred |
| 173 | 0x7da118 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x50, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x50, 4) | inferred |
| 174 | 0x7da118 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x50, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x50, 4) | inferred |
| 175 | 0x7da118 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x50, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x50, 4) | inferred |
| 176 | 0x7da118 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x50, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x50, 4) | inferred |
| 177 | 0x7da118 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x50, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x50, 4) | inferred |
| 178 | 0x7da118 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x50, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x50, 4) | inferred |
| 179 | 0x7da118 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x50, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x50, 4) | inferred |
| 180 | 0x7da118 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x50, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x50, 4) | inferred |
| 181 | 0x7da118 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x50, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x50, 4) | inferred |
| 182 | 0x7da118 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x50, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x50, 4) | inferred |
| 183 | 0x7da118 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x50, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x50, 4) | inferred |
| 184 | 0x7da118 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x50, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x50, 4) | inferred |
| 185 | 0x7da118 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x50, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x50, 4) | inferred |
| 186 | 0x7da118 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x50, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x50, 4) | inferred |
| 187 | 0x7da120 | (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 188 | 0x7da120 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 189 | 0x7da120 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54, 4) | inferred |
| 190 | 0x7da120 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x54, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x54, 4) | inferred |
| 191 | 0x7da120 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x54, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x54, 4) | inferred |
| 192 | 0x7da120 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x54, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x54, 4) | inferred |
| 193 | 0x7da120 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x54, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x54, 4) | inferred |
| 194 | 0x7da120 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x54, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x54, 4) | inferred |
| 195 | 0x7da120 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x54, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x54, 4) | inferred |
| 196 | 0x7da120 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x54, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x54, 4) | inferred |
| 197 | 0x7da120 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x54, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x54, 4) | inferred |
| 198 | 0x7da120 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x54, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x54, 4) | inferred |
| 199 | 0x7da120 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x54, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x54, 4) | inferred |
| 200 | 0x7da120 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x54, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x54, 4) | inferred |
| 201 | 0x7da120 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x54, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x54, 4) | inferred |
| 202 | 0x7da120 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x54, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x54, 4) | inferred |
| 203 | 0x7da120 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x54, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x54, 4) | inferred |
| 204 | 0x7da120 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x54, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x54, 4) | inferred |
| 205 | 0x7da120 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x54, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x54, 4) | inferred |
| 206 | 0x7da120 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x54, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x54, 4) | inferred |
| 207 | 0x7da120 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x54, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x54, 4) | inferred |
| 208 | 0x7da120 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x54, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x54, 4) | inferred |
| 209 | 0x7da120 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x54, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x54, 4) | inferred |
| 210 | 0x7da120 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x54, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x54, 4) | inferred |
| 211 | 0x7da120 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x54, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x54, 4) | inferred |
| 212 | 0x7da120 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x54, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x54, 4) | inferred |
| 213 | 0x7da120 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x54, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x54, 4) | inferred |
| 214 | 0x7da120 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x54, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x54, 4) | inferred |
| 215 | 0x7da120 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x54, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x54, 4) | inferred |
| 216 | 0x7da120 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x54, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x54, 4) | inferred |
| 217 | 0x7da120 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x54, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x54, 4) | inferred |
| 218 | 0x7da120 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x54, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x54, 4) | inferred |
| 219 | 0x7da120 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x54, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x54, 4) | inferred |
| 220 | 0x7da120 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x54, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x54, 4) | inferred |
| 221 | 0x7da120 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x54, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x54, 4) | inferred |
| 222 | 0x7da120 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x54, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x54, 4) | inferred |
| 223 | 0x7da120 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x54, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x54, 4) | inferred |
| 224 | 0x7da140 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 225 | 0x7da144 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 226 | 0x7da148 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x7da14c | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x7da150 | (unique, 0x4fd00, 4) = int_mult((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 229 | 0x7da154 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x7da154 | (unique, 0x6c000, 1) = int_notequal((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x7da154 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 232 | 0x7da154 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0xd9b32c, 4), (unique, 0x4fd00, 4)) | (unique, 0x6bf00, 4) | (ram, 0xd9b32c, 4), (unique, 0x4fd00, 4) | inferred |
| 233 | 0x7da154 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 234 | 0x7da158 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 235 | 0x7da158 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 236 | 0x7da158 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7d, 4) | inferred |
| 237 | 0x7da158 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7d, 4) | inferred |
| 238 | 0x7da158 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x7d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x7d, 4) | inferred |
| 239 | 0x7da158 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x7d, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x7d, 4) | inferred |
| 240 | 0x7da158 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x7d, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x7d, 4) | inferred |
| 241 | 0x7da158 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x7d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x7d, 4) | inferred |
| 242 | 0x7da158 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x7d, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x7d, 4) | inferred |
| 243 | 0x7da158 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x7d, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x7d, 4) | inferred |
| 244 | 0x7da158 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x7d, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x7d, 4) | inferred |
| 245 | 0x7da158 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x7d, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x7d, 4) | inferred |
| 246 | 0x7da158 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x7d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x7d, 4) | inferred |
| 247 | 0x7da158 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x7d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x7d, 4) | inferred |
| 248 | 0x7da158 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x7d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x7d, 4) | inferred |
| 249 | 0x7da158 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x7d, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x7d, 4) | inferred |
| 250 | 0x7da158 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x7d, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x7d, 4) | inferred |
| 251 | 0x7da158 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x7d, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x7d, 4) | inferred |
| 252 | 0x7da158 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x7d, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x7d, 4) | inferred |
| 253 | 0x7da158 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x7d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x7d, 4) | inferred |
| 254 | 0x7da158 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x7d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x7d, 4) | inferred |
| 255 | 0x7da158 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x7d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x7d, 4) | inferred |
| 256 | 0x7da158 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x7d, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x7d, 4) | inferred |
| 257 | 0x7da158 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x7d, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x7d, 4) | inferred |
| 258 | 0x7da158 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x7d, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x7d, 4) | inferred |
| 259 | 0x7da158 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x7d, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x7d, 4) | inferred |
| 260 | 0x7da158 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x7d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x7d, 4) | inferred |
| 261 | 0x7da158 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x7d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x7d, 4) | inferred |
| 262 | 0x7da158 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x7d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x7d, 4) | inferred |
| 263 | 0x7da158 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x7d, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x7d, 4) | inferred |
| 264 | 0x7da158 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x7d, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x7d, 4) | inferred |
| 265 | 0x7da158 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x7d, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x7d, 4) | inferred |
| 266 | 0x7da158 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x7d, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x7d, 4) | inferred |
| 267 | 0x7da158 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x7d, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x7d, 4) | inferred |
| 268 | 0x7da158 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x7d, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x7d, 4) | inferred |
| 269 | 0x7da158 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x7d, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x7d, 4) | inferred |
| 270 | 0x7da158 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x7d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x7d, 4) | inferred |
| 271 | 0x7da164 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 272 | 0x7da164 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 273 | 0x7da164 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 274 | 0x7da164 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x83, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x83, 4) | inferred |
| 275 | 0x7da164 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x83, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x83, 4) | inferred |
| 276 | 0x7da164 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x83, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x83, 4) | inferred |
| 277 | 0x7da164 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x83, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x83, 4) | inferred |
| 278 | 0x7da164 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x83, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x83, 4) | inferred |
| 279 | 0x7da164 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x83, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x83, 4) | inferred |
| 280 | 0x7da164 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x83, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x83, 4) | inferred |
| 281 | 0x7da164 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x83, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x83, 4) | inferred |
| 282 | 0x7da164 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x83, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x83, 4) | inferred |
| 283 | 0x7da164 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x83, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x83, 4) | inferred |
| 284 | 0x7da164 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x83, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x83, 4) | inferred |
| 285 | 0x7da164 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x83, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x83, 4) | inferred |
| 286 | 0x7da164 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x83, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x83, 4) | inferred |
| 287 | 0x7da164 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x83, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x83, 4) | inferred |
| 288 | 0x7da164 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x83, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x83, 4) | inferred |
| 289 | 0x7da164 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x83, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x83, 4) | inferred |
| 290 | 0x7da164 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x83, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x83, 4) | inferred |
| 291 | 0x7da164 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x83, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x83, 4) | inferred |
| 292 | 0x7da164 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x83, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x83, 4) | inferred |
| 293 | 0x7da164 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x83, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x83, 4) | inferred |
| 294 | 0x7da164 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x83, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x83, 4) | inferred |
| 295 | 0x7da164 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x83, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x83, 4) | inferred |
| 296 | 0x7da164 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x83, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x83, 4) | inferred |
| 297 | 0x7da164 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x83, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x83, 4) | inferred |
| 298 | 0x7da164 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x83, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x83, 4) | inferred |
| 299 | 0x7da164 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x83, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x83, 4) | inferred |
| 300 | 0x7da164 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x83, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x83, 4) | inferred |
| 301 | 0x7da164 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x83, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x83, 4) | inferred |
| 302 | 0x7da164 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x83, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x83, 4) | inferred |
| 303 | 0x7da164 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x83, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x83, 4) | inferred |
| 304 | 0x7da164 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x83, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x83, 4) | inferred |
| 305 | 0x7da164 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x83, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x83, 4) | inferred |
| 306 | 0x7da164 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x83, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x83, 4) | inferred |
| 307 | 0x7da164 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x83, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x83, 4) | inferred |
| 308 | 0x7da170 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 309 | 0x7da170 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 310 | 0x7da170 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 311 | 0x7da170 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x89, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x89, 4) | inferred |
| 312 | 0x7da170 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x89, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x89, 4) | inferred |
| 313 | 0x7da170 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x89, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x89, 4) | inferred |
| 314 | 0x7da170 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x89, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x89, 4) | inferred |
| 315 | 0x7da170 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x89, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x89, 4) | inferred |
| 316 | 0x7da170 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x89, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x89, 4) | inferred |
| 317 | 0x7da170 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x89, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x89, 4) | inferred |
| 318 | 0x7da170 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x89, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x89, 4) | inferred |
| 319 | 0x7da170 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x89, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x89, 4) | inferred |
| 320 | 0x7da170 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x89, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x89, 4) | inferred |
| 321 | 0x7da170 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x89, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x89, 4) | inferred |
| 322 | 0x7da170 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x89, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x89, 4) | inferred |
| 323 | 0x7da170 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x89, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x89, 4) | inferred |
| 324 | 0x7da170 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x89, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x89, 4) | inferred |
| 325 | 0x7da170 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x89, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x89, 4) | inferred |
| 326 | 0x7da170 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x89, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x89, 4) | inferred |
| 327 | 0x7da170 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x89, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x89, 4) | inferred |
| 328 | 0x7da170 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x89, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x89, 4) | inferred |
| 329 | 0x7da170 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x89, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x89, 4) | inferred |
| 330 | 0x7da170 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x89, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x89, 4) | inferred |
| 331 | 0x7da170 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x89, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x89, 4) | inferred |
| 332 | 0x7da170 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x89, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x89, 4) | inferred |
| 333 | 0x7da170 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x89, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x89, 4) | inferred |
| 334 | 0x7da170 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x89, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x89, 4) | inferred |
| 335 | 0x7da170 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x89, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x89, 4) | inferred |
| 336 | 0x7da170 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x89, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x89, 4) | inferred |
| 337 | 0x7da170 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x89, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x89, 4) | inferred |
| 338 | 0x7da170 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x89, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x89, 4) | inferred |
| 339 | 0x7da170 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x89, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x89, 4) | inferred |
| 340 | 0x7da170 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x89, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x89, 4) | inferred |
| 341 | 0x7da170 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x89, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x89, 4) | inferred |
| 342 | 0x7da170 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x89, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x89, 4) | inferred |
| 343 | 0x7da170 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x89, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x89, 4) | inferred |
| 344 | 0x7da170 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x89, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x89, 4) | inferred |
| 345 | 0x7da17c | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 346 | 0x7da17c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 347 | 0x7da17c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 348 | 0x7da17c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8d, 4) | inferred |
| 349 | 0x7da17c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x8d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x8d, 4) | inferred |
| 350 | 0x7da17c | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x8d, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x8d, 4) | inferred |
| 351 | 0x7da17c | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x8d, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x8d, 4) | inferred |
| 352 | 0x7da17c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x8d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x8d, 4) | inferred |
| 353 | 0x7da17c | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x8d, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x8d, 4) | inferred |
| 354 | 0x7da17c | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x8d, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x8d, 4) | inferred |
| 355 | 0x7da17c | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x8d, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x8d, 4) | inferred |
| 356 | 0x7da17c | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x8d, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x8d, 4) | inferred |
| 357 | 0x7da17c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x8d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x8d, 4) | inferred |
| 358 | 0x7da17c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x8d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x8d, 4) | inferred |
| 359 | 0x7da17c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x8d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x8d, 4) | inferred |
| 360 | 0x7da17c | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x8d, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x8d, 4) | inferred |
| 361 | 0x7da17c | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x8d, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x8d, 4) | inferred |
| 362 | 0x7da17c | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x8d, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x8d, 4) | inferred |
| 363 | 0x7da17c | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x8d, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x8d, 4) | inferred |
| 364 | 0x7da17c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x8d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x8d, 4) | inferred |
| 365 | 0x7da17c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x8d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x8d, 4) | inferred |
| 366 | 0x7da17c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x8d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x8d, 4) | inferred |
| 367 | 0x7da17c | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x8d, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x8d, 4) | inferred |
| 368 | 0x7da17c | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x8d, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x8d, 4) | inferred |
| 369 | 0x7da17c | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x8d, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x8d, 4) | inferred |
| 370 | 0x7da17c | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x8d, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x8d, 4) | inferred |
| 371 | 0x7da17c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x8d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x8d, 4) | inferred |
| 372 | 0x7da17c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x8d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x8d, 4) | inferred |
| 373 | 0x7da17c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x8d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x8d, 4) | inferred |
| 374 | 0x7da17c | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x8d, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x8d, 4) | inferred |
| 375 | 0x7da17c | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x8d, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x8d, 4) | inferred |
| 376 | 0x7da17c | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x8d, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x8d, 4) | inferred |
| 377 | 0x7da17c | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x8d, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x8d, 4) | inferred |
| 378 | 0x7da17c | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x8d, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x8d, 4) | inferred |
| 379 | 0x7da17c | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x8d, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x8d, 4) | inferred |
| 380 | 0x7da17c | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x8d, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x8d, 4) | inferred |
| 381 | 0x7da17c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x8d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x8d, 4) | inferred |
| 382 | 0x7da188 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea718, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | inferred |
| 383 | 0x7da188 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x92, 4) | inferred |
| 384 | 0x7da188 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 385 | 0x7da188 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 386 | 0x7da188 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x92, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x92, 4) | inferred |
| 387 | 0x7da188 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x92, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x92, 4) | inferred |
| 388 | 0x7da188 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x92, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x92, 4) | inferred |
| 389 | 0x7da188 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x92, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x92, 4) | inferred |
| 390 | 0x7da188 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x92, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x92, 4) | inferred |
| 391 | 0x7da188 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x92, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x92, 4) | inferred |
| 392 | 0x7da188 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x92, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x92, 4) | inferred |
| 393 | 0x7da188 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x92, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x92, 4) | inferred |
| 394 | 0x7da188 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x92, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x92, 4) | inferred |
| 395 | 0x7da188 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x92, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x92, 4) | inferred |
| 396 | 0x7da188 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x92, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x92, 4) | inferred |
| 397 | 0x7da188 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x92, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x92, 4) | inferred |
| 398 | 0x7da188 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x92, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x92, 4) | inferred |
| 399 | 0x7da188 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x92, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x92, 4) | inferred |
| 400 | 0x7da188 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x92, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x92, 4) | inferred |
| 401 | 0x7da188 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x92, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x92, 4) | inferred |
| 402 | 0x7da188 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x92, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x92, 4) | inferred |
| 403 | 0x7da188 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x92, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x92, 4) | inferred |
| 404 | 0x7da188 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x92, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x92, 4) | inferred |
| 405 | 0x7da188 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x92, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x92, 4) | inferred |
| 406 | 0x7da188 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x92, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x92, 4) | inferred |
| 407 | 0x7da188 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x92, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x92, 4) | inferred |
| 408 | 0x7da188 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x92, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x92, 4) | inferred |
| 409 | 0x7da188 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x92, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x92, 4) | inferred |
| 410 | 0x7da188 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x92, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x92, 4) | inferred |
| 411 | 0x7da188 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x92, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x92, 4) | inferred |
| 412 | 0x7da188 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x92, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x92, 4) | inferred |
| 413 | 0x7da188 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x92, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x92, 4) | inferred |
| 414 | 0x7da188 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x92, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x92, 4) | inferred |
| 415 | 0x7da188 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x92, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x92, 4) | inferred |
| 416 | 0x7da188 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x92, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x92, 4) | inferred |
| 417 | 0x7da188 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x92, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x92, 4) | inferred |
| 418 | 0x7da188 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x92, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x92, 4) | inferred |
| 419 | 0x7da194 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 420 | 0x7da194 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 421 | 0x7da194 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 422 | 0x7da194 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x98, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x98, 4) | inferred |
| 423 | 0x7da194 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x98, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x98, 4) | inferred |
| 424 | 0x7da194 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x98, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x98, 4) | inferred |
| 425 | 0x7da194 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x98, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x98, 4) | inferred |
| 426 | 0x7da194 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x98, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x98, 4) | inferred |
| 427 | 0x7da194 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x98, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x98, 4) | inferred |
| 428 | 0x7da194 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x98, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x98, 4) | inferred |
| 429 | 0x7da194 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x98, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x98, 4) | inferred |
| 430 | 0x7da194 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x98, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x98, 4) | inferred |
| 431 | 0x7da194 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x98, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x98, 4) | inferred |
| 432 | 0x7da194 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x98, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x98, 4) | inferred |
| 433 | 0x7da194 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x98, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x98, 4) | inferred |
| 434 | 0x7da194 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x98, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x98, 4) | inferred |
| 435 | 0x7da194 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x98, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x98, 4) | inferred |
| 436 | 0x7da194 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x98, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x98, 4) | inferred |
| 437 | 0x7da194 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x98, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x98, 4) | inferred |
| 438 | 0x7da194 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x98, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x98, 4) | inferred |
| 439 | 0x7da194 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x98, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x98, 4) | inferred |
| 440 | 0x7da194 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x98, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x98, 4) | inferred |
| 441 | 0x7da194 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x98, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x98, 4) | inferred |
| 442 | 0x7da194 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x98, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x98, 4) | inferred |
| 443 | 0x7da194 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x98, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x98, 4) | inferred |
| 444 | 0x7da194 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x98, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x98, 4) | inferred |
| 445 | 0x7da194 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x98, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x98, 4) | inferred |
| 446 | 0x7da194 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x98, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x98, 4) | inferred |
| 447 | 0x7da194 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x98, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x98, 4) | inferred |
| 448 | 0x7da194 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x98, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x98, 4) | inferred |
| 449 | 0x7da194 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x98, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x98, 4) | inferred |
| 450 | 0x7da194 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x98, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x98, 4) | inferred |
| 451 | 0x7da194 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x98, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x98, 4) | inferred |
| 452 | 0x7da194 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x98, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x98, 4) | inferred |
| 453 | 0x7da194 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x98, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x98, 4) | inferred |
| 454 | 0x7da194 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x98, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x98, 4) | inferred |
| 455 | 0x7da194 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x98, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x98, 4) | inferred |
| 456 | 0x7da1a0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 457 | 0x7da1a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 458 | 0x7da1a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9c, 4) | inferred |
| 459 | 0x7da1a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9c, 4) | inferred |
| 460 | 0x7da1a0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x9c, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x9c, 4) | inferred |
| 461 | 0x7da1a0 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x9c, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x9c, 4) | inferred |
| 462 | 0x7da1a0 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x9c, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x9c, 4) | inferred |
| 463 | 0x7da1a0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x9c, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x9c, 4) | inferred |
| 464 | 0x7da1a0 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x9c, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x9c, 4) | inferred |
| 465 | 0x7da1a0 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x9c, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x9c, 4) | inferred |
| 466 | 0x7da1a0 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x9c, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x9c, 4) | inferred |
| 467 | 0x7da1a0 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x9c, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x9c, 4) | inferred |
| 468 | 0x7da1a0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x9c, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x9c, 4) | inferred |
| 469 | 0x7da1a0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x9c, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x9c, 4) | inferred |
| 470 | 0x7da1a0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x9c, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x9c, 4) | inferred |
| 471 | 0x7da1a0 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x9c, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x9c, 4) | inferred |
| 472 | 0x7da1a0 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x9c, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x9c, 4) | inferred |
| 473 | 0x7da1a0 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x9c, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x9c, 4) | inferred |
| 474 | 0x7da1a0 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x9c, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x9c, 4) | inferred |
| 475 | 0x7da1a0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x9c, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x9c, 4) | inferred |
| 476 | 0x7da1a0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x9c, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x9c, 4) | inferred |
| 477 | 0x7da1a0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x9c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x9c, 4) | inferred |
| 478 | 0x7da1a0 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x9c, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x9c, 4) | inferred |
| 479 | 0x7da1a0 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x9c, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x9c, 4) | inferred |
| 480 | 0x7da1a0 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x9c, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x9c, 4) | inferred |
| 481 | 0x7da1a0 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x9c, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x9c, 4) | inferred |
| 482 | 0x7da1a0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x9c, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x9c, 4) | inferred |
| 483 | 0x7da1a0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x9c, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x9c, 4) | inferred |
| 484 | 0x7da1a0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x9c, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x9c, 4) | inferred |
| 485 | 0x7da1a0 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x9c, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x9c, 4) | inferred |
| 486 | 0x7da1a0 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x9c, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x9c, 4) | inferred |
| 487 | 0x7da1a0 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x9c, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x9c, 4) | inferred |
| 488 | 0x7da1a0 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x9c, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x9c, 4) | inferred |
| 489 | 0x7da1a0 | (ram, 0xdea6e1, 1) = indirect((ram, 0xdea6e1, 1), (const, 0x9c, 4)) | (ram, 0xdea6e1, 1) | (ram, 0xdea6e1, 1), (const, 0x9c, 4) | inferred |
| 490 | 0x7da1a0 | (ram, 0xdea6e2, 1) = indirect((ram, 0xdea6e2, 1), (const, 0x9c, 4)) | (ram, 0xdea6e2, 1) | (ram, 0xdea6e2, 1), (const, 0x9c, 4) | inferred |
| 491 | 0x7da1a0 | (ram, 0xdea6e3, 1) = indirect((ram, 0xdea6e3, 1), (const, 0x9c, 4)) | (ram, 0xdea6e3, 1) | (ram, 0xdea6e3, 1), (const, 0x9c, 4) | inferred |
| 492 | 0x7da1a0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x9c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x9c, 4) | inferred |
| 493 | 0x7da1ac | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 494 | 0x7da1ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 495 | 0x7da1ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa2, 4) | inferred |
| 496 | 0x7da1ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa2, 4) | inferred |
| 497 | 0x7da1ac | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xa2, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xa2, 4) | inferred |
| 498 | 0x7da1ac | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0xa2, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0xa2, 4) | inferred |
| 499 | 0x7da1ac | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0xa2, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0xa2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7da0b4\n0x7da154"]
    BB1["Block 1\n0x7da154\n0x7da154"]
    BB2["Block 2\n0x7da154\n0x7da1bc"]
    BB3["Block 3\n0x7da1c0\n0x7da1d8"]
    BB4["Block 4\n0x7da1dc\n0x7da290"]
    BB5["Block 5\n0x7da294\n0x7da2b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da0b4 | 0x7da154 | 0 | 2 |
| 1 | 0x7da154 | 0x7da154 | 1 | 1 |
| 2 | 0x7da154 | 0x7da1bc | 2 | 2 |
| 3 | 0x7da1c0 | 0x7da1d8 | 1 | 1 |
| 4 | 0x7da1dc | 0x7da290 | 2 | 2 |
| 5 | 0x7da294 | 0x7da2b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7da0b4\n0x7da1bf"]
    BB1["Block 1\n0x7da1c0\n0x7da1db"]
    BB2["Block 2\n0x7da1dc\n0x7da293"]
    BB3["Block 3\n0x7da294\n0x7da2b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7da0b4 | 0x7da1bf | 67 |
| 1 | 0x7da1c0 | 0x7da1db | 7 |
| 2 | 0x7da1dc | 0x7da293 | 46 |
| 3 | 0x7da294 | 0x7da2b7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x31f0a0, 8) |
| call_arg | callee: (ram, 0x324210, 8) |
| call_arg | callee: (ram, 0x320a90, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCTV["CCTV"]
    Render_caller["Render"]
    Render_caller --> CCTV
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> CCTV
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    CCTV -->|"call"| RwCameraEndUpdate_callee
    RwRasterPushContext_callee["RwRasterPushContext"]
    CCTV -->|"call"| RwRasterPushContext_callee
    RwRasterRenderFast_callee["RwRasterRenderFast"]
    CCTV -->|"call"| RwRasterRenderFast_callee
    RwRasterPopContext_callee["RwRasterPopContext"]
    CCTV -->|"call"| RwRasterPopContext_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    CCTV -->|"call"| RsCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    CCTV -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    CCTV -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    CCTV -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    CCTV -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    CCTV -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da0e0` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7da0f0` | No | Yes | RwCameraEndUpdate |
| `RwRasterPushContext` | `—` | `0x31f0a0` | `0x7da100` | No | Yes | RwRasterPushContext |
| `RwRasterRenderFast` | `—` | `0x324210` | `0x7da114` | No | Yes | RwRasterRenderFast |
| `RwRasterPopContext` | `—` | `0x320a90` | `0x7da118` | No | Yes | RwRasterPopContext |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x7da120` | No | Yes | RsCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da158` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da164` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da170` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da17c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da188` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da194` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da1a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da1ac` | No | Yes | RwRenderStateSet |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7da1b0` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7da1b4` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7da204` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7da284` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7da2b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867f0` | — | — | INDIRECTION | No | Yes |
| `0x90b0c0` | — | — | DATA | No | Yes |
| `0x7d7cfc` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da9e4` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPostEffects::CCTV | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

