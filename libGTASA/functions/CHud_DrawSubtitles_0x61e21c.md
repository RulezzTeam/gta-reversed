# Function: `DrawSubtitles`

> **Qualified Name:** `CHud::DrawSubtitles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e21c` |
| **Signature** | `void DrawSubtitles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 297 |
| **Body Range** | `0x61e21c` .. `0x61e6bf` |

## Function Metadata

**Comment:**

hud.cpp:1748
DWARF DIE: afb53b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61e21c
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawSubtitles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetBackgroundColor @ 0x3220a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: OS_SystemForm @ 0x325670 | (global)
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetCutsceneBarHeight @ 0x330220 | CCamera
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:1748
   DWARF DIE: afb53b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawSubtitles(void)

{
  int iVar1;
  bool bVar2;
  Int16 IVar3;
  OSDeviceForm OVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CRGBA aCStack_58 [2];
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  
                    /* Unresolved local var: bool8 AreWeInCutScene@[???] */
  if (m_Message[0] == 0) {
    return;
  }
  if ((m_BigMessage[2][0] != 0) && (bVar2 = CGameLogic::IsCoopGameGoingOn(), !bVar2)) {
    return;
  }
  if (m_VehicleState != 0) {
    m_VehicleState = 3;
  }
  if (m_ZoneState != 0) {
    m_ZoneState = 3;
  }
  CFont::SetBackground('\0','\0');
  CRGBA::CRGBA(aCStack_48,'\0','\0','\0',0x80);
  CFont::SetBackgroundColor((RwRGBA)SUB84(aCStack_48,0));
  CFont::SetOrientation('\0');
  CFont::SetProportional('\x01');
  CFont::SetDropShadowPosition('\0');
  CFont::SetFontStyle('\x01');
  CRGBA::CRGBA(aCStack_50,0xe1,0xe1,0xe1,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_50,0));
  CFont::SetDropShadowPosition('\x02');
  CRGBA::CRGBA(aCStack_58,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_58,0));
  CFont::SetEdge('\x01');
  if (TheCamera.m_WideScreenOn == false) {
    if (DrawSubtitles()::AreWeInCutScene == '\x01') {
      m_Message[0] = 0;
    }
    DrawSubtitles()::AreWeInCutScene = 0;
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.22)));
    if (CTheScripts::bUseMessageFormatting == '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: int nHeight@[???] */
      CFont::SetCentreSize
                ((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth +
                                               ((float)RsGlobal.screenWidth / -640.0) * 280.0)));
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if ((CTouchInterface::m_pWidgets[0xb4] != (CWidget *)0x0) &&
         (bVar2 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb4]), bVar2)) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
        CFont::SetCentreSize
                  ((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth +
                                                 ABS((CTouchInterface::m_pWidgets[0xb4]->
                                                     m_RectScreen).right -
                                                     (CTouchInterface::m_pWidgets[0xb4]->
                                                     m_RectScreen).left) * -2.5)));
      }
      if ((CTouchInterface::m_pWidgets[0x9c] != (CWidget *)0x0) &&
         (bVar2 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x9c]), bVar2)) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
        CFont::SetCentreSize
                  ((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth +
                                                 ABS((CTouchInterface::m_pWidgets[0x9c]->
                                                     m_RectScreen).right -
                                                     (CTouchInterface::m_pWidgets[0x9c]->
                                                     m_RectScreen).left) * -2.5)));
      }
      CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight / 448.0)));
      fVar9 = CFont::GetHeight(false);
      iVar1 = RsGlobal.screenWidth;
      if (RsGlobal.screenWidth < 0) {
        iVar1 = RsGlobal.screenWidth + 1;
      }
      IVar3 = CFont::GetNumberLines((float)(iVar1 >> 1),0.0,m_Message);
      fVar7 = (float)RsGlobal.screenWidth * 0.5;
      fVar9 = (float)(RsGlobal.screenHeight - (int)(fVar9 * (float)(int)IVar3)) +
              ((float)RsGlobal.screenHeight / 448.0) * -25.0;
    }
    else {
      fVar9 = (float)NEON_ucvtf((uint)CTheScripts::MessageWidth);
      CFont::SetCentreSize
                ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * fVar9)));
      fVar7 = (float)NEON_ucvtf((uint)CTheScripts::MessageCentre);
      fVar9 = (float)RsGlobal.screenHeight / 448.0;
      fVar7 = ((float)RsGlobal.screenWidth / 640.0) * fVar7;
      fVar9 = (float)RsGlobal.screenHeight + fVar9 * -105.0 + fVar9 * -2.0;
    }
  }
  else {
                    /* Begin: inline int32 Get(MobileSetting setting) */
    DrawSubtitles()::AreWeInCutScene = 1;
    if (MobileSettings::settings[0x18].value == 0) goto LAB_0061e6a0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: float BottomSafeArea@[???]
                       Unresolved local var: float fBarTop@[???] */
    fVar5 = (float)RsGlobal.screenWidth;
    fVar7 = (fVar5 / 640.0) * 40.0;
    fVar9 = fVar5 * 0.0 + fVar5 * 0.0;
    if (fVar7 <= fVar9) {
      fVar7 = fVar9;
    }
    CFont::SetCentreSize((float)(float16)ZEXT416((uint)(fVar5 - fVar7)));
    OVar4 = OS_SystemForm();
    CFont::SetScale((float)(float16)ZEXT416((uint)(*(float *)(&DAT_00854408 +
                                                             (ulong)(OVar4 == OSDF_Phone) * 4) *
                                                  ((float)RsGlobal.screenHeight / 448.0))));
    fVar9 = (float)RsGlobal.screenHeight;
    fVar7 = CCamera::GetCutsceneBarHeight(&TheCamera);
    if (fVar7 <= (float)RsGlobal.screenHeight * 0.0) {
      fVar7 = (float)RsGlobal.screenHeight * 0.0;
    }
    fVar9 = fVar9 - fVar7;
    fVar5 = CCamera::GetCutsceneBarHeight(&TheCamera);
    fVar8 = (float)RsGlobal.screenHeight;
    fVar6 = CFont::GetHeight(false);
    IVar3 = CFont::GetNumberLines((float)RsGlobal.screenWidth * 0.5,fVar9,m_Message);
    fVar7 = (float)RsGlobal.screenWidth * 0.5;
    if (fVar5 - fVar8 * 0.0 <= fVar6 * (float)(int)IVar3) {
      fVar5 = CFont::GetHeight(false);
      IVar3 = CFont::GetNumberLines((float)RsGlobal.screenWidth * 0.5,fVar9,m_Message);
      fVar9 = fVar9 + fVar5 * (float)(int)IVar3 * -1.1;
    }
  }
  CFont::PrintString(fVar7,fVar9,m_Message);
LAB_0061e6a0:
  CFont::SetDropShadowPosition('\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e240` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1fa60, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x61e240` | **CBRANCH** | `` | `(ram, 0x61e6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61e250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1ff80, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x61e250` | **CBRANCH** | `` | `(ram, 0x61e25c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61e254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 5 | `0x61e254` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61e254` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61e254` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61e254` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61e254` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61e254` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61e254` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61e254` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61e254` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61e254` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61e254` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61e254` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61e254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61e254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61e258` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x61e258` | **CBRANCH** | `` | `(ram, 0x61e6a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x61e25c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x61e268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20da8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x61e268` | **CBRANCH** | `` | `(ram, 0x61e274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x61e270` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x61e274` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x61e280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x61e280` | **CBRANCH** | `` | `(ram, 0x61e28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x61e288` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 42 | `0x61e28c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x61e294` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 44 | `0x61e294` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61e294` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61e294` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61e294` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61e294` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61e294` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61e294` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61e294` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61e294` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61e294` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61e294` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61e294` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61e294` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61e294` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61e298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x61e2ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 60 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61e2ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61e2ac` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61e2ac` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61e2ac` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61e2ac` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61e2ac` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61e2ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61e2ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61e2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x61e2b4` | **CALL** | `` | `(ram, 0x3220a0, 8), (register, 0x4000, 4)` | Direct function call |
| 76 | `0x61e2b4` | **SUBPIECE** | `(unique, 0x1000036b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61e2b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61e2b4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61e2b4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61e2b4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61e2b4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61e2b4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61e2b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61e2b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61e2b4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| 92 | `0x61e2bc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 93 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61e2bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61e2bc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61e2bc` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61e2bc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61e2bc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61e2bc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61e2bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61e2bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61e2c8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 108 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61e2c8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61e2c8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61e2c8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61e2c8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61e2c8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61e2c8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61e2c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61e2c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61e2d0` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 123 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61e2d0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61e2d0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61e2d0` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61e2d0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61e2d0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61e2d0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61e2d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61e2d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61e2d8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 138 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61e2d8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61e2d8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61e2d8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61e2d8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61e2d8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61e2d8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61e2d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61e2d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61e2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x61e2f0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0...` | Direct function call |
| 154 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61e2f0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61e2f0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61e2f0` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61e2f0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61e2f0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61e2f0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61e2f0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61e2f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61e2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x61e2f8` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 170 | `0x61e2f8` | **SUBPIECE** | `(unique, 0x1000036f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61e2f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61e2f8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61e2f8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61e2f8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61e2f8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61e2f8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61e2f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61e2f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61e2f8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| 186 | `0x61e300` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x2, 1)` | Direct function call |
| 187 | `0x61e300` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61e300` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61e300` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61e300` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61e300` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61e300` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61e300` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61e300` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61e300` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61e300` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61e300` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61e300` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61e300` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61e300` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61e304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x61e318` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 203 | `0x61e318` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61e318` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61e318` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61e318` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61e318` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61e318` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61e318` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61e318` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61e318` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61e318` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61e318` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61e318` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61e318` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61e318` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61e31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x61e320` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 219 | `0x61e320` | **SUBPIECE** | `(unique, 0x10000373, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x61e320` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61e320` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61e320` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61e320` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61e320` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61e320` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61e320` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61e320` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61e320` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61e320` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61e320` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61e320` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61e320` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61e320` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61e320` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| 235 | `0x61e328` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 236 | `0x61e328` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61e328` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61e328` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61e328` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x61e328` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x61e328` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61e328` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61e328` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61e328` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61e328` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61e328` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61e328` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61e328` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61e328` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61e338` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x61e338` | **CBRANCH** | `` | `(ram, 0x61e468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x61e348` | **COPY** | `(ram, 0xd20e6c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 253 | `0x61e350` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bef08, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x61e350` | **CBRANCH** | `` | `(ram, 0x61e6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x61e374` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 256 | `0x61e378` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 257 | `0x61e37c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 258 | `0x61e380` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 259 | `0x61e384` | **FLOAT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 260 | `0x61e388` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (unique, 0x10000177, 4)` | Floating-point less-than-or-equal |
| 261 | `0x61e388` | **CBRANCH** | `` | `(ram, 0x61e38c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x61e388` | **COPY** | `(unique, 0x1000035b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 263 | `0x61e388` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000177, 4)` | Direct copy/assignment of a value |
| 264 | `0x61e38c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 265 | `0x61e38c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003f7, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x61e38c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x61e38c` | **CAST** | `(unique, 0x100003f7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 268 | `0x61e390` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 269 | `0x61e390` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003fb, 16)` | P-code operation |
| 270 | `0x61e390` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x61e390` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x61e390` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61e390` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61e390` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61e390` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61e390` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61e390` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61e390` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61e390` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61e390` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61e390` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61e390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61e390` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61e390` | **CAST** | `(unique, 0x100003fb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 285 | `0x61e394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325670, 8)` | Direct function call |
| 286 | `0x61e394` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61e394` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x61e394` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61e394` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61e394` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61e394` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61e394` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61e394` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61e394` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61e394` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61e394` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61e394` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61e394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61e394` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61e39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 301 | `0x61e3ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x61e3b4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 303 | `0x61e3b4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000029e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x61e3b4` | **LOAD** | `(unique, 0x1000017b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 305 | `0x61e3b4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0x854408, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x61e3b4` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 307 | `0x61e3b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 308 | `0x61e3bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 309 | `0x61e3c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000017b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 310 | `0x61e3c0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000413, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x61e3c0` | **CAST** | `(unique, 0x10000413, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 312 | `0x61e3c4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 313 | `0x61e3c4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000417, 16)` | P-code operation |
| 314 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x61e3c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61e3c4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61e3c4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61e3c4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61e3c4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61e3c4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61e3c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61e3c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61e3c4` | **CAST** | `(unique, 0x10000417, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 329 | `0x61e3d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 330 | `0x61e3dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330220, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 331 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61e3dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61e3dc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61e3dc` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61e3dc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61e3dc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61e3dc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61e3dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61e3dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61e3dc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x61e3e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 347 | `0x61e3ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 348 | `0x61e3f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 349 | `0x61e3f0` | **CBRANCH** | `` | `(ram, 0x61e3f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x61e3f0` | **COPY** | `(unique, 0x10000363, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 351 | `0x61e3f0` | **COPY** | `(unique, 0x10000367, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 352 | `0x61e3f4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 353 | `0x61e3f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x61e3f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330220, 8), (unique, 0x100002ae, 8)` | Direct function call |
| 355 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61e3f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61e3f8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61e3f8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61e3f8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61e3f8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61e3f8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x61e3f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61e3f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61e3f8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x61e404` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 371 | `0x61e408` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 372 | `0x61e408` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 373 | `0x61e40c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 374 | `0x61e40c` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61e40c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61e40c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x61e40c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61e40c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61e40c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61e40c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61e40c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61e40c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61e40c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61e40c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61e40c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61e40c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61e40c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61e424` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 389 | `0x61e428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 390 | `0x61e430` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5100, 4), (un...` | Direct function call |
| 391 | `0x61e430` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61e430` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61e430` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61e430` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61e430` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61e430` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61e430` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61e430` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61e430` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61e430` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61e430` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61e430` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61e430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61e430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61e430` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x61e438` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 407 | `0x61e43c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 408 | `0x61e440` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 409 | `0x61e444` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 410 | `0x61e44c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 411 | `0x61e450` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 412 | `0x61e450` | **CBRANCH** | `` | `(ram, 0x61e530, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 413 | `0x61e470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20e6c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 414 | `0x61e474` | **CBRANCH** | `` | `(ram, 0x61e47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x61e478` | **COPY** | `(ram, 0xd1fa60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 416 | `0x61e47c` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x61e498` | **COPY** | `(ram, 0xd20e6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 418 | `0x61e49c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 419 | `0x61e4a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 420 | `0x61e4a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f9c28f6, 4)` | Floating-point multiplication |
| 421 | `0x61e4a4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000377, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x61e4a4` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 423 | `0x61e4a8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 424 | `0x61e4a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000037b, 16)` | P-code operation |
| 425 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61e4a8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61e4a8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61e4a8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61e4a8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61e4a8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61e4a8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61e4a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61e4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61e4a8` | **CAST** | `(unique, 0x1000037b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 440 | `0x61e4b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xafca3f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 441 | `0x61e4b8` | **CBRANCH** | `` | `(ram, 0x61e57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 442 | `0x61e4d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 443 | `0x61e4d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 444 | `0x61e4dc` | **CALLOTHER** | `(unique, 0x100003db, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 445 | `0x61e4dc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xafca42, 2)` | Zero-extend integer to a larger bit-width |
| 446 | `0x61e4dc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| 447 | `0x61e4e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 448 | `0x61e4e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003df, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x61e4e0` | **CAST** | `(unique, 0x100003df, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 450 | `0x61e4e4` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 451 | `0x61e4e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003e3, 16)` | P-code operation |
| 452 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61e4e4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61e4e4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61e4e4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61e4e4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61e4e4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61e4e4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61e4e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61e4e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61e4e4` | **CAST** | `(unique, 0x100003e3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 467 | `0x61e504` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 468 | `0x61e508` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 469 | `0x61e510` | **CALLOTHER** | `(unique, 0x100003f3, 4)` | `(const, 0x10a, 4), (unique, 0x1000014b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 470 | `0x61e510` | **INT_ZEXT** | `(unique, 0x1000014b, 4)` | `(ram, 0xafca40, 2)` | Zero-extend integer to a larger bit-width |
| 471 | `0x61e510` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| 472 | `0x61e514` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 473 | `0x61e518` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 474 | `0x61e51c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000017f, 4)` | Floating-point multiplication |
| 475 | `0x61e520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0xc2d20000, 4)` | Floating-point multiplication |
| 476 | `0x61e520` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x61e528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 478 | `0x61e528` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 479 | `0x61e52c` | **BRANCH** | `` | `(ram, 0x61e69c, 1)` | Unconditional jump to target address |
| 480 | `0x61e534` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 481 | `0x61e534` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61e534` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61e534` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61e534` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61e534` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61e534` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61e534` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61e534` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61e534` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61e534` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61e534` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61e534` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61e534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61e534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61e54c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 496 | `0x61e550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 497 | `0x61e558` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5100, 4), (un...` | Direct function call |
| 498 | `0x61e558` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61e558` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61e558` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61e558` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61e558` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61e558` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61e558` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61e558` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61e558` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61e558` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61e558` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61e558` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61e558` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x61e558` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x61e558` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x61e564` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 514 | `0x61e568` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 515 | `0x61e56c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 516 | `0x61e570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf8ccccd, 4)` | Floating-point multiplication |
| 517 | `0x61e570` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x61e578` | **BRANCH** | `` | `(ram, 0x61e698, 1)` | Unconditional jump to target address |
| 519 | `0x61e590` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 520 | `0x61e594` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 521 | `0x61e598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x438c0000, 4)` | Floating-point multiplication |
| 522 | `0x61e598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 523 | `0x61e598` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000038b, 4)` | Zero-extend integer to a larger bit-width |
| 524 | `0x61e598` | **CAST** | `(unique, 0x1000038b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 525 | `0x61e59c` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 526 | `0x61e59c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000038f, 16)` | P-code operation |
| 527 | `0x61e59c` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61e59c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61e59c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61e59c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61e59c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x61e59c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x61e59c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x61e59c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x61e59c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61e59c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x61e59c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61e59c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x61e59c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61e59c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61e59c` | **CAST** | `(unique, 0x1000038f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 542 | `0x61e5ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 543 | `0x61e5ac` | **CBRANCH** | `` | `(ram, 0x61e5e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 544 | `0x61e5b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8)` | Direct function call |
| 545 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61e5b0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x61e5b0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61e5b0` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61e5b0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61e5b0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61e5b0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61e5b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61e5b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x61e5b4` | **CBRANCH** | `` | `(ram, 0x61e5e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 560 | `0x61e5c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 561 | `0x61e5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d25b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x61e5c0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x61e5c4` | **LOAD** | `(unique, 0x1000018b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 564 | `0x61e5c4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(ram, 0x9d25b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x61e5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x61e5c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 567 | `0x61e5cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000018b, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 568 | `0x61e5d0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 569 | `0x61e5d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 570 | `0x61e5d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 571 | `0x61e5d8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000039f, 4)` | Zero-extend integer to a larger bit-width |
| 572 | `0x61e5d8` | **CAST** | `(unique, 0x1000039f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 573 | `0x61e5dc` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 574 | `0x61e5dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003a3, 16)` | P-code operation |
| 575 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x61e5dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x61e5dc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x61e5dc` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61e5dc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x61e5dc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x61e5dc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x61e5dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x61e5dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x61e5dc` | **CAST** | `(unique, 0x100003a3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 590 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x61e5e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x61e5e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x61e5e4` | **CBRANCH** | `` | `(ram, 0x61e618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x61e5e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d24f0, 8)` | Direct function call |
| 607 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x61e5e8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x61e5e8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x61e5e8` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x61e5e8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x61e5e8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x61e5e8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x61e5e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x61e5e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x61e5ec` | **CBRANCH** | `` | `(ram, 0x61e618, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 622 | `0x61e5f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 623 | `0x61e5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d24f0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x61e5f8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x61e5fc` | **LOAD** | `(unique, 0x10000193, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x61e5fc` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(ram, 0x9d24f0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x61e5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x61e600` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 629 | `0x61e604` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000193, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 630 | `0x61e608` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 631 | `0x61e610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 632 | `0x61e610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 633 | `0x61e610` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003b3, 4)` | Zero-extend integer to a larger bit-width |
| 634 | `0x61e610` | **CAST** | `(unique, 0x100003b3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 635 | `0x61e614` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 636 | `0x61e614` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003b7, 16)` | P-code operation |
| 637 | `0x61e614` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x61e614` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x61e614` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x61e614` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x61e614` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x61e614` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x61e614` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x61e614` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x61e614` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x61e614` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x61e614` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x61e614` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x61e614` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x61e614` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x61e614` | **CAST** | `(unique, 0x100003b7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 652 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x61e618` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x61e618` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x61e618` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x61e618` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x61e61c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 667 | `0x61e620` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 668 | `0x61e620` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003c7, 4)` | Zero-extend integer to a larger bit-width |
| 669 | `0x61e620` | **CAST** | `(unique, 0x100003c7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 670 | `0x61e624` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 671 | `0x61e624` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003cb, 16)` | P-code operation |
| 672 | `0x61e624` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x61e624` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x61e624` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x61e624` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x61e624` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x61e624` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61e624` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x61e624` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x61e624` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x61e624` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x61e624` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x61e624` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x61e624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x61e624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x61e624` | **CAST** | `(unique, 0x100003cb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 687 | `0x61e62c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 688 | `0x61e62c` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x61e62c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x61e62c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x61e62c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x61e62c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x61e62c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x61e62c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x61e62c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x61e62c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x61e62c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x61e62c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x61e62c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x61e62c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x61e62c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x61e640` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 703 | `0x61e644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 704 | `0x61e644` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 705 | `0x61e644` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000357, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x61e644` | **COPY** | `(unique, 0x10000357, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 707 | `0x61e648` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 708 | `0x61e64c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 709 | `0x61e658` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (const, 0x0, 4), (unique, ...` | Direct function call |
| 710 | `0x61e658` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x61e658` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x61e658` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x61e658` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x61e658` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x61e658` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x61e658` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x61e658` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x61e658` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x61e658` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x61e658` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x61e658` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x61e658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x61e658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x61e658` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x61e65c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 726 | `0x61e668` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 727 | `0x61e66c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 728 | `0x61e670` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 729 | `0x61e678` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 730 | `0x61e67c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9b32c, 4), (register, 0x4040, 4)` | Integer subtraction |
| 731 | `0x61e680` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 732 | `0x61e684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 733 | `0x61e688` | **INT2FLOAT** | `(unique, 0x1000019f, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 734 | `0x61e68c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 735 | `0x61e694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1c80000, 4)` | Floating-point multiplication |
| 736 | `0x61e694` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000019f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 737 | `0x61e69c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 738 | `0x61e69c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x61e69c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x61e69c` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x61e69c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x61e69c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x61e69c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x61e69c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1), (ram, 0xafca3f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x61e69c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2), (ram, 0xafca40, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x61e69c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2), (ram, 0xafca42, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x61e69c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x61e69c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x61e69c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x61e69c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x61e69c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x61e69c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x61e69c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x61e69c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x61e69c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x61e6a0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x61e6a4` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 784 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x61e6a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x61e6a4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x61e6a4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x61e6a4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x61e6a4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x61e6a4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x61e6a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x61e6a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x61e6a8` | **COPY** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1)` | Direct copy/assignment of a value |
| 799 | `0x61e6a8` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 800 | `0x61e6a8` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 801 | `0x61e6a8` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 802 | `0x61e6a8` | **COPY** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1)` | Direct copy/assignment of a value |
| 803 | `0x61e6a8` | **COPY** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2)` | Direct copy/assignment of a value |
| 804 | `0x61e6a8` | **COPY** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2)` | Direct copy/assignment of a value |
| 805 | `0x61e6a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 806 | `0x61e6a8` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 807 | `0x61e6a8` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 808 | `0x61e6a8` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 809 | `0x61e6a8` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 810 | `0x61e6a8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 811 | `0x61e6a8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 812 | `0x61e6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 813 | `0x61e6bc` | **COPY** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1)` | Direct copy/assignment of a value |
| 814 | `0x61e6bc` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 815 | `0x61e6bc` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 816 | `0x61e6bc` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 817 | `0x61e6bc` | **COPY** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1)` | Direct copy/assignment of a value |
| 818 | `0x61e6bc` | **COPY** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2)` | Direct copy/assignment of a value |
| 819 | `0x61e6bc` | **COPY** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2)` | Direct copy/assignment of a value |
| 820 | `0x61e6bc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 821 | `0x61e6bc` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 822 | `0x61e6bc` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 823 | `0x61e6bc` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 824 | `0x61e6bc` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 825 | `0x61e6bc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 826 | `0x61e6bc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 827 | `0x61e6bc` | **COPY** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1)` | Direct copy/assignment of a value |
| 828 | `0x61e6bc` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 829 | `0x61e6bc` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 830 | `0x61e6bc` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 831 | `0x61e6bc` | **COPY** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1)` | Direct copy/assignment of a value |
| 832 | `0x61e6bc` | **COPY** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2)` | Direct copy/assignment of a value |
| 833 | `0x61e6bc` | **COPY** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2)` | Direct copy/assignment of a value |
| 834 | `0x61e6bc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 835 | `0x61e6bc` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 836 | `0x61e6bc` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 837 | `0x61e6bc` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 838 | `0x61e6bc` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 839 | `0x61e6bc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 840 | `0x61e6bc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 841 | `0x61e6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 842 | `0x61e6bc` | **COPY** | `(ram, 0xd20e6c, 1)` | `(ram, 0xd20e6c, 1)` | Direct copy/assignment of a value |
| 843 | `0x61e6bc` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 844 | `0x61e6bc` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 845 | `0x61e6bc` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 846 | `0x61e6bc` | **COPY** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1)` | Direct copy/assignment of a value |
| 847 | `0x61e6bc` | **COPY** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2)` | Direct copy/assignment of a value |
| 848 | `0x61e6bc` | **COPY** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2)` | Direct copy/assignment of a value |
| 849 | `0x61e6bc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 850 | `0x61e6bc` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 851 | `0x61e6bc` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 852 | `0x61e6bc` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 853 | `0x61e6bc` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 854 | `0x61e6bc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 855 | `0x61e6bc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 856 | `0x61e6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 45 | 48 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 815 | 820 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 870 | 875 | 5 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 967 | 1271 | 304 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 965 | 1271 | 306 |
| iVar1 | (unique, 0x10000357, 4) | ? | — | 1271 | 5609 | 4338 |
| OVar4 | (register, 0x4000, 4) | ? | — | 274 | 281 | 7 |
| IVar3 | (register, 0x4000, 2) | ? | — | 982 | 984 | 2 |
| IVar3 | (register, 0x4000, 2) | ? | — | 433 | 441 | 8 |
| IVar3 | (register, 0x4000, 2) | ? | — | 566 | 575 | 9 |
| fVar6 | (register, 0x5000, 4) | ? | — | 401 | 448 | 47 |
| fVar5 | (register, 0x5000, 4) | ? | — | 229 | 266 | 37 |
| fVar5 | (register, 0x5000, 4) | ? | — | 384 | 399 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 538 | 582 | 44 |
| fVar8 | (register, 0x5020, 4) | ? | — | 393 | 398 | 5 |
| fVar7 | (unique, 0x1000017f, 4) | ? | — | 758 | 5630 | 4872 |
| fVar7 | (unique, 0x1000035b, 4) | ? | — | 4370 | 5610 | 1240 |
| fVar7 | (unique, 0x1000035f, 4) | ? | — | 4370 | 5611 | 1241 |
| fVar7 | (unique, 0x10000363, 4) | ? | — | 4559 | 5612 | 1053 |
| fVar7 | (unique, 0x10000367, 4) | ? | — | 4559 | 5613 | 1054 |
| fVar7 | (register, 0x5000, 4) | ? | — | 489 | 4436 | 3947 |
| fVar7 | (register, 0x5000, 4) | ? | — | 758 | 4436 | 3678 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1024 | 4436 | 3412 |
| fVar7 | (register, 0x5000, 4) | ? | — | 378 | 4559 | 4181 |
| fVar7 | (register, 0x5000, 4) | ? | — | 348 | 5612 | 5264 |
| fVar7 | (register, 0x5020, 4) | ? | — | 266 | 4370 | 4104 |
| fVar7 | (register, 0x5020, 4) | ? | — | 244 | 5610 | 5366 |
| fVar7 | (register, 0x5120, 4) | ? | — | 470 | 4436 | 3966 |
| fVar9 | (unique, 0x10000177, 4) | ? | — | 249 | 5611 | 5362 |
| fVar9 | (register, 0x5000, 4) | ? | — | 941 | 1000 | 59 |
| fVar9 | (register, 0x5020, 4) | ? | — | 489 | 4396 | 3907 |
| fVar9 | (register, 0x5020, 4) | ? | — | 771 | 4396 | 3625 |
| fVar9 | (register, 0x5020, 4) | ? | — | 588 | 4396 | 3808 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1045 | 4396 | 3351 |
| fVar9 | (register, 0x5020, 4) | ? | — | 699 | 5627 | 4928 |
| fVar9 | (register, 0x5080, 4) | ? | — | 753 | 770 | 17 |
| fVar9 | (register, 0x5100, 4) | ? | — | 378 | 4396 | 4018 |
| fVar9 | (register, 0x5100, 4) | ? | — | 341 | 378 | 37 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x61e644 | INT_SRIGHT@0x61e648 |
| fVar7 | (register, 0x5000, 4) | 0x61e69c | CALL@0x61e69c |
| fVar7 | (register, 0x5000, 4) | 0x61e3f4 | FLOAT_SUB@0x61e3f4 |
| fVar7 | (register, 0x5020, 4) | 0x61e38c | FLOAT_SUB@0x61e38c |
| fVar9 | (register, 0x5020, 4) | 0x61e69c | CALL@0x61e69c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 86

## Decompiler AST

Nodes: 1747 | Edges: 1746

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61e21c | — |
| block_1 | BlockNode | B1 | 0x61e6a8 | — |
| block_2 | BlockNode | B2 | 0x61e244 | — |
| block_3 | BlockNode | B3 | 0x61e254 | — |
| block_4 | BlockNode | B4 | 0x61e6a8 | — |
| block_5 | BlockNode | B5 | 0x61e25c | — |
| block_6 | BlockNode | B6 | 0x61e26c | — |
| block_7 | BlockNode | B7 | 0x61e274 | — |
| block_8 | BlockNode | B8 | 0x61e284 | — |
| block_9 | BlockNode | B9 | 0x61e28c | — |
| block_10 | BlockNode | B10 | 0x61e468 | — |
| block_11 | BlockNode | B11 | 0x61e478 | — |
| block_12 | BlockNode | B12 | 0x61e47c | — |
| block_13 | BlockNode | B13 | 0x61e57c | — |
| block_14 | BlockNode | B14 | 0x61e5b0 | — |
| block_15 | BlockNode | B15 | 0x61e5b8 | — |
| block_16 | BlockNode | B16 | 0x61e5e0 | — |
| block_17 | BlockNode | B17 | 0x61e5e8 | — |
| block_18 | BlockNode | B18 | 0x61e5f0 | — |
| block_19 | BlockNode | B19 | 0x61e618 | — |
| block_20 | BlockNode | B20 | 0x61e644 | — |
| block_21 | BlockNode | B21 | 0x61e644 | — |
| block_22 | BlockNode | B22 | 0x61e4bc | — |
| block_23 | BlockNode | B23 | 0x61e33c | — |
| block_24 | BlockNode | B24 | 0x61e354 | — |
| block_25 | BlockNode | B25 | 0x61e388 | — |
| block_26 | BlockNode | B26 | 0x61e38c | — |
| block_27 | BlockNode | B27 | 0x61e3f0 | — |
| block_28 | BlockNode | B28 | 0x61e3f4 | — |
| block_29 | BlockNode | B29 | 0x61e530 | — |
| block_30 | BlockNode | B30 | 0x61e69c | — |
| block_31 | BlockNode | B31 | 0x61e6a0 | — |
| stmt_0 | StmtNode | assignment | 0x61e240 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1fa60, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x61e240 | 1 |
| expr_3 | ExprNode | None (ram, 0x61e6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61e250 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1ff80, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x61e250 | 3 |
| expr_7 | ExprNode | None (ram, 0x61e25c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x61e254 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61e254 | 5 |
| expr_11 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61e254 | 6 |
| expr_13 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61e254 | 7 |
| expr_15 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61e254 | 8 |
| expr_17 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61e254 | 9 |
| expr_19 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61e254 | 10 |
| expr_21 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61e254 | 11 |
| expr_23 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61e254 | 12 |
| expr_25 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61e254 | 13 |
| expr_27 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61e254 | 14 |
| expr_29 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61e254 | 15 |
| expr_31 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61e254 | 16 |
| expr_33 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61e254 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61e254 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61e258 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x61e258 | 20 |
| expr_41 | ExprNode | None (ram, 0x61e6a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61e25c | 21 |
| expr_43 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61e25c | 22 |
| expr_45 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (ram, 0x9bef08, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61e25c | 23 |
| expr_47 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61e25c | 24 |
| expr_49 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61e25c | 25 |
| expr_51 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (ram, 0xafca3f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x61e25c | 26 |
| expr_53 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (ram, 0xafca40, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x61e25c | 27 |
| expr_55 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (ram, 0xafca42, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x61e25c | 28 |
| expr_57 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x61e25c | 29 |
| expr_59 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x61e25c | 30 |
| expr_61 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x61e25c | 31 |
| expr_63 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61e25c | 32 |
| expr_65 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61e25c | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61e25c | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61e268 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20da8, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x61e268 | 36 |
| expr_73 | ExprNode | None (ram, 0x61e274, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x61e270 | 37 |
| expr_75 | ExprNode | (ram, 0xd20da8, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61e274 | 38 |
| expr_77 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61e280 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20d88, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x61e280 | 40 |
| expr_81 | ExprNode | None (ram, 0x61e28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x61e288 | 41 |
| expr_83 | ExprNode | (ram, 0xd20d88, 4) (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61e28c | 42 |
| expr_85 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_86 | StmtNode | call | 0x61e294 | 43 |
| expr_87 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x61e294 | 44 |
| expr_89 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61e294 | 45 |
| expr_91 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61e294 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61e294 | 47 |
| expr_95 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61e294 | 48 |
| expr_97 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61e294 | 49 |
| expr_99 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61e294 | 50 |
| expr_101 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61e294 | 51 |
| expr_103 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61e294 | 52 |
| expr_105 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61e294 | 53 |
| expr_107 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61e294 | 54 |
| expr_109 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61e294 | 55 |
| expr_111 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61e294 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61e294 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61e298 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x61e2ac | 59 |
| expr_119 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x61e2ac | 60 |
| expr_121 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61e2ac | 61 |
| expr_123 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61e2ac | 62 |
| expr_125 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61e2ac | 63 |
| expr_127 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61e2ac | 64 |
| expr_129 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61e2ac | 65 |
| expr_131 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x62, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61e2ac | 66 |
| expr_133 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61e2ac | 67 |
| expr_135 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61e2ac | 68 |
| expr_137 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61e2ac | 69 |
| expr_139 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61e2ac | 70 |
| expr_141 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x62, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61e2ac | 71 |
| expr_143 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x62, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61e2ac | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61e2ac | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61e2b0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x61e2b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3220a0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61e2b4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000036b, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61e2b4 | 77 |
| expr_155 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61e2b4 | 78 |
| expr_157 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61e2b4 | 79 |
| expr_159 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61e2b4 | 80 |
| expr_161 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61e2b4 | 81 |
| expr_163 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x6b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61e2b4 | 82 |
| expr_165 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x6b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61e2b4 | 83 |
| expr_167 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x6b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61e2b4 | 84 |
| expr_169 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x6b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61e2b4 | 85 |
| expr_171 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x6b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61e2b4 | 86 |
| expr_173 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x6b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61e2b4 | 87 |
| expr_175 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x6b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61e2b4 | 88 |
| expr_177 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x6b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61e2b4 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61e2b4 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61e2b4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (unique, 0x1000036b, 4) | — | — |
| stmt_184 | StmtNode | call | 0x61e2bc | 92 |
| expr_185 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x61e2bc | 93 |
| expr_187 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x6f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61e2bc | 94 |
| expr_189 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x6f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61e2bc | 95 |
| expr_191 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x6f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61e2bc | 96 |
| expr_193 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x6f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61e2bc | 97 |
| expr_195 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x6f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61e2bc | 98 |
| expr_197 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x6f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61e2bc | 99 |
| expr_199 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x6f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61e2bc | 100 |
| expr_201 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x6f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61e2bc | 101 |
| expr_203 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x6f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61e2bc | 102 |
| expr_205 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x6f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61e2bc | 103 |
| expr_207 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x6f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61e2bc | 104 |
| expr_209 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x6f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61e2bc | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61e2bc | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | call | 0x61e2c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x61e2c8 | 108 |
| expr_217 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x73, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61e2c8 | 109 |
| expr_219 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x73, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61e2c8 | 110 |
| expr_221 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x73, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61e2c8 | 111 |
| expr_223 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x73, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61e2c8 | 112 |
| expr_225 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61e2c8 | 113 |
| expr_227 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61e2c8 | 114 |
| expr_229 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x73, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61e2c8 | 115 |
| expr_231 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x73, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61e2c8 | 116 |
| expr_233 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x73, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61e2c8 | 117 |
| expr_235 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x73, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61e2c8 | 118 |
| expr_237 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x73, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61e2c8 | 119 |
| expr_239 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x73, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61e2c8 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61e2c8 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_244 | StmtNode | call | 0x61e2d0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32a750, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x61e2d0 | 123 |
| expr_247 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61e2d0 | 124 |
| expr_249 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x77, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61e2d0 | 125 |
| expr_251 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x77, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61e2d0 | 126 |
| expr_253 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x77, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61e2d0 | 127 |
| expr_255 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x77, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61e2d0 | 128 |
| expr_257 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x77, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61e2d0 | 129 |
| expr_259 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x77, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61e2d0 | 130 |
| expr_261 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x77, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61e2d0 | 131 |
| expr_263 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x77, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61e2d0 | 132 |
| expr_265 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x77, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61e2d0 | 133 |
| expr_267 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x77, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61e2d0 | 134 |
| expr_269 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x77, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61e2d0 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61e2d0 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x77, 4) | — | — |
| stmt_274 | StmtNode | call | 0x61e2d8 | 137 |
| expr_275 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x61e2d8 | 138 |
| expr_277 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x7a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61e2d8 | 139 |
| expr_279 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x7a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61e2d8 | 140 |
| expr_281 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x7a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61e2d8 | 141 |
| expr_283 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x7a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61e2d8 | 142 |
| expr_285 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x7a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61e2d8 | 143 |
| expr_287 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x7a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61e2d8 | 144 |
| expr_289 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x7a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61e2d8 | 145 |
| expr_291 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x7a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61e2d8 | 146 |
| expr_293 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x7a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61e2d8 | 147 |
| expr_295 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x7a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61e2d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x7a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61e2d8 | 149 |
| expr_299 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x7a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61e2d8 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61e2d8 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61e2dc | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_306 | StmtNode | call | 0x61e2f0 | 153 |
| expr_307 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1... | — | — |
| stmt_308 | StmtNode | assignment | 0x61e2f0 | 154 |
| expr_309 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x89, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61e2f0 | 155 |
| expr_311 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x89, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61e2f0 | 156 |
| expr_313 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x89, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61e2f0 | 157 |
| expr_315 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x89, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61e2f0 | 158 |
| expr_317 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x89, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61e2f0 | 159 |
| expr_319 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x89, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61e2f0 | 160 |
| expr_321 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x89, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61e2f0 | 161 |
| expr_323 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x89, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61e2f0 | 162 |
| expr_325 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x89, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61e2f0 | 163 |
| expr_327 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x89, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61e2f0 | 164 |
| expr_329 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x89, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61e2f0 | 165 |
| expr_331 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x89, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61e2f0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x89, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61e2f0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x89, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61e2f4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x61e2f8 | 169 |
| expr_339 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61e2f8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000036f, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61e2f8 | 171 |
| expr_343 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x92, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61e2f8 | 172 |
| expr_345 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x92, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61e2f8 | 173 |
| expr_347 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x92, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61e2f8 | 174 |
| expr_349 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61e2f8 | 175 |
| expr_351 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61e2f8 | 176 |
| expr_353 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61e2f8 | 177 |
| expr_355 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61e2f8 | 178 |
| expr_357 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61e2f8 | 179 |
| expr_359 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x92, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61e2f8 | 180 |
| expr_361 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x92, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61e2f8 | 181 |
| expr_363 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61e2f8 | 182 |
| expr_365 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x92, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61e2f8 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x92, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61e2f8 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x92, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61e2f8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (unique, 0x1000036f, 4) | — | — |
| stmt_372 | StmtNode | call | 0x61e300 | 186 |
| expr_373 | ExprNode | None (ram, 0x32a750, 8), (const, 0x2, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x61e300 | 187 |
| expr_375 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0x95, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61e300 | 188 |
| expr_377 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0x95, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61e300 | 189 |
| expr_379 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x95, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61e300 | 190 |
| expr_381 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x95, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61e300 | 191 |
| expr_383 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0x95, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61e300 | 192 |
| expr_385 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0x95, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61e300 | 193 |
| expr_387 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0x95, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61e300 | 194 |
| expr_389 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x95, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61e300 | 195 |
| expr_391 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x95, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61e300 | 196 |
| expr_393 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x95, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61e300 | 197 |
| expr_395 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x95, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61e300 | 198 |
| expr_397 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x95, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61e300 | 199 |
| expr_399 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x95, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61e300 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x95, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61e304 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x61e318 | 202 |
| expr_405 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x61e318 | 203 |
| expr_407 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0xa7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61e318 | 204 |
| expr_409 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0xa7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61e318 | 205 |
| expr_411 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0xa7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61e318 | 206 |
| expr_413 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xa7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61e318 | 207 |
| expr_415 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0xa7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61e318 | 208 |
| expr_417 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0xa7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61e318 | 209 |
| expr_419 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0xa7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61e318 | 210 |
| expr_421 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61e318 | 211 |
| expr_423 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xa7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61e318 | 212 |
| expr_425 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xa7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61e318 | 213 |
| expr_427 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xa7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61e318 | 214 |
| expr_429 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xa7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61e318 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61e318 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61e31c | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_436 | StmtNode | call | 0x61e320 | 218 |
| expr_437 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61e320 | 219 |
| expr_439 | ExprNode | (unique, 0x10000373, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61e320 | 220 |
| expr_441 | ExprNode | (ram, 0xd20e6c, 1) (ram, 0xd20e6c, 1), (const, 0xb0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61e320 | 221 |
| expr_443 | ExprNode | (ram, 0x9bef08, 4) (ram, 0x9bef08, 4), (const, 0xb0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61e320 | 222 |
| expr_445 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0xb0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61e320 | 223 |
| expr_447 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0xb0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61e320 | 224 |
| expr_449 | ExprNode | (ram, 0xafca3f, 1) (ram, 0xafca3f, 1), (const, 0xb0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61e320 | 225 |
| expr_451 | ExprNode | (ram, 0xafca40, 2) (ram, 0xafca40, 2), (const, 0xb0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61e320 | 226 |
| expr_453 | ExprNode | (ram, 0xafca42, 2) (ram, 0xafca42, 2), (const, 0xb0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61e320 | 227 |
| expr_455 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61e320 | 228 |
| expr_457 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xb0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61e320 | 229 |
| expr_459 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0xb0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61e320 | 230 |
| expr_461 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xb0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61e320 | 231 |
| expr_463 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xb0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61e320 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61e320 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61e240 | (unique, 0x31500, 1) = int_equal((ram, 0xd1fa60, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1fa60, 2), (const, 0x0, 2) | inferred |
| 1 | 0x61e240 | if ((unique, 0x31500, 1)) goto (ram, 0x61e6a8, 1) |  | (ram, 0x61e6a8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x61e250 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1ff80, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1ff80, 2), (const, 0x0, 2) | inferred |
| 3 | 0x61e250 | if ((unique, 0x31500, 1)) goto (ram, 0x61e25c, 1) |  | (ram, 0x61e25c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x61e254 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 5 | 0x61e254 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x2d, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x2d, 4) | inferred |
| 6 | 0x61e254 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x2d, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x61e254 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x2d, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x61e254 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x2d, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x61e254 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x2d, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x2d, 4) | inferred |
| 10 | 0x61e254 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x2d, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x2d, 4) | inferred |
| 11 | 0x61e254 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x2d, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x2d, 4) | inferred |
| 12 | 0x61e254 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2d, 4) | inferred |
| 13 | 0x61e254 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x2d, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x2d, 4) | inferred |
| 14 | 0x61e254 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x2d, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x2d, 4) | inferred |
| 15 | 0x61e254 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x2d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x61e254 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x2d, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x61e254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x61e254 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x61e258 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x61e258 | if ((unique, 0x30c00, 1)) goto (ram, 0x61e6a8, 1) |  | (ram, 0x61e6a8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x61e25c | (ram, 0xd20e6c, 1) = phi((ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (ram, 0xd20e6c, 1) | inferred |
| 22 | 0x61e25c | (ram, 0x9bef08, 4) = phi((ram, 0x9bef08, 4), (ram, 0x9bef08, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (ram, 0x9bef08, 4) | inferred |
| 23 | 0x61e25c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 24 | 0x61e25c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 25 | 0x61e25c | (ram, 0xafca3f, 1) = phi((ram, 0xafca3f, 1), (ram, 0xafca3f, 1)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (ram, 0xafca3f, 1) | inferred |
| 26 | 0x61e25c | (ram, 0xafca40, 2) = phi((ram, 0xafca40, 2), (ram, 0xafca40, 2)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (ram, 0xafca40, 2) | inferred |
| 27 | 0x61e25c | (ram, 0xafca42, 2) = phi((ram, 0xafca42, 2), (ram, 0xafca42, 2)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (ram, 0xafca42, 2) | inferred |
| 28 | 0x61e25c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 29 | 0x61e25c | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 30 | 0x61e25c | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 31 | 0x61e25c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 32 | 0x61e25c | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 33 | 0x61e25c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 34 | 0x61e25c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 35 | 0x61e268 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20da8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd20da8, 4), (const, 0x0, 4) | inferred |
| 36 | 0x61e268 | if ((unique, 0x31500, 1)) goto (ram, 0x61e274, 1) |  | (ram, 0x61e274, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x61e270 | (ram, 0xd20da8, 4) = copy((const, 0x3, 4)) | (ram, 0xd20da8, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x61e274 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 39 | 0x61e280 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20d88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd20d88, 4), (const, 0x0, 4) | inferred |
| 40 | 0x61e280 | if ((unique, 0x31500, 1)) goto (ram, 0x61e28c, 1) |  | (ram, 0x61e28c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x61e288 | (ram, 0xd20d88, 4) = copy((const, 0x3, 4)) | (ram, 0xd20d88, 4) | (const, 0x3, 4) | inferred |
| 42 | 0x61e28c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 43 | 0x61e294 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 44 | 0x61e294 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x52, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x52, 4) | inferred |
| 45 | 0x61e294 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x52, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x52, 4) | inferred |
| 46 | 0x61e294 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x52, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x52, 4) | inferred |
| 47 | 0x61e294 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x52, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x52, 4) | inferred |
| 48 | 0x61e294 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x52, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x52, 4) | inferred |
| 49 | 0x61e294 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x52, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x52, 4) | inferred |
| 50 | 0x61e294 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x52, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x52, 4) | inferred |
| 51 | 0x61e294 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x52, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x52, 4) | inferred |
| 52 | 0x61e294 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x52, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x52, 4) | inferred |
| 53 | 0x61e294 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x52, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x52, 4) | inferred |
| 54 | 0x61e294 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x52, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x52, 4) | inferred |
| 55 | 0x61e294 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x52, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x52, 4) | inferred |
| 56 | 0x61e294 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 57 | 0x61e294 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 58 | 0x61e298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 59 | 0x61e2ac | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 60 | 0x61e2ac | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x62, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x62, 4) | inferred |
| 61 | 0x61e2ac | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x62, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x62, 4) | inferred |
| 62 | 0x61e2ac | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x62, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x62, 4) | inferred |
| 63 | 0x61e2ac | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x62, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x62, 4) | inferred |
| 64 | 0x61e2ac | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x62, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x62, 4) | inferred |
| 65 | 0x61e2ac | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x62, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x62, 4) | inferred |
| 66 | 0x61e2ac | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x62, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x62, 4) | inferred |
| 67 | 0x61e2ac | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x62, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x62, 4) | inferred |
| 68 | 0x61e2ac | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x62, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x62, 4) | inferred |
| 69 | 0x61e2ac | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x62, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x62, 4) | inferred |
| 70 | 0x61e2ac | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x62, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x62, 4) | inferred |
| 71 | 0x61e2ac | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x62, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x62, 4) | inferred |
| 72 | 0x61e2ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 73 | 0x61e2ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 74 | 0x61e2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 75 | 0x61e2b4 | (ram, 0x3220a0, 8)((register, 0x4000, 4)) |  | (ram, 0x3220a0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x61e2b4 | (unique, 0x1000036b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000036b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x61e2b4 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x6b, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x6b, 4) | inferred |
| 78 | 0x61e2b4 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x6b, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x61e2b4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x6b, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x6b, 4) | inferred |
| 80 | 0x61e2b4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x6b, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x6b, 4) | inferred |
| 81 | 0x61e2b4 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x6b, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x6b, 4) | inferred |
| 82 | 0x61e2b4 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x6b, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x6b, 4) | inferred |
| 83 | 0x61e2b4 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x6b, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x6b, 4) | inferred |
| 84 | 0x61e2b4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x6b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x6b, 4) | inferred |
| 85 | 0x61e2b4 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x6b, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x6b, 4) | inferred |
| 86 | 0x61e2b4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x6b, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x6b, 4) | inferred |
| 87 | 0x61e2b4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x6b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x6b, 4) | inferred |
| 88 | 0x61e2b4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x6b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x6b, 4) | inferred |
| 89 | 0x61e2b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 90 | 0x61e2b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6b, 4) | inferred |
| 91 | 0x61e2b4 | (register, 0x4000, 4) = cast((unique, 0x1000036b, 4)) | (register, 0x4000, 4) | (unique, 0x1000036b, 4) | inferred |
| 92 | 0x61e2bc | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 93 | 0x61e2bc | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x6f, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x6f, 4) | inferred |
| 94 | 0x61e2bc | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x6f, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x6f, 4) | inferred |
| 95 | 0x61e2bc | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x6f, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x6f, 4) | inferred |
| 96 | 0x61e2bc | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x6f, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x6f, 4) | inferred |
| 97 | 0x61e2bc | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x6f, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x6f, 4) | inferred |
| 98 | 0x61e2bc | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x6f, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x6f, 4) | inferred |
| 99 | 0x61e2bc | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x6f, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x6f, 4) | inferred |
| 100 | 0x61e2bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x6f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x6f, 4) | inferred |
| 101 | 0x61e2bc | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x6f, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x6f, 4) | inferred |
| 102 | 0x61e2bc | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x6f, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x6f, 4) | inferred |
| 103 | 0x61e2bc | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x6f, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x6f, 4) | inferred |
| 104 | 0x61e2bc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x6f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x6f, 4) | inferred |
| 105 | 0x61e2bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 106 | 0x61e2bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 107 | 0x61e2c8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 108 | 0x61e2c8 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x73, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x73, 4) | inferred |
| 109 | 0x61e2c8 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x73, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x73, 4) | inferred |
| 110 | 0x61e2c8 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x73, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x73, 4) | inferred |
| 111 | 0x61e2c8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x73, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x73, 4) | inferred |
| 112 | 0x61e2c8 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x73, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x73, 4) | inferred |
| 113 | 0x61e2c8 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x73, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x73, 4) | inferred |
| 114 | 0x61e2c8 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x73, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x73, 4) | inferred |
| 115 | 0x61e2c8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x73, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x73, 4) | inferred |
| 116 | 0x61e2c8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x73, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x73, 4) | inferred |
| 117 | 0x61e2c8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x73, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x73, 4) | inferred |
| 118 | 0x61e2c8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x73, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x73, 4) | inferred |
| 119 | 0x61e2c8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x73, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x73, 4) | inferred |
| 120 | 0x61e2c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 121 | 0x61e2c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 122 | 0x61e2d0 | (ram, 0x32a750, 8)((const, 0x0, 1)) |  | (ram, 0x32a750, 8), (const, 0x0, 1) | inferred |
| 123 | 0x61e2d0 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x77, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x77, 4) | inferred |
| 124 | 0x61e2d0 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x77, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x77, 4) | inferred |
| 125 | 0x61e2d0 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x77, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x77, 4) | inferred |
| 126 | 0x61e2d0 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x77, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x77, 4) | inferred |
| 127 | 0x61e2d0 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x77, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x77, 4) | inferred |
| 128 | 0x61e2d0 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x77, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x77, 4) | inferred |
| 129 | 0x61e2d0 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x77, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x77, 4) | inferred |
| 130 | 0x61e2d0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x77, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x77, 4) | inferred |
| 131 | 0x61e2d0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x77, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x77, 4) | inferred |
| 132 | 0x61e2d0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x77, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x77, 4) | inferred |
| 133 | 0x61e2d0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x77, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x77, 4) | inferred |
| 134 | 0x61e2d0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x77, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x77, 4) | inferred |
| 135 | 0x61e2d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 136 | 0x61e2d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77, 4) | inferred |
| 137 | 0x61e2d8 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 138 | 0x61e2d8 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x7a, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x7a, 4) | inferred |
| 139 | 0x61e2d8 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x7a, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x7a, 4) | inferred |
| 140 | 0x61e2d8 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x7a, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x7a, 4) | inferred |
| 141 | 0x61e2d8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x7a, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x7a, 4) | inferred |
| 142 | 0x61e2d8 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x7a, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x7a, 4) | inferred |
| 143 | 0x61e2d8 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x7a, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x7a, 4) | inferred |
| 144 | 0x61e2d8 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x7a, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x7a, 4) | inferred |
| 145 | 0x61e2d8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7a, 4) | inferred |
| 146 | 0x61e2d8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x7a, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x7a, 4) | inferred |
| 147 | 0x61e2d8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x7a, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x7a, 4) | inferred |
| 148 | 0x61e2d8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x7a, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x7a, 4) | inferred |
| 149 | 0x61e2d8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x7a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x7a, 4) | inferred |
| 150 | 0x61e2d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 151 | 0x61e2d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 152 | 0x61e2dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 153 | 0x61e2f0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const,... | inferred |
| 154 | 0x61e2f0 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x89, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x89, 4) | inferred |
| 155 | 0x61e2f0 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x89, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x89, 4) | inferred |
| 156 | 0x61e2f0 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x89, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x89, 4) | inferred |
| 157 | 0x61e2f0 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x89, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x89, 4) | inferred |
| 158 | 0x61e2f0 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x89, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x89, 4) | inferred |
| 159 | 0x61e2f0 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x89, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x89, 4) | inferred |
| 160 | 0x61e2f0 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x89, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x89, 4) | inferred |
| 161 | 0x61e2f0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x89, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x89, 4) | inferred |
| 162 | 0x61e2f0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x89, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x89, 4) | inferred |
| 163 | 0x61e2f0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x89, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x89, 4) | inferred |
| 164 | 0x61e2f0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x89, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x89, 4) | inferred |
| 165 | 0x61e2f0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x89, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x89, 4) | inferred |
| 166 | 0x61e2f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 167 | 0x61e2f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 168 | 0x61e2f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 169 | 0x61e2f8 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 170 | 0x61e2f8 | (unique, 0x1000036f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000036f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 171 | 0x61e2f8 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x92, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x92, 4) | inferred |
| 172 | 0x61e2f8 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x92, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x92, 4) | inferred |
| 173 | 0x61e2f8 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x92, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x92, 4) | inferred |
| 174 | 0x61e2f8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x92, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x92, 4) | inferred |
| 175 | 0x61e2f8 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x92, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x92, 4) | inferred |
| 176 | 0x61e2f8 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x92, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x92, 4) | inferred |
| 177 | 0x61e2f8 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x92, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x92, 4) | inferred |
| 178 | 0x61e2f8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x92, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x92, 4) | inferred |
| 179 | 0x61e2f8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x92, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x92, 4) | inferred |
| 180 | 0x61e2f8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x92, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x92, 4) | inferred |
| 181 | 0x61e2f8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x92, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x92, 4) | inferred |
| 182 | 0x61e2f8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x92, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x92, 4) | inferred |
| 183 | 0x61e2f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x92, 4) | inferred |
| 184 | 0x61e2f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 185 | 0x61e2f8 | (register, 0x4000, 4) = cast((unique, 0x1000036f, 4)) | (register, 0x4000, 4) | (unique, 0x1000036f, 4) | inferred |
| 186 | 0x61e300 | (ram, 0x32a750, 8)((const, 0x2, 1)) |  | (ram, 0x32a750, 8), (const, 0x2, 1) | inferred |
| 187 | 0x61e300 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x95, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x95, 4) | inferred |
| 188 | 0x61e300 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x95, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x95, 4) | inferred |
| 189 | 0x61e300 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x95, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x95, 4) | inferred |
| 190 | 0x61e300 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x95, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x95, 4) | inferred |
| 191 | 0x61e300 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x95, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x95, 4) | inferred |
| 192 | 0x61e300 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x95, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x95, 4) | inferred |
| 193 | 0x61e300 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x95, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x95, 4) | inferred |
| 194 | 0x61e300 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x95, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x95, 4) | inferred |
| 195 | 0x61e300 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x95, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x95, 4) | inferred |
| 196 | 0x61e300 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x95, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x95, 4) | inferred |
| 197 | 0x61e300 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x95, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x95, 4) | inferred |
| 198 | 0x61e300 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x95, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x95, 4) | inferred |
| 199 | 0x61e300 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x95, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x95, 4) | inferred |
| 200 | 0x61e300 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x95, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x95, 4) | inferred |
| 201 | 0x61e304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 202 | 0x61e318 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 203 | 0x61e318 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0xa7, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0xa7, 4) | inferred |
| 204 | 0x61e318 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0xa7, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0xa7, 4) | inferred |
| 205 | 0x61e318 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0xa7, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0xa7, 4) | inferred |
| 206 | 0x61e318 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xa7, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xa7, 4) | inferred |
| 207 | 0x61e318 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0xa7, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0xa7, 4) | inferred |
| 208 | 0x61e318 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0xa7, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0xa7, 4) | inferred |
| 209 | 0x61e318 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0xa7, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0xa7, 4) | inferred |
| 210 | 0x61e318 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa7, 4) | inferred |
| 211 | 0x61e318 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xa7, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xa7, 4) | inferred |
| 212 | 0x61e318 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xa7, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xa7, 4) | inferred |
| 213 | 0x61e318 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xa7, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xa7, 4) | inferred |
| 214 | 0x61e318 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xa7, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xa7, 4) | inferred |
| 215 | 0x61e318 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa7, 4) | inferred |
| 216 | 0x61e318 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa7, 4) | inferred |
| 217 | 0x61e31c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 218 | 0x61e320 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x61e320 | (unique, 0x10000373, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000373, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 220 | 0x61e320 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0xb0, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0xb0, 4) | inferred |
| 221 | 0x61e320 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0xb0, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0xb0, 4) | inferred |
| 222 | 0x61e320 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0xb0, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0xb0, 4) | inferred |
| 223 | 0x61e320 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xb0, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xb0, 4) | inferred |
| 224 | 0x61e320 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0xb0, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0xb0, 4) | inferred |
| 225 | 0x61e320 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0xb0, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0xb0, 4) | inferred |
| 226 | 0x61e320 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0xb0, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0xb0, 4) | inferred |
| 227 | 0x61e320 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb0, 4) | inferred |
| 228 | 0x61e320 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xb0, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xb0, 4) | inferred |
| 229 | 0x61e320 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xb0, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xb0, 4) | inferred |
| 230 | 0x61e320 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xb0, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xb0, 4) | inferred |
| 231 | 0x61e320 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xb0, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xb0, 4) | inferred |
| 232 | 0x61e320 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 233 | 0x61e320 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 234 | 0x61e320 | (register, 0x4000, 4) = cast((unique, 0x10000373, 4)) | (register, 0x4000, 4) | (unique, 0x10000373, 4) | inferred |
| 235 | 0x61e328 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 236 | 0x61e328 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0xb3, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0xb3, 4) | inferred |
| 237 | 0x61e328 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0xb3, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0xb3, 4) | inferred |
| 238 | 0x61e328 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0xb3, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0xb3, 4) | inferred |
| 239 | 0x61e328 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0xb3, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0xb3, 4) | inferred |
| 240 | 0x61e328 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0xb3, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0xb3, 4) | inferred |
| 241 | 0x61e328 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0xb3, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0xb3, 4) | inferred |
| 242 | 0x61e328 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0xb3, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0xb3, 4) | inferred |
| 243 | 0x61e328 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb3, 4) | inferred |
| 244 | 0x61e328 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xb3, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xb3, 4) | inferred |
| 245 | 0x61e328 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0xb3, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0xb3, 4) | inferred |
| 246 | 0x61e328 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xb3, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xb3, 4) | inferred |
| 247 | 0x61e328 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xb3, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xb3, 4) | inferred |
| 248 | 0x61e328 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb3, 4) | inferred |
| 249 | 0x61e328 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 250 | 0x61e338 | (unique, 0x31500, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 251 | 0x61e338 | if ((unique, 0x31500, 1)) goto (ram, 0x61e468, 1) |  | (ram, 0x61e468, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x61e348 | (ram, 0xd20e6c, 1) = copy((const, 0x1, 1)) | (ram, 0xd20e6c, 1) | (const, 0x1, 1) | inferred |
| 253 | 0x61e350 | (unique, 0x31500, 1) = int_equal((ram, 0x9bef08, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bef08, 4), (const, 0x0, 4) | inferred |
| 254 | 0x61e350 | if ((unique, 0x31500, 1)) goto (ram, 0x61e6a0, 1) |  | (ram, 0x61e6a0, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x61e374 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 256 | 0x61e378 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 257 | 0x61e37c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 258 | 0x61e380 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 259 | 0x61e384 | (unique, 0x10000177, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x10000177, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 260 | 0x61e388 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000177, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (unique, 0x10000177, 4) | inferred |
| 261 | 0x61e388 | if ((unique, 0x177b00, 1)) goto (ram, 0x61e38c, 1) |  | (ram, 0x61e38c, 1), (unique, 0x177b00, 1) | inferred |
| 262 | 0x61e388 | (unique, 0x1000035b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000035b, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x61e388 | (unique, 0x1000035f, 4) = copy((unique, 0x10000177, 4)) | (unique, 0x1000035f, 4) | (unique, 0x10000177, 4) | inferred |
| 264 | 0x61e38c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x61e38c | (register, 0x5000, 16) = int_zext((unique, 0x100003f7, 4)) | (register, 0x5000, 16) | (unique, 0x100003f7, 4) | inferred |
| 266 | 0x61e38c | (register, 0x5020, 4) = phi((unique, 0x1000035b, 4), (unique, 0x1000035f, 4)) | (register, 0x5020, 4) | (unique, 0x1000035b, 4), (unique, 0x1000035f, 4) | inferred |
| 267 | 0x61e38c | (unique, 0x100003f7, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003f7, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x61e390 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 269 | 0x61e390 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003fb, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003fb, 16) | inferred |
| 270 | 0x61e390 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x110, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x110, 4) | inferred |
| 271 | 0x61e390 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x110, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x110, 4) | inferred |
| 272 | 0x61e390 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x110, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x110, 4) | inferred |
| 273 | 0x61e390 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x110, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x110, 4) | inferred |
| 274 | 0x61e390 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x110, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x110, 4) | inferred |
| 275 | 0x61e390 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x110, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x110, 4) | inferred |
| 276 | 0x61e390 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x110, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x110, 4) | inferred |
| 277 | 0x61e390 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x110, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x110, 4) | inferred |
| 278 | 0x61e390 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x110, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x110, 4) | inferred |
| 279 | 0x61e390 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x110, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x110, 4) | inferred |
| 280 | 0x61e390 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x110, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x110, 4) | inferred |
| 281 | 0x61e390 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x110, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x110, 4) | inferred |
| 282 | 0x61e390 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x110, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x110, 4) | inferred |
| 283 | 0x61e390 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x110, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x110, 4) | inferred |
| 284 | 0x61e390 | (unique, 0x100003fb, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003fb, 16) | (register, 0x5000, 16) | inferred |
| 285 | 0x61e394 | (register, 0x4000, 4) = (ram, 0x325670, 8)() | (register, 0x4000, 4) | (ram, 0x325670, 8) | inferred |
| 286 | 0x61e394 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x112, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x112, 4) | inferred |
| 287 | 0x61e394 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x112, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x112, 4) | inferred |
| 288 | 0x61e394 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x112, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x112, 4) | inferred |
| 289 | 0x61e394 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x112, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x112, 4) | inferred |
| 290 | 0x61e394 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x112, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x112, 4) | inferred |
| 291 | 0x61e394 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x112, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x112, 4) | inferred |
| 292 | 0x61e394 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x112, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x112, 4) | inferred |
| 293 | 0x61e394 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x112, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x112, 4) | inferred |
| 294 | 0x61e394 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x112, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x112, 4) | inferred |
| 295 | 0x61e394 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x112, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x112, 4) | inferred |
| 296 | 0x61e394 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x112, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x112, 4) | inferred |
| 297 | 0x61e394 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x112, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x112, 4) | inferred |
| 298 | 0x61e394 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x112, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x112, 4) | inferred |
| 299 | 0x61e394 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 300 | 0x61e39c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 301 | 0x61e3ac | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 302 | 0x61e3b4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 303 | 0x61e3b4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000029e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000029e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 304 | 0x61e3b4 | (unique, 0x1000017b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000017b, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 305 | 0x61e3b4 | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0x854408, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0x854408, 8) | inferred |
| 306 | 0x61e3b4 | (unique, 0x1000040b, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1a5600, 8) | inferred |
| 307 | 0x61e3b8 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 308 | 0x61e3bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 309 | 0x61e3c0 | (register, 0x5000, 4) = float_mult((unique, 0x1000017b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000017b, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x61e3c0 | (register, 0x5000, 16) = int_zext((unique, 0x10000413, 4)) | (register, 0x5000, 16) | (unique, 0x10000413, 4) | inferred |
| 311 | 0x61e3c0 | (unique, 0x10000413, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000413, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x61e3c4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 313 | 0x61e3c4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000417, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000417, 16) | inferred |
| 314 | 0x61e3c4 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x14b, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x14b, 4) | inferred |
| 315 | 0x61e3c4 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x14b, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x14b, 4) | inferred |
| 316 | 0x61e3c4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x14b, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x14b, 4) | inferred |
| 317 | 0x61e3c4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x14b, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x14b, 4) | inferred |
| 318 | 0x61e3c4 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x14b, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x14b, 4) | inferred |
| 319 | 0x61e3c4 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x14b, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x14b, 4) | inferred |
| 320 | 0x61e3c4 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x14b, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x14b, 4) | inferred |
| 321 | 0x61e3c4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x14b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x14b, 4) | inferred |
| 322 | 0x61e3c4 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x14b, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x14b, 4) | inferred |
| 323 | 0x61e3c4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x14b, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x14b, 4) | inferred |
| 324 | 0x61e3c4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x14b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x14b, 4) | inferred |
| 325 | 0x61e3c4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x14b, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x14b, 4) | inferred |
| 326 | 0x61e3c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14b, 4) | inferred |
| 327 | 0x61e3c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14b, 4) | inferred |
| 328 | 0x61e3c4 | (unique, 0x10000417, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000417, 16) | (register, 0x5000, 16) | inferred |
| 329 | 0x61e3d4 | (register, 0x5100, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5100, 4) | (ram, 0xd9b32c, 4) | inferred |
| 330 | 0x61e3dc | (register, 0x5000, 4) = (ram, 0x330220, 8)((unique, 0x100002a6, 8)) | (register, 0x5000, 4) | (ram, 0x330220, 8), (unique, 0x100002a6, 8) | inferred |
| 331 | 0x61e3dc | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x15c, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x15c, 4) | inferred |
| 332 | 0x61e3dc | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x15c, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x15c, 4) | inferred |
| 333 | 0x61e3dc | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x15c, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x15c, 4) | inferred |
| 334 | 0x61e3dc | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x15c, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x15c, 4) | inferred |
| 335 | 0x61e3dc | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x15c, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x15c, 4) | inferred |
| 336 | 0x61e3dc | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x15c, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x15c, 4) | inferred |
| 337 | 0x61e3dc | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x15c, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x15c, 4) | inferred |
| 338 | 0x61e3dc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x15c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x15c, 4) | inferred |
| 339 | 0x61e3dc | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x15c, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x15c, 4) | inferred |
| 340 | 0x61e3dc | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x15c, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x15c, 4) | inferred |
| 341 | 0x61e3dc | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x15c, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x15c, 4) | inferred |
| 342 | 0x61e3dc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x15c, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x15c, 4) | inferred |
| 343 | 0x61e3dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15c, 4) | inferred |
| 344 | 0x61e3dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15c, 4) | inferred |
| 345 | 0x61e3dc | (unique, 0x100002a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002a6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 346 | 0x61e3e8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 347 | 0x61e3ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 348 | 0x61e3f0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x61e3f0 | if ((unique, 0x177b00, 1)) goto (ram, 0x61e3f4, 1) |  | (ram, 0x61e3f4, 1), (unique, 0x177b00, 1) | inferred |
| 350 | 0x61e3f0 | (unique, 0x10000363, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000363, 4) | (register, 0x5000, 4) | inferred |
| 351 | 0x61e3f0 | (unique, 0x10000367, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000367, 4) | (register, 0x5020, 4) | inferred |
| 352 | 0x61e3f4 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x61e3f4 | (register, 0x5000, 4) = phi((unique, 0x10000363, 4), (unique, 0x10000367, 4)) | (register, 0x5000, 4) | (unique, 0x10000363, 4), (unique, 0x10000367, 4) | inferred |
| 354 | 0x61e3f8 | (register, 0x5000, 4) = (ram, 0x330220, 8)((unique, 0x100002ae, 8)) | (register, 0x5000, 4) | (ram, 0x330220, 8), (unique, 0x100002ae, 8) | inferred |
| 355 | 0x61e3f8 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x180, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x180, 4) | inferred |
| 356 | 0x61e3f8 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x180, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x180, 4) | inferred |
| 357 | 0x61e3f8 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x180, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x180, 4) | inferred |
| 358 | 0x61e3f8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x180, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x180, 4) | inferred |
| 359 | 0x61e3f8 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x180, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x180, 4) | inferred |
| 360 | 0x61e3f8 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x180, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x180, 4) | inferred |
| 361 | 0x61e3f8 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x180, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x180, 4) | inferred |
| 362 | 0x61e3f8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x180, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x180, 4) | inferred |
| 363 | 0x61e3f8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x180, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x180, 4) | inferred |
| 364 | 0x61e3f8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x180, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x180, 4) | inferred |
| 365 | 0x61e3f8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x180, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x180, 4) | inferred |
| 366 | 0x61e3f8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x180, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x180, 4) | inferred |
| 367 | 0x61e3f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x180, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x180, 4) | inferred |
| 368 | 0x61e3f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x180, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x180, 4) | inferred |
| 369 | 0x61e3f8 | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 370 | 0x61e404 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 371 | 0x61e408 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 372 | 0x61e408 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 373 | 0x61e40c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 374 | 0x61e40c | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x191, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x191, 4) | inferred |
| 375 | 0x61e40c | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x191, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x191, 4) | inferred |
| 376 | 0x61e40c | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x191, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x191, 4) | inferred |
| 377 | 0x61e40c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x191, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x191, 4) | inferred |
| 378 | 0x61e40c | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x191, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x191, 4) | inferred |
| 379 | 0x61e40c | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x191, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x191, 4) | inferred |
| 380 | 0x61e40c | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x191, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x191, 4) | inferred |
| 381 | 0x61e40c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x191, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x191, 4) | inferred |
| 382 | 0x61e40c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x191, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x191, 4) | inferred |
| 383 | 0x61e40c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x191, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x191, 4) | inferred |
| 384 | 0x61e40c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x191, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x191, 4) | inferred |
| 385 | 0x61e40c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x191, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x191, 4) | inferred |
| 386 | 0x61e40c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x191, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x191, 4) | inferred |
| 387 | 0x61e40c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x191, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x191, 4) | inferred |
| 388 | 0x61e424 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 389 | 0x61e428 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 390 | 0x61e430 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x100002b6, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5100, 4), (... | inferred |
| 391 | 0x61e430 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x1b1, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x1b1, 4) | inferred |
| 392 | 0x61e430 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x1b1, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x1b1, 4) | inferred |
| 393 | 0x61e430 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x1b1, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x1b1, 4) | inferred |
| 394 | 0x61e430 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x1b1, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x1b1, 4) | inferred |
| 395 | 0x61e430 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x1b1, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x1b1, 4) | inferred |
| 396 | 0x61e430 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x1b1, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x1b1, 4) | inferred |
| 397 | 0x61e430 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x1b1, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x1b1, 4) | inferred |
| 398 | 0x61e430 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1b1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1b1, 4) | inferred |
| 399 | 0x61e430 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x1b1, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x1b1, 4) | inferred |
| 400 | 0x61e430 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x1b1, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x1b1, 4) | inferred |
| 401 | 0x61e430 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1b1, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1b1, 4) | inferred |
| 402 | 0x61e430 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x1b1, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x1b1, 4) | inferred |
| 403 | 0x61e430 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b1, 4) | inferred |
| 404 | 0x61e430 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b1, 4) | inferred |
| 405 | 0x61e430 | (unique, 0x100002b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa60, 8)) | (unique, 0x100002b6, 8) | (const, 0x0, 8), (const, 0xd1fa60, 8) | inferred |
| 406 | 0x61e438 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 407 | 0x61e43c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 408 | 0x61e440 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 409 | 0x61e444 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 410 | 0x61e44c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 411 | 0x61e450 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x61e450 | if ((unique, 0x2b00, 1)) goto (ram, 0x61e530, 1) |  | (ram, 0x61e530, 1), (unique, 0x2b00, 1) | inferred |
| 413 | 0x61e470 | (register, 0x108, 1) = int_equal((ram, 0xd20e6c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd20e6c, 1), (const, 0x1, 1) | inferred |
| 414 | 0x61e474 | if ((register, 0x108, 1)) goto (ram, 0x61e47c, 1) |  | (ram, 0x61e47c, 1), (register, 0x108, 1) | inferred |
| 415 | 0x61e478 | (ram, 0xd1fa60, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fa60, 2) | (const, 0x0, 2) | inferred |
| 416 | 0x61e47c | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 417 | 0x61e498 | (ram, 0xd20e6c, 1) = copy((const, 0x0, 1)) | (ram, 0xd20e6c, 1) | (const, 0x0, 1) | inferred |
| 418 | 0x61e49c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 419 | 0x61e4a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 420 | 0x61e4a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f9c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f9c28f6, 4) | inferred |
| 421 | 0x61e4a4 | (register, 0x5000, 16) = int_zext((unique, 0x10000377, 4)) | (register, 0x5000, 16) | (unique, 0x10000377, 4) | inferred |
| 422 | 0x61e4a4 | (unique, 0x10000377, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000377, 4) | (register, 0x5000, 4) | inferred |
| 423 | 0x61e4a8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 424 | 0x61e4a8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000037b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000037b, 16) | inferred |
| 425 | 0x61e4a8 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x291, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x291, 4) | inferred |
| 426 | 0x61e4a8 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x291, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x291, 4) | inferred |
| 427 | 0x61e4a8 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x291, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x291, 4) | inferred |
| 428 | 0x61e4a8 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x291, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x291, 4) | inferred |
| 429 | 0x61e4a8 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x291, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x291, 4) | inferred |
| 430 | 0x61e4a8 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x291, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x291, 4) | inferred |
| 431 | 0x61e4a8 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x291, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x291, 4) | inferred |
| 432 | 0x61e4a8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x291, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x291, 4) | inferred |
| 433 | 0x61e4a8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x291, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x291, 4) | inferred |
| 434 | 0x61e4a8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x291, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x291, 4) | inferred |
| 435 | 0x61e4a8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x291, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x291, 4) | inferred |
| 436 | 0x61e4a8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x291, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x291, 4) | inferred |
| 437 | 0x61e4a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x291, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x291, 4) | inferred |
| 438 | 0x61e4a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x291, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x291, 4) | inferred |
| 439 | 0x61e4a8 | (unique, 0x1000037b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000037b, 16) | (register, 0x5000, 16) | inferred |
| 440 | 0x61e4b8 | (unique, 0x31500, 1) = int_equal((ram, 0xafca3f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xafca3f, 1), (const, 0x0, 1) | inferred |
| 441 | 0x61e4b8 | if ((unique, 0x31500, 1)) goto (ram, 0x61e57c, 1) |  | (ram, 0x61e57c, 1), (unique, 0x31500, 1) | inferred |
| 442 | 0x61e4d4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 443 | 0x61e4d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 444 | 0x61e4dc | (unique, 0x100003db, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100003db, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x61e4dc | (register, 0x5020, 4) = int_zext((ram, 0xafca42, 2)) | (register, 0x5020, 4) | (ram, 0xafca42, 2) | inferred |
| 446 | 0x61e4dc | (register, 0x5020, 4) = cast((unique, 0x100003db, 4)) | (register, 0x5020, 4) | (unique, 0x100003db, 4) | inferred |
| 447 | 0x61e4e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x61e4e0 | (register, 0x5000, 16) = int_zext((unique, 0x100003df, 4)) | (register, 0x5000, 16) | (unique, 0x100003df, 4) | inferred |
| 449 | 0x61e4e0 | (unique, 0x100003df, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003df, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x61e4e4 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 451 | 0x61e4e4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003e3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003e3, 16) | inferred |
| 452 | 0x61e4e4 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x2c1, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x2c1, 4) | inferred |
| 453 | 0x61e4e4 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x2c1, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x2c1, 4) | inferred |
| 454 | 0x61e4e4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x2c1, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x2c1, 4) | inferred |
| 455 | 0x61e4e4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x2c1, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x2c1, 4) | inferred |
| 456 | 0x61e4e4 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x2c1, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x2c1, 4) | inferred |
| 457 | 0x61e4e4 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x2c1, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x2c1, 4) | inferred |
| 458 | 0x61e4e4 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x2c1, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x2c1, 4) | inferred |
| 459 | 0x61e4e4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2c1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2c1, 4) | inferred |
| 460 | 0x61e4e4 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x2c1, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x2c1, 4) | inferred |
| 461 | 0x61e4e4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x2c1, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x2c1, 4) | inferred |
| 462 | 0x61e4e4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x2c1, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x2c1, 4) | inferred |
| 463 | 0x61e4e4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x2c1, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x2c1, 4) | inferred |
| 464 | 0x61e4e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c1, 4) | inferred |
| 465 | 0x61e4e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c1, 4) | inferred |
| 466 | 0x61e4e4 | (unique, 0x100003e3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003e3, 16) | (register, 0x5000, 16) | inferred |
| 467 | 0x61e504 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 468 | 0x61e508 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 469 | 0x61e510 | (unique, 0x100003f3, 4) = (const, 0x10a, 4)((unique, 0x1000014b, 4)) | (unique, 0x100003f3, 4) | (const, 0x10a, 4), (unique, 0x1000014b, 4) | inferred |
| 470 | 0x61e510 | (unique, 0x1000014b, 4) = int_zext((ram, 0xafca40, 2)) | (unique, 0x1000014b, 4) | (ram, 0xafca40, 2) | inferred |
| 471 | 0x61e510 | (unique, 0x1000017f, 4) = cast((unique, 0x100003f3, 4)) | (unique, 0x1000017f, 4) | (unique, 0x100003f3, 4) | inferred |
| 472 | 0x61e514 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 473 | 0x61e518 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 474 | 0x61e51c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000017f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000017f, 4) | inferred |
| 475 | 0x61e520 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0xc2d20000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0xc2d20000, 4) | inferred |
| 476 | 0x61e520 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x61e528 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0xc0000000, 4) | inferred |
| 478 | 0x61e528 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 479 | 0x61e52c | branch((ram, 0x61e69c, 1)) |  | (ram, 0x61e69c, 1) | inferred |
| 480 | 0x61e534 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 481 | 0x61e534 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x21a, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x21a, 4) | inferred |
| 482 | 0x61e534 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x21a, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x21a, 4) | inferred |
| 483 | 0x61e534 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x21a, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x21a, 4) | inferred |
| 484 | 0x61e534 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x21a, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x21a, 4) | inferred |
| 485 | 0x61e534 | (ram, 0xafca3f, 1) = indirect((ram, 0xafca3f, 1), (const, 0x21a, 4)) | (ram, 0xafca3f, 1) | (ram, 0xafca3f, 1), (const, 0x21a, 4) | inferred |
| 486 | 0x61e534 | (ram, 0xafca40, 2) = indirect((ram, 0xafca40, 2), (const, 0x21a, 4)) | (ram, 0xafca40, 2) | (ram, 0xafca40, 2), (const, 0x21a, 4) | inferred |
| 487 | 0x61e534 | (ram, 0xafca42, 2) = indirect((ram, 0xafca42, 2), (const, 0x21a, 4)) | (ram, 0xafca42, 2) | (ram, 0xafca42, 2), (const, 0x21a, 4) | inferred |
| 488 | 0x61e534 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x21a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x21a, 4) | inferred |
| 489 | 0x61e534 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x21a, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x21a, 4) | inferred |
| 490 | 0x61e534 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x21a, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x21a, 4) | inferred |
| 491 | 0x61e534 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x21a, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x21a, 4) | inferred |
| 492 | 0x61e534 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x21a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x21a, 4) | inferred |
| 493 | 0x61e534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21a, 4) | inferred |
| 494 | 0x61e534 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21a, 4) | inferred |
| 495 | 0x61e54c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 496 | 0x61e550 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 497 | 0x61e558 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x100002be, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5100, 4), (... | inferred |
| 498 | 0x61e558 | (ram, 0xd20e6c, 1) = indirect((ram, 0xd20e6c, 1), (const, 0x236, 4)) | (ram, 0xd20e6c, 1) | (ram, 0xd20e6c, 1), (const, 0x236, 4) | inferred |
| 499 | 0x61e558 | (ram, 0x9bef08, 4) = indirect((ram, 0x9bef08, 4), (const, 0x236, 4)) | (ram, 0x9bef08, 4) | (ram, 0x9bef08, 4), (const, 0x236, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x61e21c\n0x61e240"]
    BB1["Block 1\n0x61e6a8\n0x61e6bc"]
    BB2["Block 2\n0x61e244\n0x61e250"]
    BB3["Block 3\n0x61e254\n0x61e258"]
    BB4["Block 4\n0x61e6a8\n0x61e6bc"]
    BB5["Block 5\n0x61e25c\n0x61e268"]
    BB6["Block 6\n0x61e26c\n0x61e270"]
    BB7["Block 7\n0x61e274\n0x61e280"]
    BB8["Block 8\n0x61e284\n0x61e288"]
    BB9["Block 9\n0x61e28c\n0x61e338"]
    BB10["Block 10\n0x61e468\n0x61e474"]
    BB11["Block 11\n0x61e478\n0x61e478"]
    BB12["Block 12\n0x61e47c\n0x61e4b8"]
    BB13["Block 13\n0x61e57c\n0x61e5ac"]
    BB14["Block 14\n0x61e5b0\n0x61e5b4"]
    BB15["Block 15\n0x61e5b8\n0x61e5dc"]
    BB16["Block 16\n0x61e5e0\n0x61e5e4"]
    BB17["Block 17\n0x61e5e8\n0x61e5ec"]
    BB18["Block 18\n0x61e5f0\n0x61e614"]
    BB19["Block 19\n0x61e618\n0x61e644"]
    BB20["Block 20\n0x61e644\n0x61e644"]
    BB21["Block 21\n0x61e644\n0x61e694"]
    BB22["Block 22\n0x61e4bc\n0x61e52c"]
    BB23["Block 23\n0x61e33c\n0x61e350"]
    BB24["Block 24\n0x61e354\n0x61e388"]
    BB25["Block 25\n0x61e388\n0x61e388"]
    BB26["Block 26\n0x61e38c\n0x61e3f0"]
    BB27["Block 27\n0x61e3f0\n0x61e3f0"]
    BB28["Block 28\n0x61e3f4\n0x61e450"]
    BB29["Block 29\n0x61e530\n0x61e578"]
    BB30["Block 30\n0x61e69c\n0x61e69c"]
    BB31["Block 31\n0x61e6a0\n0x61e6bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e21c | 0x61e240 | 0 | 2 |
| 1 | 0x61e6a8 | 0x61e6bc | 1 | 0 |
| 2 | 0x61e244 | 0x61e250 | 1 | 2 |
| 3 | 0x61e254 | 0x61e258 | 1 | 2 |
| 4 | 0x61e6a8 | 0x61e6bc | 1 | 0 |
| 5 | 0x61e25c | 0x61e268 | 2 | 2 |
| 6 | 0x61e26c | 0x61e270 | 1 | 1 |
| 7 | 0x61e274 | 0x61e280 | 2 | 2 |
| 8 | 0x61e284 | 0x61e288 | 1 | 1 |
| 9 | 0x61e28c | 0x61e338 | 2 | 2 |
| 10 | 0x61e468 | 0x61e474 | 1 | 2 |
| 11 | 0x61e478 | 0x61e478 | 1 | 1 |
| 12 | 0x61e47c | 0x61e4b8 | 2 | 2 |
| 13 | 0x61e57c | 0x61e5ac | 1 | 2 |
| 14 | 0x61e5b0 | 0x61e5b4 | 1 | 2 |
| 15 | 0x61e5b8 | 0x61e5dc | 1 | 1 |
| 16 | 0x61e5e0 | 0x61e5e4 | 3 | 2 |
| 17 | 0x61e5e8 | 0x61e5ec | 1 | 2 |
| 18 | 0x61e5f0 | 0x61e614 | 1 | 1 |
| 19 | 0x61e618 | 0x61e644 | 3 | 2 |
| 20 | 0x61e644 | 0x61e644 | 1 | 1 |
| 21 | 0x61e644 | 0x61e694 | 2 | 1 |
| 22 | 0x61e4bc | 0x61e52c | 1 | 1 |
| 23 | 0x61e33c | 0x61e350 | 1 | 2 |
| 24 | 0x61e354 | 0x61e388 | 1 | 2 |
| 25 | 0x61e388 | 0x61e388 | 1 | 1 |
| 26 | 0x61e38c | 0x61e3f0 | 2 | 2 |
| 27 | 0x61e3f0 | 0x61e3f0 | 1 | 1 |
| 28 | 0x61e3f4 | 0x61e450 | 2 | 2 |
| 29 | 0x61e530 | 0x61e578 | 1 | 1 |
| 30 | 0x61e69c | 0x61e69c | 4 | 1 |
| 31 | 0x61e6a0 | 0x61e6bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x61e21c\n0x61e243"]
    BB1["Block 1\n0x61e244\n0x61e253"]
    BB2["Block 2\n0x61e254\n0x61e25b"]
    BB3["Block 3\n0x61e25c\n0x61e26b"]
    BB4["Block 4\n0x61e26c\n0x61e273"]
    BB5["Block 5\n0x61e274\n0x61e283"]
    BB6["Block 6\n0x61e284\n0x61e28b"]
    BB7["Block 7\n0x61e28c\n0x61e33b"]
    BB8["Block 8\n0x61e33c\n0x61e353"]
    BB9["Block 9\n0x61e354\n0x61e453"]
    BB10["Block 10\n0x61e454\n0x61e467"]
    BB11["Block 11\n0x61e468\n0x61e477"]
    BB12["Block 12\n0x61e478\n0x61e47b"]
    BB13["Block 13\n0x61e47c\n0x61e4bb"]
    BB14["Block 14\n0x61e4bc\n0x61e52f"]
    BB15["Block 15\n0x61e530\n0x61e57b"]
    BB16["Block 16\n0x61e57c\n0x61e5af"]
    BB17["Block 17\n0x61e5b0\n0x61e5b7"]
    BB18["Block 18\n0x61e5b8\n0x61e5df"]
    BB19["Block 19\n0x61e5e0\n0x61e5e7"]
    BB20["Block 20\n0x61e5e8\n0x61e5ef"]
    BB21["Block 21\n0x61e5f0\n0x61e617"]
    BB22["Block 22\n0x61e618\n0x61e697"]
    BB23["Block 23\n0x61e698\n0x61e69b"]
    BB24["Block 24\n0x61e69c\n0x61e69f"]
    BB25["Block 25\n0x61e6a0\n0x61e6a7"]
    BB26["Block 26\n0x61e6a8\n0x61e6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB24
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61e21c | 0x61e243 | 10 |
| 1 | 0x61e244 | 0x61e253 | 4 |
| 2 | 0x61e254 | 0x61e25b | 2 |
| 3 | 0x61e25c | 0x61e26b | 4 |
| 4 | 0x61e26c | 0x61e273 | 2 |
| 5 | 0x61e274 | 0x61e283 | 4 |
| 6 | 0x61e284 | 0x61e28b | 2 |
| 7 | 0x61e28c | 0x61e33b | 44 |
| 8 | 0x61e33c | 0x61e353 | 6 |
| 9 | 0x61e354 | 0x61e453 | 64 |
| 10 | 0x61e454 | 0x61e467 | 5 |
| 11 | 0x61e468 | 0x61e477 | 4 |
| 12 | 0x61e478 | 0x61e47b | 1 |
| 13 | 0x61e47c | 0x61e4bb | 16 |
| 14 | 0x61e4bc | 0x61e52f | 29 |
| 15 | 0x61e530 | 0x61e57b | 19 |
| 16 | 0x61e57c | 0x61e5af | 13 |
| 17 | 0x61e5b0 | 0x61e5b7 | 2 |
| 18 | 0x61e5b8 | 0x61e5df | 10 |
| 19 | 0x61e5e0 | 0x61e5e7 | 2 |
| 20 | 0x61e5e8 | 0x61e5ef | 2 |
| 21 | 0x61e5f0 | 0x61e617 | 10 |
| 22 | 0x61e618 | 0x61e697 | 32 |
| 23 | 0x61e698 | 0x61e69b | 1 |
| 24 | 0x61e69c | 0x61e69f | 1 |
| 25 | 0x61e6a0 | 0x61e6a7 | 2 |
| 26 | 0x61e6a8 | 0x61e6bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 12 | 22 |
| 9 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3220a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x325670, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x330220, 8) |
| call_arg | callee: (ram, 0x330220, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawSubtitles["DrawSubtitles"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawSubtitles
    Draw_caller["Draw"]
    Draw_caller --> DrawSubtitles
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    DrawSubtitles -->|"call"| IsCoopGameGoingOn_callee
    SetBackground_callee["SetBackground"]
    DrawSubtitles -->|"call"| SetBackground_callee
    CRGBA_callee["CRGBA"]
    DrawSubtitles -->|"call"| CRGBA_callee
    SetBackgroundColor_callee["SetBackgroundColor"]
    DrawSubtitles -->|"call"| SetBackgroundColor_callee
    SetOrientation_callee["SetOrientation"]
    DrawSubtitles -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawSubtitles -->|"call"| SetProportional_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DrawSubtitles -->|"call"| SetDropShadowPosition_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawSubtitles -->|"call"| SetFontStyle_callee
    CRGBA_callee["CRGBA"]
    DrawSubtitles -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawSubtitles -->|"call"| SetColor_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DrawSubtitles -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    DrawSubtitles -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawSubtitles -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawSubtitles -->|"call"| SetEdge_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSubtitles -->|"call"| SetCentreSize_callee
    OS_SystemForm_callee["OS_SystemForm"]
    DrawSubtitles -->|"call"| OS_SystemForm_callee
    SetScale_callee["SetScale"]
    DrawSubtitles -->|"call"| SetScale_callee
    GetCutsceneBarHeight_callee["GetCutsceneBarHeight"]
    DrawSubtitles -->|"call"| GetCutsceneBarHeight_callee
    GetCutsceneBarHeight_callee["GetCutsceneBarHeight"]
    DrawSubtitles -->|"call"| GetCutsceneBarHeight_callee
    GetHeight_callee["GetHeight"]
    DrawSubtitles -->|"call"| GetHeight_callee
    GetNumberLines_callee["GetNumberLines"]
    DrawSubtitles -->|"call"| GetNumberLines_callee
    SetScale_callee["SetScale"]
    DrawSubtitles -->|"call"| SetScale_callee
    None_callee[""]
    DrawSubtitles -->|"call"| None_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSubtitles -->|"call"| SetCentreSize_callee
    None_callee[""]
    DrawSubtitles -->|"call"| None_callee
    GetHeight_callee["GetHeight"]
    DrawSubtitles -->|"call"| GetHeight_callee
    GetNumberLines_callee["GetNumberLines"]
    DrawSubtitles -->|"call"| GetNumberLines_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSubtitles -->|"call"| SetCentreSize_callee
    GetEnabled_callee["GetEnabled"]
    DrawSubtitles -->|"call"| GetEnabled_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSubtitles -->|"call"| SetCentreSize_callee
    GetEnabled_callee["GetEnabled"]
    DrawSubtitles -->|"call"| GetEnabled_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawSubtitles -->|"call"| SetCentreSize_callee
    SetScale_callee["SetScale"]
    DrawSubtitles -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    DrawSubtitles -->|"call"| GetHeight_callee
    GetNumberLines_callee["GetNumberLines"]
    DrawSubtitles -->|"call"| GetNumberLines_callee
    PrintString_callee["PrintString"]
    DrawSubtitles -->|"call"| PrintString_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    DrawSubtitles -->|"call"| SetDropShadowPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x61e254` | No | Yes | IsCoopGameGoingOn |
| `SetBackground` | `CFont` | `0x31f520` | `0x61e294` | No | Yes | SetBackground |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61e2ac` | No | Yes | CRGBA |
| `SetBackgroundColor` | `CFont` | `0x3220a0` | `0x61e2b4` | No | Yes | SetBackgroundColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61e2bc` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61e2c8` | No | Yes | SetProportional |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x61e2d0` | No | Yes | SetDropShadowPosition |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61e2d8` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61e2f0` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61e2f8` | No | Yes | SetColor |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x61e300` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61e318` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61e320` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x61e328` | No | Yes | SetEdge |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e390` | No | Yes | SetCentreSize |
| `OS_SystemForm` | `—` | `0x325670` | `0x61e394` | No | Yes | OS_SystemForm |
| `SetScale` | `CFont` | `0x320440` | `0x61e3c4` | No | Yes | SetScale |
| `GetCutsceneBarHeight` | `CCamera` | `0x330220` | `0x61e3dc` | No | Yes | GetCutsceneBarHeight |
| `GetCutsceneBarHeight` | `CCamera` | `0x330220` | `0x61e3f8` | No | Yes | GetCutsceneBarHeight |
| `GetHeight` | `CFont` | `0x32deb0` | `0x61e40c` | No | Yes | GetHeight |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x61e430` | No | Yes | GetNumberLines |
| `SetScale` | `CFont` | `0x320440` | `0x61e4a8` | No | Yes | SetScale |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x61e4dc` | No | No |  |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e4e4` | No | Yes | SetCentreSize |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x61e510` | No | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x61e534` | No | Yes | GetHeight |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x61e558` | No | Yes | GetNumberLines |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e59c` | No | Yes | SetCentreSize |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x61e5b0` | No | Yes | GetEnabled |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e5dc` | No | Yes | SetCentreSize |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x61e5e8` | No | Yes | GetEnabled |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61e614` | No | Yes | SetCentreSize |
| `SetScale` | `CFont` | `0x320440` | `0x61e624` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x61e62c` | No | Yes | GetHeight |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x61e658` | No | Yes | GetNumberLines |
| `PrintString` | `CFont` | `0x329bc0` | `0x61e69c` | No | Yes | PrintString |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x61e6a4` | No | Yes | SetDropShadowPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a180` | — | — | INDIRECTION | No | Yes |
| `0x8d6c88` | — | — | DATA | No | Yes |
| `0x61f98c` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fba4` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

