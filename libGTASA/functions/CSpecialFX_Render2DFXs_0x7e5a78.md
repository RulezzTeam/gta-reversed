# Function: `Render2DFXs`

> **Qualified Name:** `CSpecialFX::Render2DFXs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5a78` |
| **Signature** | `void Render2DFXs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 429 |
| **Body Range** | `0x7e5a78` .. `0x7e612b` |

## Function Metadata

**Comment:**

specialfx.cpp:891
DWARF DIE: 1290722
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e5a78
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Render2DFXs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Draw2DPolygon @ 0x330960 | CSprite2d
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:891
   DWARF DIE: 1290722
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::Render2DFXs(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  UInt8 red;
  ulong uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_68 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  
  if (bVideoCam) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 ScanLine@[???]
                       Unresolved local var: Int32 BarPos@[???] */
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.5)));
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetOrientation('\x01');
    CRGBA::CRGBA(aCStack_48,'\0',0xff,'\0',200);
    CFont::SetColor((RwRGBA)SUB84(aCStack_48,0));
    CFont::SetFontStyle('\x01');
    sprintf(gString,"%d",CTimer::m_FrameCounter & 0x3f);
    AsciiToGxtChar((Char *)gString,gGxtString);
    CFont::PrintString((float)((RsGlobal.screenWidth << 3) / 10),
                       (float)((RsGlobal.screenHeight << 3) / 10),gGxtString);
    if (0 < RsGlobal.screenHeight) {
      iVar5 = 0;
      do {
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        fVar6 = (float)RsGlobal.screenWidth;
        CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','d','\0','d');
        CSprite2d::Draw2DPolygon
                  (0.0,(float)iVar5,fVar6,(float)iVar5,0.0,(float)(iVar5 + 1),fVar6,
                   (float)(iVar5 + 1),(CRGBA *)&local_60.field_0);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
        fVar6 = (float)RsGlobal.screenWidth;
        CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','\0','\0',0x96);
        CSprite2d::Draw2DPolygon
                  (0.0,(float)(iVar5 + 2),fVar6,(float)(iVar5 + 2),0.0,(float)(iVar5 + 3),fVar6,
                   (float)(iVar5 + 3),(CRGBA *)&local_60.field_0);
        iVar5 = iVar5 + 4;
      } while (iVar5 < RsGlobal.screenHeight);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar6 = (float)RsGlobal.screenHeight;
    uVar1 = CTimer::m_snTimeInMilliseconds & 0x7ff;
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    fVar6 = (float)(int)((float)(int)((fVar6 + 70.0) * 0.00048828125 * (float)uVar1) + -70.0);
    fVar7 = (float)RsGlobal.screenWidth;
    CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','d','\0','<');
    CSprite2d::Draw2DPolygon
              (0.0,fVar6,fVar7,fVar6,0.0,fVar6 + 70.0,fVar7,fVar6 + 70.0,(CRGBA *)&local_60.field_0)
    ;
  }
  if (bLiftCam != false) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 ScanLine@[???]
                       Unresolved local var: Int32 BarPos@[???] */
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.5)));
    CFont::SetBackground('\0','\0');
    CFont::SetOrientation('\x01');
    CFont::SetProportional('\x01');
    CRGBA::CRGBA(aCStack_50,'d','d','d',200);
    CFont::SetColor((RwRGBA)SUB84(aCStack_50,0));
    CFont::SetFontStyle('\x01');
    if (0 < RsGlobal.screenHeight) {
      iVar5 = 0;
      do {
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        fVar6 = (float)RsGlobal.screenWidth;
        CRGBA::CRGBA((CRGBA *)&local_60.field_0,'d','d','d','d');
        CSprite2d::Draw2DPolygon
                  (0.0,(float)iVar5,fVar6,(float)iVar5,0.0,(float)(iVar5 + 1),fVar6,
                   (float)(iVar5 + 1),(CRGBA *)&local_60.field_0);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
        fVar6 = (float)RsGlobal.screenWidth;
        CRGBA::CRGBA((CRGBA *)&local_60.field_0,'\0','\0','\0',0x96);
        CSprite2d::Draw2DPolygon
                  (0.0,(float)(iVar5 + 2),fVar6,(float)(iVar5 + 2),0.0,(float)(iVar5 + 3),fVar6,
                   (float)(iVar5 + 3),(CRGBA *)&local_60.field_0);
        iVar5 = iVar5 + 4;
      } while (iVar5 < RsGlobal.screenHeight);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar6 = (float)RsGlobal.screenHeight;
    uVar1 = CTimer::m_snTimeInMilliseconds & 0x7ff;
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    fVar6 = (float)(int)((float)(int)((fVar6 + 70.0) * 0.00048828125 * (float)uVar1) + -70.0);
    fVar7 = (float)RsGlobal.screenWidth;
    CRGBA::CRGBA((CRGBA *)&local_60.field_0,'d','d','d','<');
    CSprite2d::Draw2DPolygon
              (0.0,fVar6,fVar7,fVar6,0.0,fVar6 + 70.0,fVar7,fVar6 + 70.0,(CRGBA *)&local_60.field_0)
    ;
    iVar5 = 200;
    do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_1_0
                       Unresolved local var: Int32 X@[???]
                       Unresolved local var: Int32 Y@[???] */
      iVar2 = rand();
      iVar3 = 0;
      if (RsGlobal.screenWidth != 0) {
        iVar3 = iVar2 / RsGlobal.screenWidth;
      }
      iVar2 = iVar2 - iVar3 * RsGlobal.screenWidth;
      iVar3 = rand();
      local_58 = (float)(iVar2 + 0x14);
      local_60 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(float)iVar2;
      iVar2 = 0;
      if (RsGlobal.screenHeight != 0) {
        iVar2 = iVar3 / RsGlobal.screenHeight;
      }
      iVar3 = iVar3 - iVar2 * RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      fStack_54 = (float)iVar3;
      local_5c = (float)(iVar3 + 2);
      CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,'@');
      CSprite2d::DrawRect((CRect *)&local_60.field_0,aCStack_68);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (bSnapShotActive != false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: UInt32 Flash@[???] */
    uVar4 = (ulong)TheCamera.ActiveCam;
    SnapShotFrames = SnapShotFrames + 1;
    TheCamera.Cams[uVar4].AlphaSpeed = 0.0;
    TheCamera.Cams[uVar4].BetaSpeed = 0.0;
    if (SnapShotFrames < 0x15) {
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
      CTimer::ms_fTimeScale = 0.0;
      if (SnapShotFrames < 10) {
        uVar1 = SnapShotFrames * 0xff;
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        fVar6 = (float)RsGlobal.screenWidth;
        fVar7 = (float)RsGlobal.screenHeight;
        red = (UInt8)(int)((float)(0xff - uVar1 / 10) * 0.65);
        CRGBA::CRGBA((CRGBA *)&local_60.field_0,red,red,red,red);
        CSprite2d::Draw2DPolygon(0.0,0.0,fVar6,0.0,0.0,fVar7,fVar6,fVar7,(CRGBA *)&local_60.field_0)
        ;
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      }
    }
    else {
      bSnapShotActive = false;
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
      CTimer::ms_fTimeScale = 1.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5aa0` | **CBRANCH** | `` | `(ram, 0x7e5d40, 1), (ram, 0xdfe380, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7e5ab8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2 | `0x7e5abc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 3 | `0x7e5ac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 4 | `0x7e5ac4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000477, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7e5ac4` | **CAST** | `(unique, 0x10000477, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6 | `0x7e5ac8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 7 | `0x7e5ac8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000047b, 16)` | P-code operation |
| 8 | `0x7e5ac8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e5ac8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e5ac8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e5ac8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e5ac8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e5ac8` | **CAST** | `(unique, 0x1000047b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 23 | `0x7e5ad4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 24 | `0x7e5ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e5ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e5ad4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e5ad4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e5ad4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e5adc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 39 | `0x7e5adc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e5adc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e5adc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e5adc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e5adc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e5adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e5adc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e5adc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e5adc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e5adc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e5adc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e5adc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e5adc` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e5adc` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e5ae4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 54 | `0x7e5ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e5ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e5ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e5ae4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e5ae4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e5ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e5afc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 70 | `0x7e5afc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e5afc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e5afc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e5afc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e5afc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e5afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e5afc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e5afc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e5afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e5afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e5afc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e5afc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e5afc` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e5afc` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e5b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e5b04` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 86 | `0x7e5b04` | **SUBPIECE** | `(unique, 0x1000048b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7e5b04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e5b04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e5b04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e5b04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e5b04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e5b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e5b04` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e5b04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e5b04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e5b04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e5b04` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e5b04` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e5b04` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e5b04` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e5b04` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| 102 | `0x7e5b0c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 103 | `0x7e5b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e5b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e5b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e5b0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e5b0c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e5b2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Bitwise AND |
| 118 | `0x7e5b34` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000034f, 8), (unique, 0x10000327, 8),...` | Direct function call |
| 119 | `0x7e5b34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e5b34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e5b34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e5b34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e5b34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e5b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e5b34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e5b34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e5b34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e5b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e5b34` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e5b34` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e5b34` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e5b34` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e5b34` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 134 | `0x7e5b34` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7e5b48` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000048f, 8), (unique, 0x10000367, 8)` | Direct function call |
| 136 | `0x7e5b48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e5b48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e5b48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e5b48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e5b48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e5b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e5b48` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e5b48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e5b48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e5b48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e5b48` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e5b48` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e5b48` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e5b48` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e5b48` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7e5b48` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e5b48` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 153 | `0x7e5b5c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd9b328, 4), (const, 0x3, 4)` | Left bit shift |
| 154 | `0x7e5b60` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3, 4)` | Left bit shift |
| 155 | `0x7e5b7c` | **INT_SDIV** | `(unique, 0x10000307, 4)` | `(unique, 0x4fd00, 4), (const, 0xa, 4)` | Signed integer division |
| 156 | `0x7e5b80` | **INT_SDIV** | `(unique, 0x1000030f, 4)` | `(unique, 0x4fd00, 4), (const, 0xa, 4)` | Signed integer division |
| 157 | `0x7e5b84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000307, 4)` | P-code operation |
| 158 | `0x7e5b88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000030f, 4)` | P-code operation |
| 159 | `0x7e5b8c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 160 | `0x7e5b8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e5b8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e5b8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e5b8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e5b8c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e5b8c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e5b98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9b32c, 4)` | Signed integer less-than (<) |
| 176 | `0x7e5b98` | **CBRANCH** | `` | `(ram, 0x7e5c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7e5b9c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x7e5ba0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7e5ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7e5ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7e5ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7e5ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7e5ba0` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7e5ba8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 194 | `0x7e5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e5ba8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e5ba8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e5bb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 209 | `0x7e5bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e5bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e5bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e5bb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e5bb4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e5bbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 224 | `0x7e5bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7e5bd4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 226 | `0x7e5bd8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 227 | `0x7e5bdc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 228 | `0x7e5be0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000049f, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 229 | `0x7e5be0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e5be0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e5be0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e5be0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e5be0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e5be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e5be0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e5be0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e5be0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e5be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e5be0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e5be0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e5be0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e5be0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e5be0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e5be0` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 245 | `0x7e5bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e5c08` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 247 | `0x7e5c08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e5c08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e5c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e5c08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e5c08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e5c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e5c08` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e5c08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e5c08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e5c08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e5c08` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e5c08` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e5c08` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e5c08` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e5c08` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x7e5c08` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 263 | `0x7e5c14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 264 | `0x7e5c14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e5c14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e5c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e5c14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e5c14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e5c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e5c14` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e5c14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e5c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e5c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e5c14` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e5c14` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e5c14` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e5c14` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e5c20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 279 | `0x7e5c20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e5c20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e5c20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e5c20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e5c20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e5c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e5c20` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e5c20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e5c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e5c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e5c20` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e5c20` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e5c20` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e5c20` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e5c28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Integer addition |
| 294 | `0x7e5c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x3, 4)` | Integer addition |
| 295 | `0x7e5c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e5c44` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 297 | `0x7e5c48` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 298 | `0x7e5c4c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 299 | `0x7e5c50` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004bf, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 300 | `0x7e5c50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e5c50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e5c50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e5c50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e5c50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e5c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e5c50` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e5c50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e5c50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e5c50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e5c50` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e5c50` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e5c50` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e5c50` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e5c50` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x7e5c50` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 316 | `0x7e5c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e5c78` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 318 | `0x7e5c78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e5c78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e5c78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e5c78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e5c78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e5c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e5c78` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e5c78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e5c78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e5c78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e5c78` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e5c78` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e5c78` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e5c78` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e5c78` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e5c78` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 334 | `0x7e5c80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Integer addition |
| 335 | `0x7e5c88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (ram, 0xd9b32c, 4)` | Signed integer less-than (<) |
| 336 | `0x7e5c88` | **CBRANCH** | `` | `(ram, 0x7e5ba0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7e5c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7e5c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7e5c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7e5c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7e5c8c` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7e5c94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 352 | `0x7e5cb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 353 | `0x7e5cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 354 | `0x7e5cb8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 355 | `0x7e5cb8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 356 | `0x7e5cbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a000000, 4)` | Floating-point multiplication |
| 357 | `0x7e5cc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 358 | `0x7e5cc8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 359 | `0x7e5ccc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 360 | `0x7e5cd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc28c0000, 4)` | Floating-point addition |
| 361 | `0x7e5cdc` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 362 | `0x7e5ce0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 363 | `0x7e5ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e5ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e5ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e5ce0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e5ce0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e5cec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 378 | `0x7e5cec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e5cec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e5cec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e5cec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e5cec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e5cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e5cec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e5cec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e5cec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e5cec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e5cec` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e5cec` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e5cec` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e5cec` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e5cf4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 393 | `0x7e5cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e5d0c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 395 | `0x7e5d10` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 396 | `0x7e5d14` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004df, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 397 | `0x7e5d14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e5d14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e5d14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e5d14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e5d14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e5d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e5d14` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e5d14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e5d14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e5d14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e5d14` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e5d14` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e5d14` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e5d14` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e5d14` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x7e5d14` | **CAST** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 413 | `0x7e5d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7e5d3c` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 415 | `0x7e5d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e5d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e5d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e5d3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e5d3c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e5d3c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x7e5d3c` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8)` | Type cast without changing bit representation |
| 431 | `0x7e5d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7e5d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7e5d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7e5d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7e5d40` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7e5d4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe381, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 446 | `0x7e5d4c` | **CBRANCH** | `` | `(ram, 0x7e5fe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 447 | `0x7e5d64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 448 | `0x7e5d68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 449 | `0x7e5d70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 450 | `0x7e5d70` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004f7, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x7e5d70` | **CAST** | `(unique, 0x100004f7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 452 | `0x7e5d74` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 453 | `0x7e5d74` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004fb, 16)` | P-code operation |
| 454 | `0x7e5d74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e5d74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e5d74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e5d74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e5d74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e5d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e5d74` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e5d74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7e5d74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e5d74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e5d74` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e5d74` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e5d74` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e5d74` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e5d74` | **CAST** | `(unique, 0x100004fb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 469 | `0x7e5d80` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 470 | `0x7e5d80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e5d80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e5d80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e5d80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e5d80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e5d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e5d80` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e5d80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e5d80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e5d80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e5d80` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e5d80` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e5d80` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e5d80` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e5d88` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 485 | `0x7e5d88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e5d88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e5d88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e5d88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e5d88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e5d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e5d88` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e5d88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e5d88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e5d88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e5d88` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e5d88` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e5d88` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e5d88` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e5d90` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 500 | `0x7e5d90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e5d90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e5d90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e5d90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e5d90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e5d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e5d90` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e5d90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e5d90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e5d90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e5d90` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e5d90` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e5d90` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e5d90` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e5d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7e5da8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x64, 1), (const, 0...` | Direct function call |
| 516 | `0x7e5da8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e5da8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e5da8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e5da8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e5da8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e5da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e5da8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e5da8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e5da8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e5da8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e5da8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e5da8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e5da8` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e5da8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e5dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7e5db0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 532 | `0x7e5db0` | **SUBPIECE** | `(unique, 0x1000050b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x7e5db0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e5db0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e5db0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e5db0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e5db0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e5db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e5db0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e5db0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e5db0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e5db0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e5db0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e5db0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e5db0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e5db0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e5db0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| 548 | `0x7e5db8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 549 | `0x7e5db8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e5db8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e5db8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e5db8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e5db8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e5db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e5db8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e5db8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e5db8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e5db8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e5db8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e5db8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e5db8` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e5db8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e5dc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9b32c, 4)` | Signed integer less-than (<) |
| 564 | `0x7e5dc4` | **CBRANCH** | `` | `(ram, 0x7e5eb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 565 | `0x7e5dc8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x7e5dcc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7e5dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7e5dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7e5dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7e5dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7e5dcc` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7e5dd4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 582 | `0x7e5dd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e5dd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e5dd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e5dd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e5dd4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e5de0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 597 | `0x7e5de0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e5de0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e5de0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e5de0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e5de0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e5de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e5de0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e5de0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e5de0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e5de0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e5de0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e5de0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e5de0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e5de0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e5de8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 612 | `0x7e5dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7e5e00` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 614 | `0x7e5e04` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 615 | `0x7e5e08` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 616 | `0x7e5e0c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000517, 8), (const, 0x64, 1), (const...` | Direct function call |
| 617 | `0x7e5e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e5e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e5e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e5e0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e5e0c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e5e0c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 632 | `0x7e5e0c` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 633 | `0x7e5e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7e5e34` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 635 | `0x7e5e34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e5e34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e5e34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e5e34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e5e34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e5e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e5e34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e5e34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e5e34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e5e34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e5e34` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e5e34` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e5e34` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e5e34` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e5e34` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x7e5e34` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8)` | Type cast without changing bit representation |
| 651 | `0x7e5e40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 652 | `0x7e5e40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e5e40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e5e40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e5e40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e5e40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e5e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e5e40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e5e40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e5e40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e5e40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e5e40` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e5e40` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e5e40` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e5e40` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e5e4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 667 | `0x7e5e4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e5e4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e5e4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e5e4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e5e4c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e5e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer addition |
| 682 | `0x7e5e58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer addition |
| 683 | `0x7e5e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7e5e70` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 685 | `0x7e5e74` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 686 | `0x7e5e78` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 687 | `0x7e5e7c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000537, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 688 | `0x7e5e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e5e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e5e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e5e7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e5e7c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e5e7c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 703 | `0x7e5e7c` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8)` | Type cast without changing bit representation |
| 704 | `0x7e5e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7e5ea4` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 706 | `0x7e5ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e5ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e5ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e5ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e5ea4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e5ea4` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x7e5ea4` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 722 | `0x7e5eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer addition |
| 723 | `0x7e5eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (ram, 0xd9b32c, 4)` | Signed integer less-than (<) |
| 724 | `0x7e5eb4` | **CBRANCH** | `` | `(ram, 0x7e5dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 725 | `0x7e5eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7e5eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7e5eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7e5eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7e5eb8` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7e5ec0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 740 | `0x7e5edc` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 741 | `0x7e5ee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 742 | `0x7e5ee4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 743 | `0x7e5ee4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 744 | `0x7e5ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a000000, 4)` | Floating-point multiplication |
| 745 | `0x7e5ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 746 | `0x7e5ef4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 747 | `0x7e5ef8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 748 | `0x7e5efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc28c0000, 4)` | Floating-point addition |
| 749 | `0x7e5f08` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 750 | `0x7e5f0c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 751 | `0x7e5f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7e5f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7e5f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7e5f0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7e5f0c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7e5f18` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 766 | `0x7e5f18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7e5f18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e5f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7e5f18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7e5f18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7e5f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7e5f18` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7e5f18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7e5f18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e5f18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e5f18` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e5f18` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e5f18` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e5f18` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e5f20` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 781 | `0x7e5f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7e5f38` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 783 | `0x7e5f3c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 784 | `0x7e5f40` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000557, 8), (const, 0x64, 1), (const...` | Direct function call |
| 785 | `0x7e5f40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e5f40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e5f40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e5f40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e5f40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e5f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e5f40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e5f40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e5f40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e5f40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e5f40` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e5f40` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e5f40` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7e5f40` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e5f40` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 800 | `0x7e5f40` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8)` | Type cast without changing bit representation |
| 801 | `0x7e5f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7e5f68` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (register...` | Direct function call |
| 803 | `0x7e5f68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e5f68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e5f68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e5f68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e5f68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e5f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e5f68` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e5f68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e5f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e5f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e5f68` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e5f68` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e5f68` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e5f68` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e5f68` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 818 | `0x7e5f68` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 819 | `0x7e5f6c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 820 | `0x7e5f70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 821 | `0x7e5f70` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7e5f70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e5f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7e5f70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e5f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7e5f70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7e5f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7e5f70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7e5f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7e5f70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7e5f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7e5f70` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7e5f70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7e5f70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7e5f70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7e5f70` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7e5f70` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7e5f70` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7e5f70` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e5f70` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7e5f78` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 851 | `0x7e5f78` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 852 | `0x7e5f78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 853 | `0x7e5f78` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xd9b328, 4)` | Signed integer division |
| 854 | `0x7e5f78` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7e5f7c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xd9b328, 4)` | Integer multiplication |
| 856 | `0x7e5f7c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 857 | `0x7e5f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 858 | `0x7e5f80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7e5f80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7e5f80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7e5f80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7e5f80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7e5f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7e5f80` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7e5f80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7e5f80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7e5f80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7e5f80` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e5f80` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e5f80` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e5f80` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e5f88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x14, 4)` | Integer addition |
| 873 | `0x7e5f8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 874 | `0x7e5f90` | **INT2FLOAT** | `(unique, 0x1000056f, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 875 | `0x7e5f90` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| 876 | `0x7e5f94` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 877 | `0x7e5f94` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 878 | `0x7e5f94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 879 | `0x7e5f94` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xd9b32c, 4)` | Signed integer division |
| 880 | `0x7e5f94` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7e5f98` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xd9b32c, 4)` | Integer multiplication |
| 882 | `0x7e5f98` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 883 | `0x7e5fa0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 884 | `0x7e5fa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x2, 4)` | Integer addition |
| 885 | `0x7e5fa8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 886 | `0x7e5fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7e5fc8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 888 | `0x7e5fc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e5fc8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e5fc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7e5fc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e5fc8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e5fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7e5fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x7e5fd4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x1000057b, 8), (unique, 0x23700, 8)` | Direct function call |
| 905 | `0x7e5fd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7e5fd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7e5fd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7e5fd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7e5fd4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7e5fd4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x7e5fd4` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 921 | `0x7e5fd8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 922 | `0x7e5fdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 923 | `0x7e5fdc` | **CBRANCH** | `` | `(ram, 0x7e5f70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 924 | `0x7e5fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7e5fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7e5fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7e5fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (ram, 0xdfe384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7e5fe0` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7e5fec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe388, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 939 | `0x7e5fec` | **CBRANCH** | `` | `(ram, 0x7e6110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 940 | `0x7e6004` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 941 | `0x7e6014` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdfe384, 4), (const, 0x1, 4)` | Integer addition |
| 942 | `0x7e6018` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 943 | `0x7e601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 944 | `0x7e601c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e601c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e601c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e601c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e601c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e601c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7e601c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7e601c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7e601c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x7e601c` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000032f, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x7e601c` | **PTRADD** | `(unique, 0x10000457, 8)` | `(unique, 0x1000042f, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x7e601c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x7e6020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 957 | `0x7e6020` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7e6020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7e6020` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7e6020` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7e6020` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7e6020` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7e6020` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7e6020` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7e6020` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x7e6020` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x1000033f, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7e6020` | **PTRADD** | `(unique, 0x10000467, 8)` | `(unique, 0x10000447, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x7e6020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7e6028` | **CBRANCH** | `` | `(ram, 0x7e6044, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 970 | `0x7e602c` | **COPY** | `(ram, 0xdfe388, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 971 | `0x7e603c` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 972 | `0x7e6040` | **BRANCH** | `` | `(ram, 0x7e6110, 1)` | Unconditional jump to target address |
| 973 | `0x7e6050` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 974 | `0x7e6054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 975 | `0x7e6054` | **CBRANCH** | `` | `(ram, 0x7e6110, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 976 | `0x7e6068` | **INT_MULT** | `(unique, 0x10000303, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Integer multiplication |
| 977 | `0x7e607c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xff, 4), (register, 0x4040, 4)` | Integer subtraction |
| 978 | `0x7e607c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x10000303, 4), (const, 0xa, 4)` | Unsigned integer division |
| 979 | `0x7e6080` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 980 | `0x7e6080` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 981 | `0x7e6084` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 982 | `0x7e6090` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 983 | `0x7e6094` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 984 | `0x7e6094` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7e6094` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7e6094` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7e6094` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7e6094` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7e6094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7e6094` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7e6094` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7e6094` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7e6094` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7e6094` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7e6094` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7e6094` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(unique, 0x22f00, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7e6094` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7e60a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 999 | `0x7e60a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7e60a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7e60a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7e60a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7e60a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7e60a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7e60a0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7e60a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7e60a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7e60a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7e60a0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7e60a0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7e60a0` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7e60a0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7e60ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7e60c4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1015 | `0x7e60c8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1016 | `0x7e60cc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000058b, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1017 | `0x7e60cc` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1018 | `0x7e60cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7e60cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7e60cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7e60cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7e60cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7e60cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7e60cc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7e60cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7e60cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7e60cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7e60cc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7e60cc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7e60cc` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7e60cc` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7e60cc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7e60cc` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 1034 | `0x7e60e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7e60f4` | **CALL** | `` | `(ram, 0x330960, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x51...` | Direct function call |
| 1036 | `0x7e60f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7e60f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7e60f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7e60f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7e60f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7e60f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7e60f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7e60f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7e60f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7e60f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7e60f4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7e60f4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7e60f4` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7e60f4` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7e60f4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7e60f4` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 1052 | `0x7e6100` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1053 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7e6100` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7e6100` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7e6100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7e6100` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7e6100` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7e6100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7e6100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7e6100` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7e6100` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7e6100` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7e6100` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7e610c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1068 | `0x7e610c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7e610c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7e610c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7e610c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7e610c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7e610c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7e610c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7e610c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7e610c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7e610c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7e610c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7e610c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7e610c` | **INDIRECT** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7e610c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7e6110` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7e6128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1093 | `0x7e6128` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1094 | `0x7e6128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1095 | `0x7e6128` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1096 | `0x7e6128` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1097 | `0x7e6128` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1098 | `0x7e6128` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1099 | `0x7e6128` | **COPY** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1)` | Direct copy/assignment of a value |
| 1100 | `0x7e6128` | **COPY** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1)` | Direct copy/assignment of a value |
| 1101 | `0x7e6128` | **COPY** | `(ram, 0xdfe384, 4)` | `(ram, 0xdfe384, 4)` | Direct copy/assignment of a value |
| 1102 | `0x7e6128` | **COPY** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_SDIV | Signed integer division |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5120, 4) | ? | — | 530 | 580 | 50 |
| fVar7 | (register, 0x5120, 4) | ? | — | 993 | 1043 | 50 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1348 | 1399 | 51 |
| iVar3 | (unique, 0x55700, 4) | ? | — | 1086 | 1098 | 12 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 1055 | 1743 | 688 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 1050 | 1743 | 693 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 1053 | 1743 | 690 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1059 | 1086 | 27 |
| local_60 | (register, 0x5000, 4) | ? | — | 6630 | 7997 | 1367 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6587 | 6645 | 58 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6587 | 6588 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6588 | 6589 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6589 | 6590 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6590 | 6591 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6591 | 6592 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6592 | 6593 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6593 | 6594 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6594 | 6595 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6595 | 6596 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6596 | 6644 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6597 | 6644 | 47 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6597 | 6598 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6598 | 6599 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6599 | 6600 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6600 | 6601 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6601 | 6602 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6602 | 6603 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6603 | 6604 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6604 | 6644 | 40 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6605 | 6643 | 38 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6605 | 6606 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6606 | 6607 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6607 | 6608 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6608 | 6645 | 37 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6609 | 6645 | 36 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6609 | 6610 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6610 | 6611 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6611 | 6612 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6612 | 6613 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6613 | 6614 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6614 | 6615 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6615 | 6642 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6616 | 6642 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6616 | 6617 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6617 | 6618 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6618 | 6619 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6619 | 6620 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6620 | 6621 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6621 | 6622 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6622 | 6623 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6623 | 6642 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6624 | 6641 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6624 | 6625 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6625 | 6626 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6626 | 6627 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6627 | 6639 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6628 | 6629 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6628 | 6639 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6629 | 6629 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6630 | 6631 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6631 | 6639 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6632 | 6638 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6632 | 6633 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6633 | 6634 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6634 | 6635 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6635 | 6636 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6636 | 6637 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6637 | 6637 | 0 |
| iVar2 | (unique, 0x55700, 4) | ? | — | 1056 | 1075 | 19 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 1085 | 1740 | 655 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 1080 | 1740 | 660 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 1083 | 1740 | 657 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1046 | 1056 | 10 |
| local_5c | (register, 0x5040, 4) | ? | — | 1102 | 6689 | 5587 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6646 | 6704 | 58 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6646 | 6647 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6647 | 6648 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6648 | 6649 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6649 | 6650 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6650 | 6651 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6651 | 6652 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6652 | 6653 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6653 | 6654 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6654 | 6655 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6655 | 6703 | 48 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6656 | 6703 | 47 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6656 | 6657 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6657 | 6658 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6658 | 6659 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6659 | 6660 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6660 | 6661 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6661 | 6662 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6662 | 6663 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6663 | 6703 | 40 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6664 | 6702 | 38 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6664 | 6665 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6665 | 6666 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6666 | 6667 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6667 | 6704 | 37 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6668 | 6704 | 36 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6668 | 6669 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6669 | 6670 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6670 | 6671 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6671 | 6672 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6672 | 6673 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6673 | 6674 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6674 | 6701 | 27 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6675 | 6701 | 26 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6675 | 6676 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6676 | 6677 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6677 | 6678 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6678 | 6679 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6679 | 6680 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6680 | 6681 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6681 | 6682 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6682 | 6701 | 19 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6683 | 6700 | 17 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6683 | 6684 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6684 | 6685 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6685 | 6686 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6686 | 6698 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6687 | 6688 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6687 | 6698 | 11 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6688 | 6688 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6689 | 6690 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6690 | 6698 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6691 | 6697 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6691 | 6692 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6692 | 6693 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6693 | 6694 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6694 | 6695 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6695 | 6696 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 6696 | 6696 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 451 | 458 | 7 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 916 | 923 | 7 |
| uVar1 | (unique, 0x10000303, 4) | ? | — | 2759 | 6582 | 3823 |
| fVar6 | (register, 0x5000, 4) | ? | — | 428 | 453 | 25 |
| fVar6 | (register, 0x5000, 4) | ? | — | 893 | 918 | 25 |
| fVar6 | (register, 0x5100, 4) | ? | — | 510 | 580 | 70 |
| fVar6 | (register, 0x5100, 4) | ? | — | 975 | 1043 | 68 |
| fVar6 | (register, 0x5100, 4) | ? | — | 1343 | 1399 | 56 |
| fVar6 | (register, 0x5120, 4) | ? | — | 253 | 303 | 50 |
| fVar6 | (register, 0x5120, 4) | ? | — | 353 | 403 | 50 |
| fVar6 | (register, 0x5120, 4) | ? | — | 718 | 768 | 50 |
| fVar6 | (register, 0x5120, 4) | ? | — | 818 | 868 | 50 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 410 | 6283 | 5873 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 875 | 6398 | 5523 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 1148 | 6526 | 5378 |
| iVar5 | (register, 0x4098, 4) | ? | — | 231 | 6283 | 6052 |
| iVar5 | (register, 0x4098, 4) | ? | — | 6282 | 6283 | 1 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 698 | 6398 | 5700 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 6397 | 6398 | 1 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 1148 | 6526 | 5378 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 6526 | 6527 | 1 |
| local_58 | (register, 0x5020, 4) | ? | — | 1070 | 6748 | 5678 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6705 | 6763 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6705 | 6706 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6706 | 6707 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6707 | 6708 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6708 | 6709 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6709 | 6710 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6710 | 6711 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6711 | 6712 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6712 | 6713 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6713 | 6714 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6714 | 6762 | 48 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6715 | 6762 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6715 | 6716 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6716 | 6717 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6717 | 6718 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6718 | 6719 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6719 | 6720 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6720 | 6721 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6721 | 6722 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6722 | 6762 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6723 | 6761 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6723 | 6724 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6724 | 6725 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6725 | 6726 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6726 | 6763 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6727 | 6763 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6727 | 6728 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6728 | 6729 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6729 | 6730 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6730 | 6731 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6731 | 6732 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6732 | 6733 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6733 | 6760 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6734 | 6760 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6734 | 6735 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6735 | 6736 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6736 | 6737 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6737 | 6738 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6738 | 6739 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6739 | 6740 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6740 | 6741 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6741 | 6760 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6742 | 6759 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6742 | 6743 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6743 | 6744 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6744 | 6745 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6745 | 6757 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6746 | 6747 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6746 | 6757 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6747 | 6747 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6748 | 6749 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6749 | 6757 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6750 | 6756 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6750 | 6751 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6751 | 6752 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6752 | 6753 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6753 | 6754 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6754 | 6755 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 6755 | 6755 | 0 |
| uVar4 | (register, 0x4058, 8) | ? | — | 1169 | 7964 | 6795 |
| red | (register, 0x4008, 1) | ? | — | 1354 | 2449 | 1095 |
| fStack_54 | (register, 0x5000, 4) | ? | — | 1090 | 6807 | 5717 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6764 | 6822 | 58 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6764 | 6765 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6765 | 6766 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6766 | 6767 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6767 | 6768 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6768 | 6769 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6769 | 6770 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6770 | 6771 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6771 | 6772 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6772 | 6773 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6773 | 6821 | 48 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6774 | 6821 | 47 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6774 | 6775 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6775 | 6776 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6776 | 6777 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6777 | 6778 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6778 | 6779 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6779 | 6780 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6780 | 6781 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6781 | 6821 | 40 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6782 | 6820 | 38 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6782 | 6783 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6783 | 6784 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6784 | 6785 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6785 | 6822 | 37 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6786 | 6822 | 36 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6786 | 6787 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6787 | 6788 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6788 | 6789 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6789 | 6790 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6790 | 6791 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6791 | 6792 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6792 | 6819 | 27 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6793 | 6819 | 26 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6793 | 6794 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6794 | 6795 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6795 | 6796 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6796 | 6797 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6797 | 6798 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6798 | 6799 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6799 | 6800 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6800 | 6819 | 19 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6801 | 6818 | 17 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6801 | 6802 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6802 | 6803 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6803 | 6804 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6804 | 6816 | 12 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6805 | 6806 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6805 | 6816 | 11 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6806 | 6806 | 0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6807 | 6808 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6808 | 6816 | 8 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6809 | 6815 | 6 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6809 | 6810 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6810 | 6811 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6811 | 6812 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6812 | 6813 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6813 | 6814 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 6814 | 6814 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x6bf00, 4) | 0x7e5f78 | INT_MULT@0x7e5f7c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5ba0 | INDIRECT@0x7e5ba8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5c8c | INDIRECT@0x7e5ce0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5d40 | INDIRECT@0x7e5d74, MULTIEQUAL@0x7e5fe0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5dcc | INDIRECT@0x7e5dd4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5eb8 | INDIRECT@0x7e5f0c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5f70 | INDIRECT@0x7e5f70 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7e5fe0 | INDIRECT@0x7e6094 |
| iVar2 | (unique, 0x6bf00, 4) | 0x7e5f94 | INT_MULT@0x7e5f98 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5ba0 | INDIRECT@0x7e5ba8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5c8c | INDIRECT@0x7e5ce0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5d40 | INDIRECT@0x7e5d74, MULTIEQUAL@0x7e5fe0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5dcc | INDIRECT@0x7e5dd4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5eb8 | INDIRECT@0x7e5f0c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5f70 | INDIRECT@0x7e5f70 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x7e5fe0 | INDIRECT@0x7e6094 |
| iVar5 | (register, 0x4098, 4) | 0x7e5ba0 | INT_ADD@0x7e5bbc, INT2FLOAT@0x7e5bd4, INT_ADD@0x7e5c28, INT_ADD@0x7e5c2c, INT_ADD@0x7e5c80 |
| iVar5 | (register, 0x40a0, 4) | 0x7e5dcc | INT_ADD@0x7e5de8, INT2FLOAT@0x7e5e00, INT_ADD@0x7e5e54, INT_ADD@0x7e5e58, INT_ADD@0x7e5eac |
| iVar5 | (register, 0x40a0, 4) | 0x7e5f70 | INT_ADD@0x7e5fd8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5ba0 | INDIRECT@0x7e5ba8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5c8c | INDIRECT@0x7e5ce0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5d40 | INDIRECT@0x7e5d74, MULTIEQUAL@0x7e5fe0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5dcc | INDIRECT@0x7e5dd4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5eb8 | INDIRECT@0x7e5f0c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5f70 | INDIRECT@0x7e5f70 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7e5fe0 | INDIRECT@0x7e6094 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5ba0 | INDIRECT@0x7e5ba8 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5c8c | INDIRECT@0x7e5ce0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5d40 | INDIRECT@0x7e5d74, MULTIEQUAL@0x7e5fe0 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5dcc | INDIRECT@0x7e5dd4 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5eb8 | INDIRECT@0x7e5f0c |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5f70 | INDIRECT@0x7e5f70 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x7e5fe0 | INDIRECT@0x7e6094 |

### SSA Def-Use Graph

Nodes: 276 | Edges: 599

## Decompiler AST

Nodes: 2228 | Edges: 2227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e5a78 | — |
| block_1 | BlockNode | B1 | 0x7e5aa4 | — |
| block_2 | BlockNode | B2 | 0x7e5b9c | — |
| block_3 | BlockNode | B3 | 0x7e5ba0 | — |
| block_4 | BlockNode | B4 | 0x7e5c8c | — |
| block_5 | BlockNode | B5 | 0x7e5d40 | — |
| block_6 | BlockNode | B6 | 0x7e5d50 | — |
| block_7 | BlockNode | B7 | 0x7e5dc8 | — |
| block_8 | BlockNode | B8 | 0x7e5dcc | — |
| block_9 | BlockNode | B9 | 0x7e5eb8 | — |
| block_10 | BlockNode | B10 | 0x7e5f70 | — |
| block_11 | BlockNode | B11 | 0x7e5f78 | — |
| block_12 | BlockNode | B12 | 0x7e5f78 | — |
| block_13 | BlockNode | B13 | 0x7e5f94 | — |
| block_14 | BlockNode | B14 | 0x7e5f94 | — |
| block_15 | BlockNode | B15 | 0x7e5fe0 | — |
| block_16 | BlockNode | B16 | 0x7e5ff0 | — |
| block_17 | BlockNode | B17 | 0x7e6044 | — |
| block_18 | BlockNode | B18 | 0x7e6058 | — |
| block_19 | BlockNode | B19 | 0x7e602c | — |
| block_20 | BlockNode | B20 | 0x7e6110 | — |
| stmt_0 | StmtNode | branch | 0x7e5aa0 | 0 |
| expr_1 | ExprNode | None (ram, 0x7e5d40, 1), (ram, 0xdfe380, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e5ab8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e5abc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e5ac4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e5ac4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 16) (unique, 0x10000477, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e5ac4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000477, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7e5ac8 | 6 |
| expr_13 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e5ac8 | 7 |
| expr_15 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000047b, 16) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e5ac8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e5ac8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e5ac8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e5ac8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e5ac8 | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e5ac8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e5ac8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e5ac8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e5ac8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e5ac8 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e5ac8 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e5ac8 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e5ac8 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e5ac8 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e5ac8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000047b, 16) (register, 0x5000, 16) | — | — |
| stmt_46 | StmtNode | call | 0x7e5ad4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e5ad4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e5ad4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e5ad4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e5ad4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e5ad4 | 28 |
| expr_57 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e5ad4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e5ad4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e5ad4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e5ad4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e5ad4 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e5ad4 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e5ad4 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e5ad4 | 36 |
| expr_73 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e5ad4 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | call | 0x7e5adc | 38 |
| expr_77 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e5adc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e5adc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e5adc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e5adc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e5adc | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e5adc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e5adc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e5adc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e5adc | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e5adc | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e5adc | 49 |
| expr_99 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e5adc | 50 |
| expr_101 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e5adc | 51 |
| expr_103 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e5adc | 52 |
| expr_105 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | call | 0x7e5ae4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e5ae4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e5ae4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e5ae4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e5ae4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e5ae4 | 58 |
| expr_117 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x55, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e5ae4 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e5ae4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x55, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e5ae4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e5ae4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x55, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e5ae4 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e5ae4 | 64 |
| expr_129 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e5ae4 | 65 |
| expr_131 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x55, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e5ae4 | 66 |
| expr_133 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x55, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e5ae4 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x55, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e5ae8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7e5afc | 69 |
| expr_139 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff,... | — | — |
| stmt_140 | StmtNode | assignment | 0x7e5afc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e5afc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e5afc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e5afc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e5afc | 74 |
| expr_149 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e5afc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e5afc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e5afc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e5afc | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e5afc | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e5afc | 80 |
| expr_161 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e5afc | 81 |
| expr_163 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e5afc | 82 |
| expr_165 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e5afc | 83 |
| expr_167 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e5b00 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x7e5b04 | 85 |
| expr_171 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e5b04 | 86 |
| expr_173 | ExprNode | (unique, 0x1000048b, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e5b04 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e5b04 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e5b04 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e5b04 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e5b04 | 91 |
| expr_183 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e5b04 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e5b04 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x6f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e5b04 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e5b04 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e5b04 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e5b04 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x6f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e5b04 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x6f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e5b04 | 99 |
| expr_199 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x6f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e5b04 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x6f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e5b04 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (unique, 0x1000048b, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7e5b0c | 102 |
| expr_205 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e5b0c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x72, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e5b0c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x72, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e5b0c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x72, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e5b0c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x72, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e5b0c | 107 |
| expr_215 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x72, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e5b0c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e5b0c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x72, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e5b0c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x72, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e5b0c | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x72, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e5b0c | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e5b0c | 113 |
| expr_227 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x72, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e5b0c | 114 |
| expr_229 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x72, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e5b0c | 115 |
| expr_231 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x72, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e5b0c | 116 |
| expr_233 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x72, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e5b2c | 117 |
| expr_235 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x3f, 4) | — | — |
| stmt_236 | StmtNode | call | 0x7e5b34 | 118 |
| expr_237 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000034f, 8), (unique, 0x10000327, 8), (u... | — | — |
| stmt_238 | StmtNode | assignment | 0x7e5b34 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x88, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e5b34 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x88, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e5b34 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e5b34 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x88, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e5b34 | 123 |
| expr_247 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x88, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e5b34 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e5b34 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x88, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e5b34 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x88, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e5b34 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e5b34 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e5b34 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x88, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e5b34 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x88, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e5b34 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x88, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e5b34 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x88, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e5b34 | 133 |
| expr_267 | ExprNode | (unique, 0x10000327, 8) (const, 0x8646a4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e5b34 | 134 |
| expr_269 | ExprNode | (unique, 0x1000034f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x7e5b48 | 135 |
| expr_271 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000048f, 8), (unique, 0x10000367, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e5b48 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e5b48 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e5b48 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e5b48 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e5b48 | 140 |
| expr_281 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e5b48 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e5b48 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x8f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e5b48 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e5b48 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e5b48 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e5b48 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x8f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e5b48 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x8f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e5b48 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0x8f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e5b48 | 149 |
| expr_299 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0x8f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e5b48 | 150 |
| expr_301 | ExprNode | (unique, 0x10000357, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e5b48 | 151 |
| expr_303 | ExprNode | (unique, 0x10000367, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e5b48 | 152 |
| expr_305 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000357, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e5b5c | 153 |
| expr_307 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd9b328, 4), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e5b60 | 154 |
| expr_309 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd9b32c, 4), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e5b7c | 155 |
| expr_311 | ExprNode | (unique, 0x10000307, 4) (unique, 0x4fd00, 4), (const, 0xa, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e5b80 | 156 |
| expr_313 | ExprNode | (unique, 0x1000030f, 4) (unique, 0x4fd00, 4), (const, 0xa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e5b84 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x10000307, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e5b88 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (unique, 0x1000030f, 4) | — | — |
| stmt_318 | StmtNode | call | 0x7e5b8c | 159 |
| expr_319 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_320 | StmtNode | assignment | 0x7e5b8c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e5b8c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e5b8c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e5b8c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e5b8c | 164 |
| expr_329 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e5b8c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e5b8c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xc4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e5b8c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e5b8c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e5b8c | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e5b8c | 170 |
| expr_341 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0xc4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e5b8c | 171 |
| expr_343 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0xc4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e5b8c | 172 |
| expr_345 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0xc4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e5b8c | 173 |
| expr_347 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0xc4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e5b8c | 174 |
| expr_349 | ExprNode | (unique, 0x1000035f, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e5b98 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x7e5b98 | 176 |
| expr_353 | ExprNode | None (ram, 0x7e5c8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e5b9c | 177 |
| expr_355 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e5ba0 | 178 |
| expr_357 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e5ba0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7e5ba0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7e5ba0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7e5ba0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7e5ba0 | 183 |
| expr_367 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e5ba0 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e5ba0 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e5ba0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e5ba0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e5ba0 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e5ba0 | 189 |
| expr_379 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e5ba0 | 190 |
| expr_381 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e5ba0 | 191 |
| expr_383 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (ram, 0xdfe384, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e5ba0 | 192 |
| expr_385 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | — | — |
| stmt_386 | StmtNode | call | 0x7e5ba8 | 193 |
| expr_387 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e5ba8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e5ba8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e5ba8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e5ba8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e5ba8 | 198 |
| expr_397 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e5ba8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e5ba8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xd9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e5ba8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e5ba8 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e5ba8 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e5ba8 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0xd9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e5ba8 | 205 |
| expr_411 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0xd9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e5ba8 | 206 |
| expr_413 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0xd9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e5ba8 | 207 |
| expr_415 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0xd9, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7e5bb4 | 208 |
| expr_417 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e5bb4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e5bb4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e5bb4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e5bb4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e5bb4 | 213 |
| expr_427 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e5bb4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e5bb4 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0xdd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e5bb4 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e5bb4 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e5bb4 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e5bb4 | 219 |
| expr_439 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0xdd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e5bb4 | 220 |
| expr_441 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0xdd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e5bb4 | 221 |
| expr_443 | ExprNode | (ram, 0xdfe384, 4) (ram, 0xdfe384, 4), (const, 0xdd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e5bb4 | 222 |
| expr_445 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1), (const, 0xdd, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e5bbc | 223 |
| expr_447 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e5bc0 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e5bd4 | 225 |
| expr_451 | ExprNode | (register, 0x5100, 4) (register, 0x4098, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e5bd8 | 226 |
| expr_453 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e5bdc | 227 |
| expr_455 | ExprNode | (register, 0x5140, 4) (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | call | 0x7e5be0 | 228 |
| expr_457 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000049f, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_458 | StmtNode | assignment | 0x7e5be0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x108, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e5be0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e5be0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x108, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e5be0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x108, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e5be0 | 233 |
| expr_467 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x108, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e5be0 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e5be0 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x108, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e5be0 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x108, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e5be0 | 237 |
| expr_475 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x108, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e5be0 | 238 |
| expr_477 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e5aa0 | if ((ram, 0xdfe380, 1)) goto (ram, 0x7e5d40, 1) |  | (ram, 0x7e5d40, 1), (ram, 0xdfe380, 1) | inferred |
| 1 | 0x7e5ab8 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 2 | 0x7e5abc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 3 | 0x7e5ac4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 4 | 0x7e5ac4 | (register, 0x5000, 16) = int_zext((unique, 0x10000477, 4)) | (register, 0x5000, 16) | (unique, 0x10000477, 4) | inferred |
| 5 | 0x7e5ac4 | (unique, 0x10000477, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000477, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x7e5ac8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 7 | 0x7e5ac8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000047b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000047b, 16) | inferred |
| 8 | 0x7e5ac8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | inferred |
| 9 | 0x7e5ac8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x49, 4) | inferred |
| 10 | 0x7e5ac8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x49, 4) | inferred |
| 11 | 0x7e5ac8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x49, 4) | inferred |
| 12 | 0x7e5ac8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x49, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x49, 4) | inferred |
| 13 | 0x7e5ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 14 | 0x7e5ac8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x49, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x49, 4) | inferred |
| 15 | 0x7e5ac8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x49, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x49, 4) | inferred |
| 16 | 0x7e5ac8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49, 4) | inferred |
| 17 | 0x7e5ac8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49, 4) | inferred |
| 18 | 0x7e5ac8 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x49, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x49, 4) | inferred |
| 19 | 0x7e5ac8 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x49, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x49, 4) | inferred |
| 20 | 0x7e5ac8 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x49, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x49, 4) | inferred |
| 21 | 0x7e5ac8 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x49, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x49, 4) | inferred |
| 22 | 0x7e5ac8 | (unique, 0x1000047b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000047b, 16) | (register, 0x5000, 16) | inferred |
| 23 | 0x7e5ad4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7e5ad4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4f, 4) | inferred |
| 25 | 0x7e5ad4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4f, 4) | inferred |
| 26 | 0x7e5ad4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4f, 4) | inferred |
| 27 | 0x7e5ad4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x7e5ad4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4f, 4) | inferred |
| 29 | 0x7e5ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x7e5ad4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x4f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x7e5ad4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x7e5ad4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f, 4) | inferred |
| 33 | 0x7e5ad4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x7e5ad4 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x4f, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x7e5ad4 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x4f, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x4f, 4) | inferred |
| 36 | 0x7e5ad4 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x4f, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x7e5ad4 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x4f, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x7e5adc | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 39 | 0x7e5adc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x52, 4) | inferred |
| 40 | 0x7e5adc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x52, 4) | inferred |
| 41 | 0x7e5adc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x52, 4) | inferred |
| 42 | 0x7e5adc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x52, 4) | inferred |
| 43 | 0x7e5adc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52, 4) | inferred |
| 44 | 0x7e5adc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 45 | 0x7e5adc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x52, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x52, 4) | inferred |
| 46 | 0x7e5adc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x52, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x52, 4) | inferred |
| 47 | 0x7e5adc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 48 | 0x7e5adc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 49 | 0x7e5adc | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x52, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x52, 4) | inferred |
| 50 | 0x7e5adc | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x52, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x52, 4) | inferred |
| 51 | 0x7e5adc | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x52, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x52, 4) | inferred |
| 52 | 0x7e5adc | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x52, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x52, 4) | inferred |
| 53 | 0x7e5ae4 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 54 | 0x7e5ae4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x55, 4) | inferred |
| 55 | 0x7e5ae4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x55, 4) | inferred |
| 56 | 0x7e5ae4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x55, 4) | inferred |
| 57 | 0x7e5ae4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | inferred |
| 58 | 0x7e5ae4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x55, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x55, 4) | inferred |
| 59 | 0x7e5ae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 60 | 0x7e5ae4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x55, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x55, 4) | inferred |
| 61 | 0x7e5ae4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x55, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x55, 4) | inferred |
| 62 | 0x7e5ae4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x55, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x55, 4) | inferred |
| 63 | 0x7e5ae4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 64 | 0x7e5ae4 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x55, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x55, 4) | inferred |
| 65 | 0x7e5ae4 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x55, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x55, 4) | inferred |
| 66 | 0x7e5ae4 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x55, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x55, 4) | inferred |
| 67 | 0x7e5ae4 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x55, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x55, 4) | inferred |
| 68 | 0x7e5ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x7e5afc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xc8, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 70 | 0x7e5afc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | inferred |
| 71 | 0x7e5afc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x66, 4) | inferred |
| 72 | 0x7e5afc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | inferred |
| 73 | 0x7e5afc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x66, 4) | inferred |
| 74 | 0x7e5afc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x66, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x66, 4) | inferred |
| 75 | 0x7e5afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 76 | 0x7e5afc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x66, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x66, 4) | inferred |
| 77 | 0x7e5afc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x66, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x66, 4) | inferred |
| 78 | 0x7e5afc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 79 | 0x7e5afc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 80 | 0x7e5afc | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x66, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x66, 4) | inferred |
| 81 | 0x7e5afc | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x66, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x66, 4) | inferred |
| 82 | 0x7e5afc | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x66, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x66, 4) | inferred |
| 83 | 0x7e5afc | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x66, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x66, 4) | inferred |
| 84 | 0x7e5b00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 85 | 0x7e5b04 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x7e5b04 | (unique, 0x1000048b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000048b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7e5b04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4) | inferred |
| 88 | 0x7e5b04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4) | inferred |
| 89 | 0x7e5b04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4) | inferred |
| 90 | 0x7e5b04 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6f, 4) | inferred |
| 91 | 0x7e5b04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f, 4) | inferred |
| 92 | 0x7e5b04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 93 | 0x7e5b04 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x6f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x6f, 4) | inferred |
| 94 | 0x7e5b04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6f, 4) | inferred |
| 95 | 0x7e5b04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 96 | 0x7e5b04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 97 | 0x7e5b04 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x6f, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x6f, 4) | inferred |
| 98 | 0x7e5b04 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x6f, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x6f, 4) | inferred |
| 99 | 0x7e5b04 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x6f, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x6f, 4) | inferred |
| 100 | 0x7e5b04 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x6f, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x6f, 4) | inferred |
| 101 | 0x7e5b04 | (register, 0x4000, 4) = cast((unique, 0x1000048b, 4)) | (register, 0x4000, 4) | (unique, 0x1000048b, 4) | inferred |
| 102 | 0x7e5b0c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 103 | 0x7e5b0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x72, 4) | inferred |
| 104 | 0x7e5b0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x72, 4) | inferred |
| 105 | 0x7e5b0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x72, 4) | inferred |
| 106 | 0x7e5b0c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x72, 4) | inferred |
| 107 | 0x7e5b0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x72, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x72, 4) | inferred |
| 108 | 0x7e5b0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 109 | 0x7e5b0c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x72, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x72, 4) | inferred |
| 110 | 0x7e5b0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x72, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x72, 4) | inferred |
| 111 | 0x7e5b0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x72, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x72, 4) | inferred |
| 112 | 0x7e5b0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 113 | 0x7e5b0c | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x72, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x72, 4) | inferred |
| 114 | 0x7e5b0c | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x72, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x72, 4) | inferred |
| 115 | 0x7e5b0c | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x72, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x72, 4) | inferred |
| 116 | 0x7e5b0c | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x72, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x72, 4) | inferred |
| 117 | 0x7e5b2c | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x3f, 4) | inferred |
| 118 | 0x7e5b34 | (ram, 0x32ef30, 8)((unique, 0x1000034f, 8), (unique, 0x10000327, 8), (unique, 0x24300, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000034f, 8), (unique, 0x10000327, 8... | inferred |
| 119 | 0x7e5b34 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x88, 4) | inferred |
| 120 | 0x7e5b34 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x88, 4) | inferred |
| 121 | 0x7e5b34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | inferred |
| 122 | 0x7e5b34 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x88, 4) | inferred |
| 123 | 0x7e5b34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x88, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x88, 4) | inferred |
| 124 | 0x7e5b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 125 | 0x7e5b34 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x88, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x88, 4) | inferred |
| 126 | 0x7e5b34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x88, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x88, 4) | inferred |
| 127 | 0x7e5b34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 128 | 0x7e5b34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88, 4) | inferred |
| 129 | 0x7e5b34 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x88, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x88, 4) | inferred |
| 130 | 0x7e5b34 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x88, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x88, 4) | inferred |
| 131 | 0x7e5b34 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x88, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x88, 4) | inferred |
| 132 | 0x7e5b34 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x88, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x88, 4) | inferred |
| 133 | 0x7e5b34 | (unique, 0x10000327, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000327, 8) | (const, 0x8646a4, 8) | inferred |
| 134 | 0x7e5b34 | (unique, 0x1000034f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000034f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 135 | 0x7e5b48 | (ram, 0x325eb0, 8)((unique, 0x1000048f, 8), (unique, 0x10000367, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000048f, 8), (unique, 0x10000367, 8) | inferred |
| 136 | 0x7e5b48 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | inferred |
| 137 | 0x7e5b48 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4) | inferred |
| 138 | 0x7e5b48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | inferred |
| 139 | 0x7e5b48 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | inferred |
| 140 | 0x7e5b48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8f, 4) | inferred |
| 141 | 0x7e5b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 142 | 0x7e5b48 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x8f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x8f, 4) | inferred |
| 143 | 0x7e5b48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8f, 4) | inferred |
| 144 | 0x7e5b48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8f, 4) | inferred |
| 145 | 0x7e5b48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8f, 4) | inferred |
| 146 | 0x7e5b48 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x8f, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x8f, 4) | inferred |
| 147 | 0x7e5b48 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x8f, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x8f, 4) | inferred |
| 148 | 0x7e5b48 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x8f, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x8f, 4) | inferred |
| 149 | 0x7e5b48 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x8f, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x8f, 4) | inferred |
| 150 | 0x7e5b48 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 151 | 0x7e5b48 | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 152 | 0x7e5b48 | (unique, 0x1000048f, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000357, 8) | inferred |
| 153 | 0x7e5b5c | (unique, 0x4fd00, 4) = int_left((ram, 0xd9b328, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd9b328, 4), (const, 0x3, 4) | inferred |
| 154 | 0x7e5b60 | (unique, 0x4fd00, 4) = int_left((ram, 0xd9b32c, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd9b32c, 4), (const, 0x3, 4) | inferred |
| 155 | 0x7e5b7c | (unique, 0x10000307, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0xa, 4)) | (unique, 0x10000307, 4) | (unique, 0x4fd00, 4), (const, 0xa, 4) | inferred |
| 156 | 0x7e5b80 | (unique, 0x1000030f, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0xa, 4)) | (unique, 0x1000030f, 4) | (unique, 0x4fd00, 4), (const, 0xa, 4) | inferred |
| 157 | 0x7e5b84 | (register, 0x5000, 4) = int2float((unique, 0x10000307, 4)) | (register, 0x5000, 4) | (unique, 0x10000307, 4) | inferred |
| 158 | 0x7e5b88 | (register, 0x5020, 4) = int2float((unique, 0x1000030f, 4)) | (register, 0x5020, 4) | (unique, 0x1000030f, 4) | inferred |
| 159 | 0x7e5b8c | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x1000035f, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 160 | 0x7e5b8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | inferred |
| 161 | 0x7e5b8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | inferred |
| 162 | 0x7e5b8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 163 | 0x7e5b8c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | inferred |
| 164 | 0x7e5b8c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc4, 4) | inferred |
| 165 | 0x7e5b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 166 | 0x7e5b8c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xc4, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xc4, 4) | inferred |
| 167 | 0x7e5b8c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc4, 4) | inferred |
| 168 | 0x7e5b8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc4, 4) | inferred |
| 169 | 0x7e5b8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc4, 4) | inferred |
| 170 | 0x7e5b8c | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xc4, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xc4, 4) | inferred |
| 171 | 0x7e5b8c | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xc4, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xc4, 4) | inferred |
| 172 | 0x7e5b8c | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0xc4, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0xc4, 4) | inferred |
| 173 | 0x7e5b8c | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0xc4, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0xc4, 4) | inferred |
| 174 | 0x7e5b8c | (unique, 0x1000035f, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000035f, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 175 | 0x7e5b98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9b32c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9b32c, 4) | inferred |
| 176 | 0x7e5b98 | if ((unique, 0x2400, 1)) goto (ram, 0x7e5c8c, 1) |  | (ram, 0x7e5c8c, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x7e5b9c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x7e5ba0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x7e5ba0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 180 | 0x7e5ba0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 181 | 0x7e5ba0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 182 | 0x7e5ba0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 183 | 0x7e5ba0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 184 | 0x7e5ba0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x7e5ba0 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 186 | 0x7e5ba0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 187 | 0x7e5ba0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 188 | 0x7e5ba0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 189 | 0x7e5ba0 | (ram, 0xdfe380, 1) = phi((ram, 0xdfe380, 1), (ram, 0xdfe380, 1)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | inferred |
| 190 | 0x7e5ba0 | (ram, 0xdfe381, 1) = phi((ram, 0xdfe381, 1), (ram, 0xdfe381, 1)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | inferred |
| 191 | 0x7e5ba0 | (ram, 0xdfe384, 4) = phi((ram, 0xdfe384, 4), (ram, 0xdfe384, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (ram, 0xdfe384, 4) | inferred |
| 192 | 0x7e5ba0 | (ram, 0xdfe388, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | inferred |
| 193 | 0x7e5ba8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 194 | 0x7e5ba8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4) | inferred |
| 195 | 0x7e5ba8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | inferred |
| 196 | 0x7e5ba8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4) | inferred |
| 197 | 0x7e5ba8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd9, 4) | inferred |
| 198 | 0x7e5ba8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd9, 4) | inferred |
| 199 | 0x7e5ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 200 | 0x7e5ba8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xd9, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xd9, 4) | inferred |
| 201 | 0x7e5ba8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd9, 4) | inferred |
| 202 | 0x7e5ba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd9, 4) | inferred |
| 203 | 0x7e5ba8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd9, 4) | inferred |
| 204 | 0x7e5ba8 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xd9, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xd9, 4) | inferred |
| 205 | 0x7e5ba8 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xd9, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xd9, 4) | inferred |
| 206 | 0x7e5ba8 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0xd9, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0xd9, 4) | inferred |
| 207 | 0x7e5ba8 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0xd9, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0xd9, 4) | inferred |
| 208 | 0x7e5bb4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 209 | 0x7e5bb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4) | inferred |
| 210 | 0x7e5bb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | inferred |
| 211 | 0x7e5bb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | inferred |
| 212 | 0x7e5bb4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdd, 4) | inferred |
| 213 | 0x7e5bb4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdd, 4) | inferred |
| 214 | 0x7e5bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 215 | 0x7e5bb4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xdd, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xdd, 4) | inferred |
| 216 | 0x7e5bb4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdd, 4) | inferred |
| 217 | 0x7e5bb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 218 | 0x7e5bb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 219 | 0x7e5bb4 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xdd, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xdd, 4) | inferred |
| 220 | 0x7e5bb4 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xdd, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xdd, 4) | inferred |
| 221 | 0x7e5bb4 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0xdd, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0xdd, 4) | inferred |
| 222 | 0x7e5bb4 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0xdd, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0xdd, 4) | inferred |
| 223 | 0x7e5bbc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 224 | 0x7e5bc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 225 | 0x7e5bd4 | (register, 0x5100, 4) = int2float((register, 0x4098, 4)) | (register, 0x5100, 4) | (register, 0x4098, 4) | inferred |
| 226 | 0x7e5bd8 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 227 | 0x7e5bdc | (register, 0x5140, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5140, 4) | (unique, 0x22f00, 4) | inferred |
| 228 | 0x7e5be0 | (ram, 0x327980, 8)((unique, 0x1000049f, 8), (const, 0x0, 1), (const, 0x64, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000049f, 8), (const, 0x0, 1), (cons... | inferred |
| 229 | 0x7e5be0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x108, 4) | inferred |
| 230 | 0x7e5be0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | inferred |
| 231 | 0x7e5be0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x108, 4) | inferred |
| 232 | 0x7e5be0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x108, 4) | inferred |
| 233 | 0x7e5be0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x108, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x108, 4) | inferred |
| 234 | 0x7e5be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 235 | 0x7e5be0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x108, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x108, 4) | inferred |
| 236 | 0x7e5be0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x108, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x108, 4) | inferred |
| 237 | 0x7e5be0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x108, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x108, 4) | inferred |
| 238 | 0x7e5be0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x108, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x108, 4) | inferred |
| 239 | 0x7e5be0 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x108, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x108, 4) | inferred |
| 240 | 0x7e5be0 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x108, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x108, 4) | inferred |
| 241 | 0x7e5be0 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x108, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x108, 4) | inferred |
| 242 | 0x7e5be0 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x108, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x108, 4) | inferred |
| 243 | 0x7e5be0 | (unique, 0x10000497, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000497, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 244 | 0x7e5be0 | (unique, 0x1000049f, 8) = cast((unique, 0x10000497, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8) | inferred |
| 245 | 0x7e5bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 246 | 0x7e5c08 | (ram, 0x330960, 8)((const, 0x0, 4), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5100, 4), (const, 0x0, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5140, 4), (unique, 0x100004af, 8)) |  | (ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (regist... | inferred |
| 247 | 0x7e5c08 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4) | inferred |
| 248 | 0x7e5c08 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4) | inferred |
| 249 | 0x7e5c08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | inferred |
| 250 | 0x7e5c08 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | inferred |
| 251 | 0x7e5c08 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12f, 4) | inferred |
| 252 | 0x7e5c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 253 | 0x7e5c08 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x12f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x12f, 4) | inferred |
| 254 | 0x7e5c08 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12f, 4) | inferred |
| 255 | 0x7e5c08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12f, 4) | inferred |
| 256 | 0x7e5c08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12f, 4) | inferred |
| 257 | 0x7e5c08 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x12f, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x12f, 4) | inferred |
| 258 | 0x7e5c08 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x12f, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x12f, 4) | inferred |
| 259 | 0x7e5c08 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x12f, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x12f, 4) | inferred |
| 260 | 0x7e5c08 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x12f, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x12f, 4) | inferred |
| 261 | 0x7e5c08 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004a7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 262 | 0x7e5c08 | (unique, 0x100004af, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8) | inferred |
| 263 | 0x7e5c14 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 264 | 0x7e5c14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x133, 4) | inferred |
| 265 | 0x7e5c14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x133, 4) | inferred |
| 266 | 0x7e5c14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x133, 4) | inferred |
| 267 | 0x7e5c14 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x133, 4) | inferred |
| 268 | 0x7e5c14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x133, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x133, 4) | inferred |
| 269 | 0x7e5c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 270 | 0x7e5c14 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x133, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x133, 4) | inferred |
| 271 | 0x7e5c14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x133, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x133, 4) | inferred |
| 272 | 0x7e5c14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x133, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x133, 4) | inferred |
| 273 | 0x7e5c14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x133, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x133, 4) | inferred |
| 274 | 0x7e5c14 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x133, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x133, 4) | inferred |
| 275 | 0x7e5c14 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x133, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x133, 4) | inferred |
| 276 | 0x7e5c14 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x133, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x133, 4) | inferred |
| 277 | 0x7e5c14 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x133, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x133, 4) | inferred |
| 278 | 0x7e5c20 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 279 | 0x7e5c20 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x139, 4) | inferred |
| 280 | 0x7e5c20 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x139, 4) | inferred |
| 281 | 0x7e5c20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x139, 4) | inferred |
| 282 | 0x7e5c20 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x139, 4) | inferred |
| 283 | 0x7e5c20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x139, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x139, 4) | inferred |
| 284 | 0x7e5c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 285 | 0x7e5c20 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x139, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x139, 4) | inferred |
| 286 | 0x7e5c20 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x139, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x139, 4) | inferred |
| 287 | 0x7e5c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x139, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x139, 4) | inferred |
| 288 | 0x7e5c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x139, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x139, 4) | inferred |
| 289 | 0x7e5c20 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x139, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x139, 4) | inferred |
| 290 | 0x7e5c20 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x139, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x139, 4) | inferred |
| 291 | 0x7e5c20 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x139, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x139, 4) | inferred |
| 292 | 0x7e5c20 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x139, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x139, 4) | inferred |
| 293 | 0x7e5c28 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x2, 4) | exact |
| 294 | 0x7e5c2c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x3, 4) | exact |
| 295 | 0x7e5c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 296 | 0x7e5c44 | (register, 0x5100, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5100, 4) | (unique, 0x22f00, 4) | inferred |
| 297 | 0x7e5c48 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 298 | 0x7e5c4c | (register, 0x5140, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5140, 4) | (unique, 0x22f00, 4) | inferred |
| 299 | 0x7e5c50 | (ram, 0x327980, 8)((unique, 0x100004bf, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x96, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004bf, 8), (const, 0x0, 1), (cons... | inferred |
| 300 | 0x7e5c50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x16c, 4) | inferred |
| 301 | 0x7e5c50 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x16c, 4) | inferred |
| 302 | 0x7e5c50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16c, 4) | inferred |
| 303 | 0x7e5c50 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x16c, 4) | inferred |
| 304 | 0x7e5c50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16c, 4) | inferred |
| 305 | 0x7e5c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 306 | 0x7e5c50 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x16c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x16c, 4) | inferred |
| 307 | 0x7e5c50 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x16c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x16c, 4) | inferred |
| 308 | 0x7e5c50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16c, 4) | inferred |
| 309 | 0x7e5c50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16c, 4) | inferred |
| 310 | 0x7e5c50 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x16c, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x16c, 4) | inferred |
| 311 | 0x7e5c50 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x16c, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x16c, 4) | inferred |
| 312 | 0x7e5c50 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x16c, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x16c, 4) | inferred |
| 313 | 0x7e5c50 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x16c, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x16c, 4) | inferred |
| 314 | 0x7e5c50 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004b7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 315 | 0x7e5c50 | (unique, 0x100004bf, 8) = cast((unique, 0x100004b7, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8) | inferred |
| 316 | 0x7e5c5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 317 | 0x7e5c78 | (ram, 0x330960, 8)((const, 0x0, 4), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5100, 4), (const, 0x0, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5140, 4), (unique, 0x100004cf, 8)) |  | (ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (regist... | inferred |
| 318 | 0x7e5c78 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x193, 4) | inferred |
| 319 | 0x7e5c78 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x193, 4) | inferred |
| 320 | 0x7e5c78 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x193, 4) | inferred |
| 321 | 0x7e5c78 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x193, 4) | inferred |
| 322 | 0x7e5c78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x193, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x193, 4) | inferred |
| 323 | 0x7e5c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 324 | 0x7e5c78 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x193, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x193, 4) | inferred |
| 325 | 0x7e5c78 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x193, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x193, 4) | inferred |
| 326 | 0x7e5c78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x193, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x193, 4) | inferred |
| 327 | 0x7e5c78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x193, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x193, 4) | inferred |
| 328 | 0x7e5c78 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x193, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x193, 4) | inferred |
| 329 | 0x7e5c78 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x193, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x193, 4) | inferred |
| 330 | 0x7e5c78 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x193, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x193, 4) | inferred |
| 331 | 0x7e5c78 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x193, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x193, 4) | inferred |
| 332 | 0x7e5c78 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004c7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 333 | 0x7e5c78 | (unique, 0x100004cf, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8) | inferred |
| 334 | 0x7e5c80 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x4, 4) | exact |
| 335 | 0x7e5c88 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (ram, 0xd9b32c, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (ram, 0xd9b32c, 4) | inferred |
| 336 | 0x7e5c88 | if ((unique, 0x2400, 1)) goto (ram, 0x7e5ba0, 1) |  | (ram, 0x7e5ba0, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x7e5c8c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 338 | 0x7e5c8c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 339 | 0x7e5c8c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 340 | 0x7e5c8c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 341 | 0x7e5c8c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 342 | 0x7e5c8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 343 | 0x7e5c8c | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 344 | 0x7e5c8c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 345 | 0x7e5c8c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 346 | 0x7e5c8c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 347 | 0x7e5c8c | (ram, 0xdfe380, 1) = phi((ram, 0xdfe380, 1), (ram, 0xdfe380, 1)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | inferred |
| 348 | 0x7e5c8c | (ram, 0xdfe381, 1) = phi((ram, 0xdfe381, 1), (ram, 0xdfe381, 1)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | inferred |
| 349 | 0x7e5c8c | (ram, 0xdfe384, 4) = phi((ram, 0xdfe384, 4), (ram, 0xdfe384, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (ram, 0xdfe384, 4) | inferred |
| 350 | 0x7e5c8c | (ram, 0xdfe388, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | inferred |
| 351 | 0x7e5c94 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 352 | 0x7e5cb0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x7ff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x7ff, 4) | inferred |
| 353 | 0x7e5cb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x428c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 354 | 0x7e5cb8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 355 | 0x7e5cb8 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 356 | 0x7e5cbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3a000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3a000000, 4) | inferred |
| 357 | 0x7e5cc4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 358 | 0x7e5cc8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 359 | 0x7e5ccc | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 360 | 0x7e5cd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc28c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc28c0000, 4) | inferred |
| 361 | 0x7e5cdc | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 362 | 0x7e5ce0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 363 | 0x7e5ce0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f1, 4) | inferred |
| 364 | 0x7e5ce0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f1, 4) | inferred |
| 365 | 0x7e5ce0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f1, 4) | inferred |
| 366 | 0x7e5ce0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f1, 4) | inferred |
| 367 | 0x7e5ce0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f1, 4) | inferred |
| 368 | 0x7e5ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 369 | 0x7e5ce0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1f1, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1f1, 4) | inferred |
| 370 | 0x7e5ce0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f1, 4) | inferred |
| 371 | 0x7e5ce0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f1, 4) | inferred |
| 372 | 0x7e5ce0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f1, 4) | inferred |
| 373 | 0x7e5ce0 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x1f1, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x1f1, 4) | inferred |
| 374 | 0x7e5ce0 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x1f1, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x1f1, 4) | inferred |
| 375 | 0x7e5ce0 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x1f1, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x1f1, 4) | inferred |
| 376 | 0x7e5ce0 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x1f1, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x1f1, 4) | inferred |
| 377 | 0x7e5cec | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 378 | 0x7e5cec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4) | inferred |
| 379 | 0x7e5cec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4) | inferred |
| 380 | 0x7e5cec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4) | inferred |
| 381 | 0x7e5cec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f7, 4) | inferred |
| 382 | 0x7e5cec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f7, 4) | inferred |
| 383 | 0x7e5cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 384 | 0x7e5cec | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1f7, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1f7, 4) | inferred |
| 385 | 0x7e5cec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f7, 4) | inferred |
| 386 | 0x7e5cec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f7, 4) | inferred |
| 387 | 0x7e5cec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f7, 4) | inferred |
| 388 | 0x7e5cec | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x1f7, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x1f7, 4) | inferred |
| 389 | 0x7e5cec | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x1f7, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x1f7, 4) | inferred |
| 390 | 0x7e5cec | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x1f7, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x1f7, 4) | inferred |
| 391 | 0x7e5cec | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x1f7, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x1f7, 4) | inferred |
| 392 | 0x7e5cf4 | (register, 0x5100, 4) = int2float((register, 0x4098, 4)) | (register, 0x5100, 4) | (register, 0x4098, 4) | inferred |
| 393 | 0x7e5cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 394 | 0x7e5d0c | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 395 | 0x7e5d10 | (register, 0x5140, 4) = float_add((register, 0x5100, 4), (const, 0x428c0000, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x428c0000, 4) | inferred |
| 396 | 0x7e5d14 | (ram, 0x327980, 8)((unique, 0x100004df, 8), (const, 0x0, 1), (const, 0x64, 1), (const, 0x0, 1), (const, 0x3c, 1)) |  | (ram, 0x327980, 8), (unique, 0x100004df, 8), (const, 0x0, 1), (cons... | inferred |
| 397 | 0x7e5d14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21d, 4) | inferred |
| 398 | 0x7e5d14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4) | inferred |
| 399 | 0x7e5d14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21d, 4) | inferred |
| 400 | 0x7e5d14 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x21d, 4) | inferred |
| 401 | 0x7e5d14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21d, 4) | inferred |
| 402 | 0x7e5d14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 403 | 0x7e5d14 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x21d, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x21d, 4) | inferred |
| 404 | 0x7e5d14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21d, 4) | inferred |
| 405 | 0x7e5d14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21d, 4) | inferred |
| 406 | 0x7e5d14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21d, 4) | inferred |
| 407 | 0x7e5d14 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x21d, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x21d, 4) | inferred |
| 408 | 0x7e5d14 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x21d, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x21d, 4) | inferred |
| 409 | 0x7e5d14 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x21d, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x21d, 4) | inferred |
| 410 | 0x7e5d14 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x21d, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x21d, 4) | inferred |
| 411 | 0x7e5d14 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004d7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 412 | 0x7e5d14 | (unique, 0x100004df, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8) | inferred |
| 413 | 0x7e5d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 414 | 0x7e5d3c | (ram, 0x330960, 8)((const, 0x0, 4), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5100, 4), (const, 0x0, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5140, 4), (unique, 0x100004ef, 8)) |  | (ram, 0x330960, 8), (const, 0x0, 4), (register, 0x5100, 4), (regist... | inferred |
| 415 | 0x7e5d3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x244, 4) | inferred |
| 416 | 0x7e5d3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x244, 4) | inferred |
| 417 | 0x7e5d3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x244, 4) | inferred |
| 418 | 0x7e5d3c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x244, 4) | inferred |
| 419 | 0x7e5d3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x244, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x244, 4) | inferred |
| 420 | 0x7e5d3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 421 | 0x7e5d3c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x244, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x244, 4) | inferred |
| 422 | 0x7e5d3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x244, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x244, 4) | inferred |
| 423 | 0x7e5d3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x244, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x244, 4) | inferred |
| 424 | 0x7e5d3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x244, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x244, 4) | inferred |
| 425 | 0x7e5d3c | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x244, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x244, 4) | inferred |
| 426 | 0x7e5d3c | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x244, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x244, 4) | inferred |
| 427 | 0x7e5d3c | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x244, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x244, 4) | inferred |
| 428 | 0x7e5d3c | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x244, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x244, 4) | inferred |
| 429 | 0x7e5d3c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004e7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 430 | 0x7e5d3c | (unique, 0x100004ef, 8) = cast((unique, 0x100004e7, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8) | inferred |
| 431 | 0x7e5d40 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 432 | 0x7e5d40 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 433 | 0x7e5d40 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 434 | 0x7e5d40 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 435 | 0x7e5d40 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 436 | 0x7e5d40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 437 | 0x7e5d40 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 438 | 0x7e5d40 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 439 | 0x7e5d40 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 440 | 0x7e5d40 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 441 | 0x7e5d40 | (ram, 0xdfe380, 1) = phi((ram, 0xdfe380, 1), (ram, 0xdfe380, 1)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | inferred |
| 442 | 0x7e5d40 | (ram, 0xdfe381, 1) = phi((ram, 0xdfe381, 1), (ram, 0xdfe381, 1)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | inferred |
| 443 | 0x7e5d40 | (ram, 0xdfe384, 4) = phi((ram, 0xdfe384, 4), (ram, 0xdfe384, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (ram, 0xdfe384, 4) | inferred |
| 444 | 0x7e5d40 | (ram, 0xdfe388, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1) | inferred |
| 445 | 0x7e5d4c | (unique, 0x31500, 1) = int_notequal((ram, 0xdfe381, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe381, 1), (const, 0x0, 1) | inferred |
| 446 | 0x7e5d4c | if ((unique, 0x31500, 1)) goto (ram, 0x7e5fe0, 1) |  | (ram, 0x7e5fe0, 1), (unique, 0x31500, 1) | inferred |
| 447 | 0x7e5d64 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 448 | 0x7e5d68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 449 | 0x7e5d70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 450 | 0x7e5d70 | (register, 0x5000, 16) = int_zext((unique, 0x100004f7, 4)) | (register, 0x5000, 16) | (unique, 0x100004f7, 4) | inferred |
| 451 | 0x7e5d70 | (unique, 0x100004f7, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004f7, 4) | (register, 0x5000, 4) | inferred |
| 452 | 0x7e5d74 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 453 | 0x7e5d74 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004fb, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004fb, 16) | inferred |
| 454 | 0x7e5d74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x272, 4) | inferred |
| 455 | 0x7e5d74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x272, 4) | inferred |
| 456 | 0x7e5d74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x272, 4) | inferred |
| 457 | 0x7e5d74 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x272, 4) | inferred |
| 458 | 0x7e5d74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x272, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x272, 4) | inferred |
| 459 | 0x7e5d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 460 | 0x7e5d74 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x272, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x272, 4) | inferred |
| 461 | 0x7e5d74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x272, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x272, 4) | inferred |
| 462 | 0x7e5d74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x272, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x272, 4) | inferred |
| 463 | 0x7e5d74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x272, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x272, 4) | inferred |
| 464 | 0x7e5d74 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x272, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x272, 4) | inferred |
| 465 | 0x7e5d74 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x272, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x272, 4) | inferred |
| 466 | 0x7e5d74 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x272, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x272, 4) | inferred |
| 467 | 0x7e5d74 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x272, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x272, 4) | inferred |
| 468 | 0x7e5d74 | (unique, 0x100004fb, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004fb, 16) | (register, 0x5000, 16) | inferred |
| 469 | 0x7e5d80 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 470 | 0x7e5d80 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x278, 4) | inferred |
| 471 | 0x7e5d80 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x278, 4) | inferred |
| 472 | 0x7e5d80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x278, 4) | inferred |
| 473 | 0x7e5d80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x278, 4) | inferred |
| 474 | 0x7e5d80 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x278, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x278, 4) | inferred |
| 475 | 0x7e5d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 476 | 0x7e5d80 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x278, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x278, 4) | inferred |
| 477 | 0x7e5d80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x278, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x278, 4) | inferred |
| 478 | 0x7e5d80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x278, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x278, 4) | inferred |
| 479 | 0x7e5d80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x278, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x278, 4) | inferred |
| 480 | 0x7e5d80 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x278, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x278, 4) | inferred |
| 481 | 0x7e5d80 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x278, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x278, 4) | inferred |
| 482 | 0x7e5d80 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x278, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x278, 4) | inferred |
| 483 | 0x7e5d80 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x278, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x278, 4) | inferred |
| 484 | 0x7e5d88 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 485 | 0x7e5d88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27b, 4) | inferred |
| 486 | 0x7e5d88 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x27b, 4) | inferred |
| 487 | 0x7e5d88 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27b, 4) | inferred |
| 488 | 0x7e5d88 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x27b, 4) | inferred |
| 489 | 0x7e5d88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27b, 4) | inferred |
| 490 | 0x7e5d88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 491 | 0x7e5d88 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x27b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x27b, 4) | inferred |
| 492 | 0x7e5d88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27b, 4) | inferred |
| 493 | 0x7e5d88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b, 4) | inferred |
| 494 | 0x7e5d88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b, 4) | inferred |
| 495 | 0x7e5d88 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x27b, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x27b, 4) | inferred |
| 496 | 0x7e5d88 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x27b, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x27b, 4) | inferred |
| 497 | 0x7e5d88 | (ram, 0xdfe384, 4) = indirect((ram, 0xdfe384, 4), (const, 0x27b, 4)) | (ram, 0xdfe384, 4) | (ram, 0xdfe384, 4), (const, 0x27b, 4) | inferred |
| 498 | 0x7e5d88 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x27b, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x27b, 4) | inferred |
| 499 | 0x7e5d90 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5a78\n0x7e5aa0"]
    BB1["Block 1\n0x7e5aa4\n0x7e5b98"]
    BB2["Block 2\n0x7e5b9c\n0x7e5b9c"]
    BB3["Block 3\n0x7e5ba0\n0x7e5c88"]
    BB4["Block 4\n0x7e5c8c\n0x7e5d3c"]
    BB5["Block 5\n0x7e5d40\n0x7e5d4c"]
    BB6["Block 6\n0x7e5d50\n0x7e5dc4"]
    BB7["Block 7\n0x7e5dc8\n0x7e5dc8"]
    BB8["Block 8\n0x7e5dcc\n0x7e5eb4"]
    BB9["Block 9\n0x7e5eb8\n0x7e5f6c"]
    BB10["Block 10\n0x7e5f70\n0x7e5f78"]
    BB11["Block 11\n0x7e5f78\n0x7e5f78"]
    BB12["Block 12\n0x7e5f78\n0x7e5f94"]
    BB13["Block 13\n0x7e5f94\n0x7e5f94"]
    BB14["Block 14\n0x7e5f94\n0x7e5fdc"]
    BB15["Block 15\n0x7e5fe0\n0x7e5fec"]
    BB16["Block 16\n0x7e5ff0\n0x7e6028"]
    BB17["Block 17\n0x7e6044\n0x7e6054"]
    BB18["Block 18\n0x7e6058\n0x7e610c"]
    BB19["Block 19\n0x7e602c\n0x7e6040"]
    BB20["Block 20\n0x7e6110\n0x7e6128"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5a78 | 0x7e5aa0 | 0 | 2 |
| 1 | 0x7e5aa4 | 0x7e5b98 | 1 | 2 |
| 2 | 0x7e5b9c | 0x7e5b9c | 1 | 1 |
| 3 | 0x7e5ba0 | 0x7e5c88 | 2 | 2 |
| 4 | 0x7e5c8c | 0x7e5d3c | 2 | 1 |
| 5 | 0x7e5d40 | 0x7e5d4c | 2 | 2 |
| 6 | 0x7e5d50 | 0x7e5dc4 | 1 | 2 |
| 7 | 0x7e5dc8 | 0x7e5dc8 | 1 | 1 |
| 8 | 0x7e5dcc | 0x7e5eb4 | 2 | 2 |
| 9 | 0x7e5eb8 | 0x7e5f6c | 2 | 1 |
| 10 | 0x7e5f70 | 0x7e5f78 | 2 | 2 |
| 11 | 0x7e5f78 | 0x7e5f78 | 1 | 1 |
| 12 | 0x7e5f78 | 0x7e5f94 | 2 | 2 |
| 13 | 0x7e5f94 | 0x7e5f94 | 1 | 1 |
| 14 | 0x7e5f94 | 0x7e5fdc | 2 | 2 |
| 15 | 0x7e5fe0 | 0x7e5fec | 2 | 2 |
| 16 | 0x7e5ff0 | 0x7e6028 | 1 | 2 |
| 17 | 0x7e6044 | 0x7e6054 | 1 | 2 |
| 18 | 0x7e6058 | 0x7e610c | 1 | 1 |
| 19 | 0x7e602c | 0x7e6040 | 1 | 1 |
| 20 | 0x7e6110 | 0x7e6128 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5a78\n0x7e5aa3"]
    BB1["Block 1\n0x7e5aa4\n0x7e5b33"]
    BB2["Block 2\n0x7e5b34\n0x7e5b9b"]
    BB3["Block 3\n0x7e5b9c\n0x7e5b9f"]
    BB4["Block 4\n0x7e5ba0\n0x7e5c8b"]
    BB5["Block 5\n0x7e5c8c\n0x7e5d3f"]
    BB6["Block 6\n0x7e5d40\n0x7e5d4f"]
    BB7["Block 7\n0x7e5d50\n0x7e5dc7"]
    BB8["Block 8\n0x7e5dc8\n0x7e5dcb"]
    BB9["Block 9\n0x7e5dcc\n0x7e5eb7"]
    BB10["Block 10\n0x7e5eb8\n0x7e5f6f"]
    BB11["Block 11\n0x7e5f70\n0x7e5fdf"]
    BB12["Block 12\n0x7e5fe0\n0x7e5fef"]
    BB13["Block 13\n0x7e5ff0\n0x7e602b"]
    BB14["Block 14\n0x7e602c\n0x7e6043"]
    BB15["Block 15\n0x7e6044\n0x7e6057"]
    BB16["Block 16\n0x7e6058\n0x7e610f"]
    BB17["Block 17\n0x7e6110\n0x7e612b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e5a78 | 0x7e5aa3 | 11 |
| 1 | 0x7e5aa4 | 0x7e5b33 | 36 |
| 2 | 0x7e5b34 | 0x7e5b9b | 26 |
| 3 | 0x7e5b9c | 0x7e5b9f | 1 |
| 4 | 0x7e5ba0 | 0x7e5c8b | 59 |
| 5 | 0x7e5c8c | 0x7e5d3f | 45 |
| 6 | 0x7e5d40 | 0x7e5d4f | 4 |
| 7 | 0x7e5d50 | 0x7e5dc7 | 30 |
| 8 | 0x7e5dc8 | 0x7e5dcb | 1 |
| 9 | 0x7e5dcc | 0x7e5eb7 | 59 |
| 10 | 0x7e5eb8 | 0x7e5f6f | 46 |
| 11 | 0x7e5f70 | 0x7e5fdf | 28 |
| 12 | 0x7e5fe0 | 0x7e5fef | 4 |
| 13 | 0x7e5ff0 | 0x7e602b | 15 |
| 14 | 0x7e602c | 0x7e6043 | 6 |
| 15 | 0x7e6044 | 0x7e6057 | 5 |
| 16 | 0x7e6058 | 0x7e610f | 46 |
| 17 | 0x7e6110 | 0x7e612b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 15 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |

## Call Graph

```mermaid
flowchart LR
    Render2DFXs["Render2DFXs"]
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> Render2DFXs
    SetScale_callee["SetScale"]
    Render2DFXs -->|"call"| SetScale_callee
    SetBackground_callee["SetBackground"]
    Render2DFXs -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Render2DFXs -->|"call"| SetProportional_callee
    SetOrientation_callee["SetOrientation"]
    Render2DFXs -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Render2DFXs -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    Render2DFXs -->|"call"| SetFontStyle_callee
    sprintf_callee["sprintf"]
    Render2DFXs -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Render2DFXs -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    Render2DFXs -->|"call"| PrintString_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    SetScale_callee["SetScale"]
    Render2DFXs -->|"call"| SetScale_callee
    SetBackground_callee["SetBackground"]
    Render2DFXs -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    Render2DFXs -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    Render2DFXs -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Render2DFXs -->|"call"| SetColor_callee
    SetFontStyle_callee["SetFontStyle"]
    Render2DFXs -->|"call"| SetFontStyle_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    rand_callee["rand"]
    Render2DFXs -->|"call"| rand_callee
    rand_callee["rand"]
    Render2DFXs -->|"call"| rand_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Render2DFXs -->|"call"| DrawRect_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    Render2DFXs -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    Render2DFXs -->|"call"| Draw2DPolygon_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render2DFXs -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2DFXs` | `CSpecialFX` | `0x324ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` | `0x7e5ac8` | No | Yes | SetScale |
| `SetBackground` | `CFont` | `0x31f520` | `0x7e5ad4` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x7e5adc` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x7e5ae4` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5afc` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x7e5b04` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x7e5b0c` | No | Yes | SetFontStyle |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7e5b34` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x7e5b48` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x7e5b8c` | No | Yes | PrintString |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5ba8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5bb4` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5be0` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5c08` | No | Yes | Draw2DPolygon |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5c14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5c20` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5c50` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5c78` | No | Yes | Draw2DPolygon |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5ce0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5cec` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5d14` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5d3c` | No | Yes | Draw2DPolygon |
| `SetScale` | `CFont` | `0x320440` | `0x7e5d74` | No | Yes | SetScale |
| `SetBackground` | `CFont` | `0x31f520` | `0x7e5d80` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x7e5d88` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x7e5d90` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5da8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x7e5db0` | No | Yes | SetColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x7e5db8` | No | Yes | SetFontStyle |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5dd4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5de0` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5e0c` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5e34` | No | Yes | Draw2DPolygon |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5e40` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5e4c` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5e7c` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5ea4` | No | Yes | Draw2DPolygon |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5f0c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5f18` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5f40` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e5f68` | No | Yes | Draw2DPolygon |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e5f70` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e5f80` | No | Yes | rand |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e5fc8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x7e5fd4` | No | Yes | DrawRect |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e6094` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e60a0` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7e60cc` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x7e60f4` | No | Yes | Draw2DPolygon |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e6100` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e610c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943818` | — | — | DATA | No | Yes |
| `0x324edc` | CSpecialFX::Render2DFXs | CSpecialFX | COMPUTED_CALL | Yes | Yes |
| `0x886c28` | — | — | INDIRECTION | No | Yes |
| `0x90c478` | — | — | DATA | No | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

