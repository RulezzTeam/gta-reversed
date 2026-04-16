# Function: `ShowRadarTraceWithHeight`

> **Qualified Name:** `CRadar::ShowRadarTraceWithHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6268b8` |
| **Signature** | `void ShowRadarTraceWithHeight(float fXPos, float fYPos, UInt32 Size, UInt8 R, UInt8 G, UInt8 B, UInt8 A, uint8 h)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x6268b8` .. `0x626cab` |

## Function Metadata

**Comment:**

Radar.cpp:2761
DWARF DIE: b2a8a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6268b8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ShowRadarTraceWithHeight(float fXPos, float fYPos, UInt32 Size, UInt8 R, UInt8 G, UInt8 B, UInt8 A, uint8 h)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw2DPolygon @ 0x330960 | CSprite2d
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: float | float
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Radar.cpp:2761
   DWARF DIE: b2a8a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::ShowRadarTraceWithHeight
               (float fXPos,float fYPos,UInt32 Size,UInt8 R,UInt8 G,UInt8 B,UInt8 A,uint8 h)

{
  HIDInputType HVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_a8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  
  if (gMobileMenu.DisplayingMap) {
    fXPos = ((float)RsGlobal.screenHeight / 448.0) * fXPos;
    fVar5 = ((float)RsGlobal.screenHeight / 448.0) * fYPos;
                    /* Begin: inline void LimitToMap(float * pXPos, float * pYPos) */
    HVar1 = CHID::GetInputType();
    fYPos = fVar5;
    if (HVar1 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline bool IsActive(MobileMenu * this) */
      if ((gMobileMenu.screenStack.numEntries == 0) &&
         (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
        fVar2 = 140.0;
      }
      else {
        fVar2 = (float)(int)gMobileMenu.NEW_MAP_SCALE;
      }
      fYPos = (fVar2 + gMobileMenu.MAP_OFFSET_Y) * ((float)RsGlobal.screenHeight / 448.0);
      fXPos = (float)NEON_fminnm(fXPos,(fVar2 + gMobileMenu.MAP_OFFSET_X) *
                                       ((float)RsGlobal.screenWidth / 640.0));
      if (fVar5 <= fYPos) {
        fYPos = fVar5;
      }
    }
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int Alpha@[???]
                       Begin: inline bool IsActive(MobileMenu * this) */
    if (gMobileMenu.screenStack.numEntries == 0) {
      fVar5 = 255.0;
      if (gMobileMenu.pendingScreen == (MenuScreen *)0x0) {
        fVar5 = (float)NEON_ucvtf((uint)(CTouchInterface::m_pWidgets[0xa1]->m_Color).super_RwRGBA.
                                        super_RwRGBA_Base.field_0.field_0.alpha);
      }
      A = (UInt8)(int)((fVar5 / 255.0) * (float)A);
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    fVar2 = ABS((CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right -
                (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left) * 0.01;
    fVar5 = ABS((CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top -
                (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom) * 0.01;
    if (h == '\x02') {
      local_98 = fVar2 * (float)(Size + 1);
      fStack_9c = fVar5 * (float)(Size + 1);
      local_a0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fXPos - local_98);
      fStack_94 = fYPos - fStack_9c;
      local_98 = fXPos + local_98;
      fStack_9c = fYPos + fStack_9c;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',A);
      CSprite2d::DrawRect((CRect *)&local_a0.field_0,aCStack_a8);
      fVar2 = fVar2 * (float)Size;
      fVar5 = fVar5 * (float)Size;
      local_a0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fXPos - fVar2);
      fStack_94 = fYPos - fVar5;
      local_98 = fXPos + fVar2;
      fStack_9c = fYPos + fVar5;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_a8,R,G,B,A);
      CSprite2d::DrawRect((CRect *)&local_a0.field_0,aCStack_a8);
    }
    else {
      if (h == '\x01') {
        fVar6 = fYPos + (float)(Size + 3) * fVar5;
        fVar4 = fVar2 * (float)(Size + 3);
        fVar7 = fYPos - (float)(Size + 2) * fVar5;
        CRGBA::CRGBA((CRGBA *)&local_a0.field_0,'\0','\0','\0',A);
        CSprite2d::Draw2DPolygon
                  (fXPos,fVar6,fXPos,fVar6,fXPos + fVar4,fVar7,fXPos - fVar4,fVar7,
                   (CRGBA *)&local_a0.field_0);
        fVar3 = (float)(Size + 1);
        fVar6 = fXPos + fVar2 * fVar3;
        fVar4 = fXPos - fVar2 * fVar3;
        CRGBA::CRGBA((CRGBA *)&local_a0.field_0,R,G,B,A);
        fVar7 = fXPos;
      }
      else {
        if (h != '\0') {
          return;
        }
        fVar4 = fVar2 * (float)(Size + 3);
        fVar6 = fYPos + (float)(Size + 2) * fVar5;
        fVar7 = fYPos - (float)(Size + 3) * fVar5;
        CRGBA::CRGBA((CRGBA *)&local_a0.field_0,'\0','\0','\0',A);
        CSprite2d::Draw2DPolygon
                  (fXPos + fVar4,fVar6,fXPos - fVar4,fVar6,fXPos,fVar7,fXPos,fVar7,
                   (CRGBA *)&local_a0.field_0);
        fVar3 = (float)(Size + 1);
        fVar7 = fXPos + fVar2 * fVar3;
        CRGBA::CRGBA((CRGBA *)&local_a0.field_0,R,G,B,A);
        fVar4 = fXPos;
        fVar6 = fXPos;
        fXPos = fXPos - fVar2 * fVar3;
      }
      fVar2 = fYPos - fVar5 * fVar3;
      fVar5 = fYPos + fVar5 * fVar3;
      CSprite2d::Draw2DPolygon
                (fVar7,fVar5,fXPos,fVar5,fVar6,fVar2,fVar4,fVar2,(CRGBA *)&local_a0.field_0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626904` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x626910` | **CBRANCH** | `` | `(ram, 0x6269c4, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x626910` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3 | `0x626928` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4 | `0x62692c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 5 | `0x626930` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6 | `0x626934` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 7 | `0x626938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 8 | `0x626938` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x626938` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x626938` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x626938` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x626938` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x626938` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x626938` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x626938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x626938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x62693c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 18 | `0x626940` | **CBRANCH** | `` | `(ram, 0x6269c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x626940` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 20 | `0x626948` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x626948` | **CBRANCH** | `` | `(ram, 0x626960, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x626950` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x626950` | **CBRANCH** | `` | `(ram, 0x626960, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x626958` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 25 | `0x62695c` | **BRANCH** | `` | `(ram, 0x62696c, 1)` | Unconditional jump to target address |
| 26 | `0x626964` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9be7f8, 4)` | P-code operation |
| 27 | `0x626968` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 28 | `0x62696c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x626980` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 30 | `0x626988` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 31 | `0x62698c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 32 | `0x626990` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 33 | `0x626994` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 34 | `0x626998` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 35 | `0x6269a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x6269b0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 37 | `0x6269b8` | **CALLOTHER** | `(unique, 0x100001e5, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x6269b8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| 39 | `0x6269bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6269bc` | **CBRANCH** | `` | `(ram, 0x6269c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6269bc` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 42 | `0x6269c0` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 43 | `0x6269c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6269c4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6269c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6269cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6269cc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6269cc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6269cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6269cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6269d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 65 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6269d8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6269d8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6269d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6269d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6269e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x6269e8` | **CBRANCH** | `` | `(ram, 0x626c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6269f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x6269f0` | **CBRANCH** | `` | `(ram, 0x626a24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6269f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 79 | `0x626a04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x626a04` | **CBRANCH** | `` | `(ram, 0x626a10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x626a08` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x626a08` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x626a08` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x626a08` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x626a08` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x626a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x626a08` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x626a0c` | **CALLOTHER** | `(unique, 0x100001f1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x626a0c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x626a0c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| 91 | `0x626a10` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x626a14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 93 | `0x626a18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000b5, 4)` | P-code operation |
| 94 | `0x626a18` | **INT_ZEXT** | `(unique, 0x100000b5, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x626a1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x626a20` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 97 | `0x626a20` | **SUBPIECE** | `(register, 0x4098, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x626a24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 99 | `0x626a24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x626a24` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4020, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x626a24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x626a24` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x626a24` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x626a24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x626a28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 106 | `0x626a28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x626a28` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x626a28` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x626a28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x626a28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x626a38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 112 | `0x626a3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x626a40` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 114 | `0x626a44` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 115 | `0x626a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 116 | `0x626a4c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 117 | `0x626a50` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 118 | `0x626a54` | **CBRANCH** | `` | `(ram, 0x626b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x626a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 120 | `0x626a5c` | **CBRANCH** | `` | `(ram, 0x626bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x626a60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x626a60` | **CBRANCH** | `` | `(ram, 0x626c80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x626a64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 124 | `0x626a68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 125 | `0x626a6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x626a6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 127 | `0x626a70` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x626a70` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 129 | `0x626a74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x626a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x626a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 132 | `0x626a8c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x626a90` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point addition |
| 134 | `0x626a94` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 135 | `0x626a98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 136 | `0x626a98` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 137 | `0x626a9c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000255, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 138 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x626a9c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x626a9c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x626a9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x626a9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x626a9c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x626a9c` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 149 | `0x626aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x626ac4` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5160, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 151 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x626ac4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x626ac4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x626ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x626ac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x626ac4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x626ac4` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 162 | `0x626ac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x626acc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x626acc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 165 | `0x626ad0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 166 | `0x626ad4` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 167 | `0x626ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x626aec` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 169 | `0x626af0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| 170 | `0x626af4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 171 | `0x626af8` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x100000a8, 4)` | Floating-point subtraction |
| 172 | `0x626afc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000275, 8), (register, 0x4008, 1), (...` | Direct function call |
| 173 | `0x626afc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x626afc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x626afc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x626afc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x626afc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x626afc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x626afc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x626afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x626afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x626afc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x626afc` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 184 | `0x626b00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x626b20` | **BRANCH** | `` | `(ram, 0x626c78, 1)` | Unconditional jump to target address |
| 186 | `0x626b20` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 187 | `0x626b20` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 188 | `0x626b20` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 189 | `0x626b20` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 190 | `0x626b24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x626b28` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x626b28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 193 | `0x626b2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 194 | `0x626b30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 195 | `0x626b34` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 196 | `0x626b34` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| 197 | `0x626b38` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 198 | `0x626b3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 199 | `0x626b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 200 | `0x626b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x626b60` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 202 | `0x626b60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x626b60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x626b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x626b60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5060, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x626b60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x626b60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x626b60` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x626b60` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x626b60` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x626b60` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x626b60` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x626b60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x626b60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x626b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x626b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x626b6c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000201, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x626b6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x626b6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x626b6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x626b6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x626b6c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x626b6c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x626b6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x626b6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x626b6c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x626b6c` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 233 | `0x626b70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 8)` | P-code operation |
| 234 | `0x626b74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 235 | `0x626b78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x626b7c` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 237 | `0x626b7c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| 238 | `0x626b80` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 239 | `0x626b84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 240 | `0x626b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 241 | `0x626b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x626ba8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 243 | `0x626ba8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x626ba8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x626ba8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x626ba8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5060, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x626ba8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x626ba8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x626ba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x626ba8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x626bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x626bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x626bb4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x10000215, 8), (unique, 0x23700, 8)` | Direct function call |
| 259 | `0x626bb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x626bb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x626bb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x626bb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x626bb4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x626bb4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x626bb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x626bb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x626bb4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x626bb4` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 274 | `0x626bb8` | **BRANCH** | `` | `(ram, 0x626c80, 1)` | Unconditional jump to target address |
| 275 | `0x626bbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 276 | `0x626bc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 277 | `0x626bc4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x626bc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 279 | `0x626bc8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x626bc8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 281 | `0x626bcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 282 | `0x626bcc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x626bd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 284 | `0x626bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x626be8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 286 | `0x626be8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 287 | `0x626bec` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 288 | `0x626bf0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 289 | `0x626bf4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000225, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 290 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x626bf4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x626bf4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x626bf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x626bf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x626bf4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x626bf4` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 301 | `0x626bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x626c1c` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5100, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 303 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x626c1c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x626c1c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x626c1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x626c1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x626c1c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x626c1c` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 314 | `0x626c20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 315 | `0x626c24` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x626c24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 317 | `0x626c2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 318 | `0x626c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x626c48` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 320 | `0x626c50` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 321 | `0x626c54` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000245, 8), (register, 0x4008, 1), (...` | Direct function call |
| 322 | `0x626c54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x626c54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x626c54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x626c54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x626c54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x626c54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x626c54` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x626c54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x626c54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x626c54` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x626c54` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 333 | `0x626c74` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 334 | `0x626c78` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100001c1, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x626c78` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001c5, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x626c78` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001c9, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x626c78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001cd, 4), (unique, 0x100001d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x626c78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x626c78` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x626c78` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x626c78` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x626c7c` | **CALL** | `` | `(ram, 0x330960, 8), (register, 0x5000, 4), (register, 0x5060, 4), (re...` | Direct function call |
| 349 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x626c7c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x626c7c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x626c7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x626c7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x626c7c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x626c7c` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 360 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x626c80` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x626c80` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x626c80` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x626ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 370 | `0x626ca8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 371 | `0x626ca8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 372 | `0x626ca8` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 373 | `0x626ca8` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 374 | `0x626ca8` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 375 | `0x626ca8` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 376 | `0x626ca8` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 377 | `0x626ca8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 378 | `0x626ca8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 379 | `0x626ca8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 380 | `0x626ca8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 381 | `0x626ca8` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 382 | `0x626ca8` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 383 | `0x626ca8` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 384 | `0x626ca8` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 385 | `0x626ca8` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 386 | `0x626ca8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 387 | `0x626ca8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 388 | `0x626ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x100001cd, 4) | ? | — | 3202 | 4053 | 851 |
| fVar7 | (unique, 0x100001d1, 4) | ? | — | 3202 | 4054 | 852 |
| fVar7 | (register, 0x5000, 4) | ? | — | 608 | 3202 | 2594 |
| fVar7 | (register, 0x5140, 4) | ? | — | 553 | 4053 | 3500 |
| fVar7 | (register, 0x5160, 4) | ? | — | 736 | 781 | 45 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 483 | 518 | 35 |
| fVar5 | (register, 0x5000, 4) | ? | — | 299 | 3282 | 2983 |
| fVar5 | (register, 0x5000, 4) | ? | — | 960 | 980 | 20 |
| fVar5 | (register, 0x5020, 4) | ? | — | 320 | 3282 | 2962 |
| fVar5 | (register, 0x5020, 4) | ? | — | 3282 | 4061 | 779 |
| fVar5 | (register, 0x5060, 4) | ? | — | 558 | 608 | 50 |
| fVar5 | (register, 0x5120, 4) | ? | — | 105 | 4058 | 3953 |
| fVar5 | (register, 0x51c0, 4) | ? | — | 406 | 960 | 554 |
| fVar6 | (unique, 0x100001c5, 4) | ? | — | 3196 | 4051 | 855 |
| fVar6 | (register, 0x5080, 4) | ? | — | 608 | 3196 | 2588 |
| fVar6 | (register, 0x5140, 4) | ? | — | 715 | 781 | 66 |
| fVar6 | (register, 0x5140, 4) | ? | — | 471 | 518 | 47 |
| fVar6 | (register, 0x5160, 4) | ? | — | 821 | 3196 | 2375 |
| fVar3 | (register, 0x5000, 4) | ? | — | 537 | 3449 | 2912 |
| fVar3 | (register, 0x5000, 4) | ? | — | 527 | 3449 | 2922 |
| fVar3 | (register, 0x5000, 4) | ? | — | 790 | 3449 | 2659 |
| fVar4 | (unique, 0x100001c1, 4) | ? | — | 3193 | 4050 | 857 |
| fVar4 | (register, 0x5000, 4) | ? | — | 716 | 742 | 26 |
| fVar4 | (register, 0x5040, 4) | ? | — | 451 | 477 | 26 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 608 | 3193 | 2585 |
| fVar4 | (register, 0x5180, 4) | ? | — | 831 | 3193 | 2362 |
| HVar1 | (register, 0x4000, 4) | ? | — | 111 | 117 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 176 | 3224 | 3048 |
| fVar2 | (register, 0x5000, 4) | ? | — | 134 | 3224 | 3090 |
| fVar2 | (register, 0x5000, 4) | ? | — | 1031 | 3224 | 2193 |
| fVar2 | (register, 0x5020, 4) | ? | — | 955 | 975 | 20 |
| fVar2 | (register, 0x5120, 4) | ? | — | 568 | 608 | 40 |
| fVar2 | (register, 0x51e0, 4) | ? | — | 401 | 955 | 554 |
| fStack_94 | (register, 0x5060, 4) | ? | — | 970 | 3506 | 2536 |
| fStack_94 | (register, 0x5060, 4) | ? | — | 894 | 3504 | 2610 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3504 | 3505 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3505 | 3505 | 0 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3506 | 3507 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3507 | 3507 | 0 |
| fStack_9c | (register, 0x5000, 4) | ? | — | 980 | 3472 | 2492 |
| fStack_9c | (register, 0x5000, 4) | ? | — | 904 | 3470 | 2566 |
| fStack_9c | (register, 0x5000, 4) | ? | — | 884 | 904 | 20 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3470 | 3471 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3471 | 3471 | 0 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3472 | 3473 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3473 | 3473 | 0 |
| fXPos | (unique, 0x100001c9, 4) | ? | — | 3199 | 4052 | 853 |
| fXPos | (register, 0x5000, 4) | ? | — | 100 | 3184 | 3084 |
| fXPos | (register, 0x5040, 4) | ? | — | 608 | 3199 | 2591 |
| fXPos | (register, 0x5100, 4) | ? | — | 472 | 4054 | 3582 |
| fXPos | (register, 0x5100, 4) | ? | — | 100 | 3184 | 3084 |
| fXPos | (register, 0x5100, 4) | ? | — | 3184 | 4059 | 875 |
| local_98 | (register, 0x5020, 4) | ? | — | 975 | 3489 | 2514 |
| local_98 | (register, 0x5020, 4) | ? | — | 899 | 3487 | 2588 |
| local_98 | (register, 0x5020, 4) | ? | — | 879 | 899 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3487 | 3488 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3488 | 3488 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3489 | 3490 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3490 | 3490 | 0 |
| Size | (register, 0x4000, 4) | ? | — | 65 | 869 | 804 |
| fYPos | (unique, 0x100001d5, 4) | ? | — | 3210 | 4055 | 845 |
| fYPos | (unique, 0x100001d9, 4) | ? | — | 3210 | 4056 | 846 |
| fYPos | (unique, 0x100001dd, 4) | ? | — | 3210 | 4057 | 847 |
| fYPos | (unique, 0x100001e1, 4) | ? | — | 3210 | 4058 | 848 |
| fYPos | (register, 0x5020, 4) | ? | — | 105 | 4055 | 3950 |
| fYPos | (register, 0x5120, 4) | ? | — | 471 | 3210 | 2739 |
| fYPos | (register, 0x5120, 4) | ? | — | 250 | 4057 | 3807 |
| local_a0 | (register, 0x5040, 4) | ? | — | 3455 | 4065 | 610 |
| local_a0 | (register, 0x5040, 4) | ? | — | 3453 | 4062 | 609 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3453 | 3454 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3454 | 3454 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3455 | 3456 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3456 | 3456 | 0 |
| G | (register, 0x4010, 1) | ? | — | 574 | 1005 | 431 |
| R | (register, 0x4008, 1) | ? | — | 574 | 1005 | 431 |
| A | (register, 0x4020, 1) | ? | — | 3447 | 3997 | 550 |
| A | (register, 0x4098, 1) | ? | — | 485 | 3447 | 2962 |
| A | (register, 0x4098, 1) | ? | — | 3446 | 3447 | 1 |
| B | (register, 0x4018, 1) | ? | — | 574 | 1005 | 431 |
| h | (register, 0x4028, 1) | ? | — | 396 | 423 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fXPos | float | 6 |
| Size | typedef UInt32 dword | 1 |
| fYPos | float | 7 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| A | typedef UInt8 uchar | 3 |
| B | typedef UInt8 uchar | 1 |
| h | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x626c78 | CALL@0x626c7c |
| fVar5 | (register, 0x5020, 4) | 0x626a10 | FLOAT_DIV@0x626a14 |
| fVar6 | (register, 0x5080, 4) | 0x626c78 | CALL@0x626c7c |
| fVar3 | (register, 0x5000, 4) | 0x626c78 | FLOAT_MULT@0x626ad4 |
| fVar4 | (register, 0x50c0, 4) | 0x626c78 | CALL@0x626c7c |
| fVar2 | (register, 0x5000, 4) | 0x62696c | FLOAT_ADD@0x626980, FLOAT_ADD@0x626988 |
| fXPos | (register, 0x5040, 4) | 0x626c78 | CALL@0x626c7c |
| fXPos | (register, 0x5100, 4) | 0x6269c4 | FLOAT_SUB@0x626b34, FLOAT_ADD@0x626b3c, FLOAT_SUB@0x626b7c, FLOAT_ADD@0x626b84, FLOAT_A... |
| fYPos | (register, 0x5120, 4) | 0x6269c4 | FLOAT_SUB@0x626b38, FLOAT_ADD@0x626b40, FLOAT_SUB@0x626b80, FLOAT_ADD@0x626b88, FLOAT_A... |
| A | (register, 0x4098, 1) | 0x626a24 | CALL@0x626b60, CALL@0x626ba8, CALL@0x626bf4, CALL@0x626c54, CALL@0x626a9c, CALL@0x626afc |

### SSA Def-Use Graph

Nodes: 80 | Edges: 226

## Decompiler AST

Nodes: 801 | Edges: 800

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6268b8 | — |
| block_1 | BlockNode | B1 | 0x626914 | — |
| block_2 | BlockNode | B2 | 0x626944 | — |
| block_3 | BlockNode | B3 | 0x62694c | — |
| block_4 | BlockNode | B4 | 0x626960 | — |
| block_5 | BlockNode | B5 | 0x626954 | — |
| block_6 | BlockNode | B6 | 0x62696c | — |
| block_7 | BlockNode | B7 | 0x6269c0 | — |
| block_8 | BlockNode | B8 | 0x6269c4 | — |
| block_9 | BlockNode | B9 | 0x6269ec | — |
| block_10 | BlockNode | B10 | 0x6269f4 | — |
| block_11 | BlockNode | B11 | 0x626a08 | — |
| block_12 | BlockNode | B12 | 0x626a10 | — |
| block_13 | BlockNode | B13 | 0x626a24 | — |
| block_14 | BlockNode | B14 | 0x626b24 | — |
| block_15 | BlockNode | B15 | 0x626a58 | — |
| block_16 | BlockNode | B16 | 0x626bbc | — |
| block_17 | BlockNode | B17 | 0x626a60 | — |
| block_18 | BlockNode | B18 | 0x626c80 | — |
| block_19 | BlockNode | B19 | 0x626a64 | — |
| block_20 | BlockNode | B20 | 0x626c78 | — |
| block_21 | BlockNode | B21 | 0x626c80 | — |
| stmt_0 | StmtNode | assignment | 0x626904 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x626910 | 1 |
| expr_3 | ExprNode | None (ram, 0x6269c4, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x626910 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d5, 4) (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x626928 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62692c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x626930 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x626934 | 6 |
| expr_13 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | call | 0x626938 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x626938 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x626938 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x626938 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x6f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x626938 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x6f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x626938 | 12 |
| expr_25 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x6f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x626938 | 13 |
| expr_27 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626938 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x626938 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x626938 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62693c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x626940 | 18 |
| expr_37 | ExprNode | None (ram, 0x6269c4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x626940 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d9, 4) (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x626948 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x626948 | 21 |
| expr_43 | ExprNode | None (ram, 0x626960, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x626950 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x626950 | 23 |
| expr_47 | ExprNode | None (ram, 0x626960, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x626958 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x62695c | 25 |
| expr_51 | ExprNode | None (ram, 0x62696c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x626964 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x626968 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62696c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x626980 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x626988 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62698c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x626990 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x626994 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x626998 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6269a0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6269b0 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6269b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e5, 4) (const, 0xa9, 4), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x6269b8 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (unique, 0x100001e5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6269bc | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6269bc | 40 |
| expr_81 | ExprNode | None (ram, 0x6269c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6269bc | 41 |
| expr_83 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5120, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6269c0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6269c4 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x6269c4 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x6269c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x6269c4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x6269c4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x6269c4 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x6269c4 | 49 |
| expr_99 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x6269c4 | 50 |
| expr_101 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6269c4 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x6269c4 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x6269c4 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_108 | StmtNode | call | 0x6269cc | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6269cc | 55 |
| expr_111 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x116, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6269cc | 56 |
| expr_113 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x116, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6269cc | 57 |
| expr_115 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x116, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6269cc | 58 |
| expr_117 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x116, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6269cc | 59 |
| expr_119 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x116, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6269cc | 60 |
| expr_121 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x116, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6269cc | 61 |
| expr_123 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x116, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6269cc | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x116, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6269cc | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x116, 4) | — | — |
| stmt_128 | StmtNode | call | 0x6269d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6269d8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x11c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6269d8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6269d8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x11c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6269d8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x11c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6269d8 | 69 |
| expr_139 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x11c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6269d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x11c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6269d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x11c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6269d8 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6269d8 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6269e8 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6269e8 | 75 |
| expr_151 | ExprNode | None (ram, 0x626c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6269f0 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6269f0 | 77 |
| expr_155 | ExprNode | None (ram, 0x626a24, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6269f8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x437f0000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x626a04 | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x626a04 | 80 |
| expr_161 | ExprNode | None (ram, 0x626a10, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | load | 0x626a08 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x626a08 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b9, 8) (ram, 0x9d2518, 8), (const, 0x55, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x626a08 | 83 |
| expr_167 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x626a08 | 84 |
| expr_169 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x626a08 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x626a08 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e9, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x626a08 | 87 |
| expr_175 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001a9, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x626a0c | 88 |
| expr_177 | ExprNode | (unique, 0x100001f1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x626a0c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x626a0c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (unique, 0x100001f1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x626a10 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x626a14 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x626a18 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x626a18 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b5, 4) (register, 0x4020, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x626a1c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x626a20 | 96 |
| expr_193 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x626a20 | 97 |
| expr_195 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x626a24 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x626a24 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x626a24 | 100 |
| expr_201 | ExprNode | (register, 0x4098, 1) (register, 0x4020, 1), (register, 0x4098, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x626a24 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x626a24 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x626a24 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d9, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x626a24 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x626a28 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x626a28 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x626a28 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e9, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x626a28 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f9, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x626a28 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x626a28 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x626a38 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x626a3c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x626a40 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x626a44 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x626a48 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x2, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x626a4c | 116 |
| expr_233 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x626a50 | 117 |
| expr_235 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x626a54 | 118 |
| expr_237 | ExprNode | None (ram, 0x626b24, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x626a58 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x626a5c | 120 |
| expr_241 | ExprNode | None (ram, 0x626bbc, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x626a60 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x626a60 | 122 |
| expr_245 | ExprNode | None (ram, 0x626c80, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x626a64 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x626a68 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x626a6c | 125 |
| expr_251 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x626a6c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x626a70 | 127 |
| expr_255 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x626a70 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x626a74 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x626a78 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x626a8c | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x51c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x626a8c | 132 |
| expr_265 | ExprNode | (register, 0x5140, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x626a90 | 133 |
| expr_267 | ExprNode | (register, 0x5160, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x626a94 | 134 |
| expr_269 | ExprNode | (register, 0x5180, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x626a98 | 135 |
| expr_271 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x626a98 | 136 |
| expr_273 | ExprNode | (register, 0x51a0, 4) (register, 0x5120, 4), (unique, 0x190f00, 4) | — | — |
| stmt_274 | StmtNode | call | 0x626a9c | 137 |
| expr_275 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000255, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x626a9c | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x626a9c | 139 |
| expr_279 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x626a9c | 140 |
| expr_281 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1e5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x626a9c | 141 |
| expr_283 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1e5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x626a9c | 142 |
| expr_285 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1e5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x626a9c | 143 |
| expr_287 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1e5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x626a9c | 144 |
| expr_289 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1e5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x626a9c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x626a9c | 146 |
| expr_293 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x626a9c | 147 |
| expr_295 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x626a9c | 148 |
| expr_297 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x626aa0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_300 | StmtNode | call | 0x626ac4 | 150 |
| expr_301 | ExprNode | None (ram, 0x330960, 8), (register, 0x5160, 4), (register, 0x5140, 4), (regis... | — | — |
| stmt_302 | StmtNode | assignment | 0x626ac4 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x206, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x626ac4 | 152 |
| expr_305 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x206, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x626ac4 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x206, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x626ac4 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x206, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x626ac4 | 155 |
| expr_311 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x206, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x626ac4 | 156 |
| expr_313 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x206, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x626ac4 | 157 |
| expr_315 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x206, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x626ac4 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x206, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x626ac4 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x206, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x626ac4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x626ac4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x626ac8 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x626acc | 163 |
| expr_327 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x626acc | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x626ad0 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x626ad4 | 166 |
| expr_333 | ExprNode | (unique, 0x100000a8, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x626ad8 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x626aec | 168 |
| expr_337 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x626af0 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x626af4 | 170 |
| expr_341 | ExprNode | (register, 0x5180, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x626af8 | 171 |
| expr_343 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_344 | StmtNode | call | 0x626afc | 172 |
| expr_345 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000275, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_346 | StmtNode | assignment | 0x626afc | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x23e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x626afc | 174 |
| expr_349 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x23e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x626afc | 175 |
| expr_351 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x23e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x626afc | 176 |
| expr_353 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x23e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x626afc | 177 |
| expr_355 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x23e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x626afc | 178 |
| expr_357 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x23e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x626afc | 179 |
| expr_359 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x23e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x626afc | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x626afc | 181 |
| expr_363 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x23e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x626afc | 182 |
| expr_365 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x626afc | 183 |
| expr_367 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x626b00 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x626b20 | 185 |
| expr_371 | ExprNode | None (ram, 0x626c78, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x626b20 | 186 |
| expr_373 | ExprNode | (unique, 0x100001c1, 4) (register, 0x5100, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x626b20 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c5, 4) (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x626b20 | 188 |
| expr_377 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5180, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x626b20 | 189 |
| expr_379 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x626b24 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x626b28 | 191 |
| expr_383 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x626b28 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x626b2c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x626b30 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x626b34 | 195 |
| expr_391 | ExprNode | (unique, 0x100001f5, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x626b34 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x626b38 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x626b3c | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x626b40 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x626b44 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_402 | StmtNode | call | 0x626b60 | 201 |
| expr_403 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_404 | StmtNode | assignment | 0x626b60 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4), (const, 0x3a4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x626b60 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x3a4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x626b60 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 4), (const, 0x3a4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x626b60 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5060, 4), (const, 0x3a4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x626b60 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3a4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x626b60 | 207 |
| expr_415 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x626b60 | 208 |
| expr_417 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x3a4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x626b60 | 209 |
| expr_419 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x3a4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x626b60 | 210 |
| expr_421 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x3a4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x626b60 | 211 |
| expr_423 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x3a4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x626b60 | 212 |
| expr_425 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3a4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x626b60 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x626b60 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x626b64 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x626b68 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_434 | StmtNode | call | 0x626b6c | 217 |
| expr_435 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x10000201, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x626b6c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3b4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x626b6c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3b4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x626b6c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3b4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x626b6c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x3b4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x626b6c | 222 |
| expr_445 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3b4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x626b6c | 223 |
| expr_447 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3b4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x626b6c | 224 |
| expr_449 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x3b4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x626b6c | 225 |
| expr_451 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x3b4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x626b6c | 226 |
| expr_453 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x3b4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x626b6c | 227 |
| expr_455 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x3b4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x626b6c | 228 |
| expr_457 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3b4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x626b6c | 229 |
| expr_459 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x626b6c | 230 |
| expr_461 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x626b6c | 231 |
| expr_463 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x626b6c | 232 |
| expr_465 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x626b70 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x626b74 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x626b78 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x626b7c | 236 |
| expr_473 | ExprNode | (unique, 0x10000209, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x626b7c | 237 |
| expr_475 | ExprNode | (register, 0x5040, 4) (unique, 0x10000209, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x626b80 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x626904 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x626910 | if ((ram, 0x9be80c, 1)) goto (ram, 0x6269c4, 1) |  | (ram, 0x6269c4, 1), (ram, 0x9be80c, 1) | inferred |
| 2 | 0x626910 | (unique, 0x100001d5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001d5, 4) | (register, 0x5020, 4) | inferred |
| 3 | 0x626928 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 4 | 0x62692c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 5 | 0x626930 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x626934 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x626938 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 8 | 0x626938 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6f, 4) | inferred |
| 9 | 0x626938 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6f, 4) | inferred |
| 10 | 0x626938 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x6f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x6f, 4) | inferred |
| 11 | 0x626938 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x6f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x6f, 4) | inferred |
| 12 | 0x626938 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x6f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x6f, 4) | inferred |
| 13 | 0x626938 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6f, 4) | inferred |
| 14 | 0x626938 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6f, 4) | inferred |
| 15 | 0x626938 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 16 | 0x626938 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 17 | 0x62693c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x626940 | if ((register, 0x108, 1)) goto (ram, 0x6269c4, 1) |  | (ram, 0x6269c4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x626940 | (unique, 0x100001d9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100001d9, 4) | (register, 0x5120, 4) | inferred |
| 20 | 0x626948 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 21 | 0x626948 | if ((unique, 0x31300, 1)) goto (ram, 0x626960, 1) |  | (ram, 0x626960, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x626950 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x626950 | if ((unique, 0x31400, 1)) goto (ram, 0x626960, 1) |  | (ram, 0x626960, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x626958 | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 25 | 0x62695c | branch((ram, 0x62696c, 1)) |  | (ram, 0x62696c, 1) | inferred |
| 26 | 0x626964 | (register, 0x4040, 4) = trunc((ram, 0x9be7f8, 4)) | (register, 0x4040, 4) | (ram, 0x9be7f8, 4) | inferred |
| 27 | 0x626968 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 28 | 0x62696c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x626980 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 30 | 0x626988 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 31 | 0x62698c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 32 | 0x626990 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 33 | 0x626994 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 34 | 0x626998 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 35 | 0x6269a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6269b0 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x6269b8 | (unique, 0x100001e5, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x100001e5, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x6269b8 | (register, 0x5100, 4) = cast((unique, 0x100001e5, 4)) | (register, 0x5100, 4) | (unique, 0x100001e5, 4) | inferred |
| 39 | 0x6269bc | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 40 | 0x6269bc | if ((unique, 0x2800, 1)) goto (ram, 0x6269c4, 1) |  | (ram, 0x6269c4, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x6269bc | (unique, 0x100001dd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100001dd, 4) | (register, 0x5120, 4) | inferred |
| 42 | 0x6269c0 | (unique, 0x100001e1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100001e1, 4) | (register, 0x5120, 4) | inferred |
| 43 | 0x6269c4 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 44 | 0x6269c4 | (register, 0x5120, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique, 0x100001e1, 4)) | (register, 0x5120, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001... | inferred |
| 45 | 0x6269c4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 46 | 0x6269c4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 47 | 0x6269c4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 48 | 0x6269c4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 49 | 0x6269c4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 50 | 0x6269c4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 51 | 0x6269c4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 52 | 0x6269c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 53 | 0x6269c4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 54 | 0x6269cc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 55 | 0x6269cc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x116, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x116, 4) | inferred |
| 56 | 0x6269cc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x116, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x116, 4) | inferred |
| 57 | 0x6269cc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x116, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x116, 4) | inferred |
| 58 | 0x6269cc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x116, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x116, 4) | inferred |
| 59 | 0x6269cc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x116, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x116, 4) | inferred |
| 60 | 0x6269cc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x116, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x116, 4) | inferred |
| 61 | 0x6269cc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x116, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x116, 4) | inferred |
| 62 | 0x6269cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x116, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x116, 4) | inferred |
| 63 | 0x6269cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x116, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x116, 4) | inferred |
| 64 | 0x6269d8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 65 | 0x6269d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11c, 4) | inferred |
| 66 | 0x6269d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11c, 4) | inferred |
| 67 | 0x6269d8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x11c, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x11c, 4) | inferred |
| 68 | 0x6269d8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x11c, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x11c, 4) | inferred |
| 69 | 0x6269d8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x11c, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x11c, 4) | inferred |
| 70 | 0x6269d8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x11c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x11c, 4) | inferred |
| 71 | 0x6269d8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x11c, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x11c, 4) | inferred |
| 72 | 0x6269d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11c, 4) | inferred |
| 73 | 0x6269d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11c, 4) | inferred |
| 74 | 0x6269e8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6269e8 | if ((unique, 0x31600, 1)) goto (ram, 0x626c80, 1) |  | (ram, 0x626c80, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x6269f0 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 77 | 0x6269f0 | if ((unique, 0x31300, 1)) goto (ram, 0x626a24, 1) |  | (ram, 0x626a24, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x6269f8 | (register, 0x5000, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4) | inferred |
| 79 | 0x626a04 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x626a04 | if ((unique, 0x31400, 1)) goto (ram, 0x626a10, 1) |  | (ram, 0x626a10, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x626a08 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x626a08 | (unique, 0x100000b9, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x55, 8)) | (unique, 0x100000b9, 8) | (ram, 0x9d2518, 8), (const, 0x55, 8) | inferred |
| 83 | 0x626a08 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x626a08 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 85 | 0x626a08 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 86 | 0x626a08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e9, 8), (const, 0x3, 8) | inferred |
| 87 | 0x626a08 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 8) | (unique, 0x100001a9, 8), (const, 0x0, 4) | inferred |
| 88 | 0x626a0c | (unique, 0x100001f1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001f1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x626a0c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 90 | 0x626a0c | (register, 0x5020, 4) = cast((unique, 0x100001f1, 4)) | (register, 0x5020, 4) | (unique, 0x100001f1, 4) | inferred |
| 91 | 0x626a10 | (register, 0x5020, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x626a14 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 93 | 0x626a18 | (register, 0x5020, 4) = int2float((unique, 0x100000b5, 4)) | (register, 0x5020, 4) | (unique, 0x100000b5, 4) | inferred |
| 94 | 0x626a18 | (unique, 0x100000b5, 4) = int_zext((register, 0x4020, 1)) | (unique, 0x100000b5, 4) | (register, 0x4020, 1) | inferred |
| 95 | 0x626a1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x626a20 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x626a20 | (register, 0x4098, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4098, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 98 | 0x626a24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 99 | 0x626a24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x626a24 | (register, 0x4098, 1) = phi((register, 0x4020, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4020, 1), (register, 0x4098, 1) | inferred |
| 101 | 0x626a24 | (unique, 0xef00, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 102 | 0x626a24 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x626a24 | (unique, 0x100000d9, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100000d9, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x626a24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 105 | 0x626a28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 106 | 0x626a28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x626a28 | (unique, 0x100000e9, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100000e9, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x626a28 | (unique, 0x100000f9, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100000f9, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 109 | 0x626a28 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 110 | 0x626a28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0xc, 8) | inferred |
| 111 | 0x626a38 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x626a3c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x626a40 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x626a44 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x626a48 | (register, 0x108, 1) = int_equal((register, 0x4028, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x2, 1) | inferred |
| 116 | 0x626a4c | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 117 | 0x626a50 | (register, 0x51c0, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 118 | 0x626a54 | if ((register, 0x108, 1)) goto (ram, 0x626b24, 1) |  | (ram, 0x626b24, 1), (register, 0x108, 1) | inferred |
| 119 | 0x626a58 | (register, 0x108, 1) = int_equal((register, 0x4028, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x1, 1) | inferred |
| 120 | 0x626a5c | if ((register, 0x108, 1)) goto (ram, 0x626bbc, 1) |  | (ram, 0x626bbc, 1), (register, 0x108, 1) | inferred |
| 121 | 0x626a60 | (unique, 0x31300, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 122 | 0x626a60 | if ((unique, 0x31300, 1)) goto (ram, 0x626c80, 1) |  | (ram, 0x626c80, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x626a64 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 124 | 0x626a68 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 125 | 0x626a6c | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x626a6c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 127 | 0x626a70 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 128 | 0x626a70 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 129 | 0x626a74 | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x626a78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 131 | 0x626a8c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 132 | 0x626a8c | (register, 0x5140, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x626a90 | (register, 0x5160, 4) = float_add((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x626a94 | (register, 0x5180, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x626a98 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 136 | 0x626a98 | (register, 0x51a0, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 137 | 0x626a9c | (ram, 0x327980, 8)((unique, 0x10000255, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000255, 8), (const, 0x0, 1), (cons... | inferred |
| 138 | 0x626a9c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e5, 4) | inferred |
| 139 | 0x626a9c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e5, 4) | inferred |
| 140 | 0x626a9c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1e5, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1e5, 4) | inferred |
| 141 | 0x626a9c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1e5, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1e5, 4) | inferred |
| 142 | 0x626a9c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1e5, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1e5, 4) | inferred |
| 143 | 0x626a9c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1e5, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1e5, 4) | inferred |
| 144 | 0x626a9c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1e5, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1e5, 4) | inferred |
| 145 | 0x626a9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e5, 4) | inferred |
| 146 | 0x626a9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | inferred |
| 147 | 0x626a9c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000024d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 148 | 0x626a9c | (unique, 0x10000255, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8) | inferred |
| 149 | 0x626aa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 150 | 0x626ac4 | (ram, 0x330960, 8)((register, 0x5160, 4), (register, 0x5140, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5100, 4), (register, 0x51a0, 4), (register, 0x5100, 4), (register, 0x51a0, 4), (unique, 0x10000265, 8)) |  | (ram, 0x330960, 8), (register, 0x5160, 4), (register, 0x5140, 4), (... | inferred |
| 151 | 0x626ac4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x206, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x206, 4) | inferred |
| 152 | 0x626ac4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x206, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x206, 4) | inferred |
| 153 | 0x626ac4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x206, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x206, 4) | inferred |
| 154 | 0x626ac4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x206, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x206, 4) | inferred |
| 155 | 0x626ac4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x206, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x206, 4) | inferred |
| 156 | 0x626ac4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x206, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x206, 4) | inferred |
| 157 | 0x626ac4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x206, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x206, 4) | inferred |
| 158 | 0x626ac4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x206, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x206, 4) | inferred |
| 159 | 0x626ac4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x206, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x206, 4) | inferred |
| 160 | 0x626ac4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x626ac4 | (unique, 0x10000265, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8) | inferred |
| 162 | 0x626ac8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 163 | 0x626acc | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x626acc | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 165 | 0x626ad0 | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x626ad4 | (unique, 0x100000a8, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x100000a8, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x626ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 168 | 0x626aec | (register, 0x5140, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x626af0 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (unique, 0x100000a8, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (unique, 0x100000a8, 4) | inferred |
| 170 | 0x626af4 | (register, 0x5180, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x626af8 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (unique, 0x100000a8, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x100000a8, 4) | inferred |
| 172 | 0x626afc | (ram, 0x327980, 8)((unique, 0x10000275, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000275, 8), (register, 0x4008, 1),... | inferred |
| 173 | 0x626afc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x23e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x23e, 4) | inferred |
| 174 | 0x626afc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x23e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x23e, 4) | inferred |
| 175 | 0x626afc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x23e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x23e, 4) | inferred |
| 176 | 0x626afc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x23e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x23e, 4) | inferred |
| 177 | 0x626afc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x23e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x23e, 4) | inferred |
| 178 | 0x626afc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x23e, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x23e, 4) | inferred |
| 179 | 0x626afc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x23e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x23e, 4) | inferred |
| 180 | 0x626afc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23e, 4) | inferred |
| 181 | 0x626afc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23e, 4) | inferred |
| 182 | 0x626afc | (unique, 0x1000026d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 183 | 0x626afc | (unique, 0x10000275, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8) | inferred |
| 184 | 0x626b00 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 185 | 0x626b20 | branch((ram, 0x626c78, 1)) |  | (ram, 0x626c78, 1) | inferred |
| 186 | 0x626b20 | (unique, 0x100001c1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001c1, 4) | (register, 0x5100, 4) | inferred |
| 187 | 0x626b20 | (unique, 0x100001c5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001c5, 4) | (register, 0x5100, 4) | inferred |
| 188 | 0x626b20 | (unique, 0x100001c9, 4) = copy((register, 0x5180, 4)) | (unique, 0x100001c9, 4) | (register, 0x5180, 4) | inferred |
| 189 | 0x626b20 | (unique, 0x100001cd, 4) = copy((register, 0x5140, 4)) | (unique, 0x100001cd, 4) | (register, 0x5140, 4) | inferred |
| 190 | 0x626b24 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 191 | 0x626b28 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 192 | 0x626b28 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 193 | 0x626b2c | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x626b30 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x626b34 | (unique, 0x100001f5, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x100001f5, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x626b34 | (register, 0x5040, 4) = cast((unique, 0x100001f5, 4)) | (register, 0x5040, 4) | (unique, 0x100001f5, 4) | inferred |
| 197 | 0x626b38 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x626b3c | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x626b40 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x626b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 201 | 0x626b60 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 202 | 0x626b60 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0x3a4, 4) | inferred |
| 203 | 0x626b60 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x3a4, 4) | inferred |
| 204 | 0x626b60 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5020, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (const, 0x3a4, 4) | inferred |
| 205 | 0x626b60 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5060, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5060, 4), (const, 0x3a4, 4) | inferred |
| 206 | 0x626b60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3a4, 4) | inferred |
| 207 | 0x626b60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a4, 4) | inferred |
| 208 | 0x626b60 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3a4, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3a4, 4) | inferred |
| 209 | 0x626b60 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3a4, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3a4, 4) | inferred |
| 210 | 0x626b60 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3a4, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3a4, 4) | inferred |
| 211 | 0x626b60 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x3a4, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x3a4, 4) | inferred |
| 212 | 0x626b60 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3a4, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3a4, 4) | inferred |
| 213 | 0x626b60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a4, 4) | inferred |
| 214 | 0x626b60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a4, 4) | inferred |
| 215 | 0x626b64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 216 | 0x626b68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 217 | 0x626b6c | (ram, 0x31c8a0, 8)((unique, 0x10000201, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000201, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x626b6c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3b4, 4) | inferred |
| 219 | 0x626b6c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3b4, 4) | inferred |
| 220 | 0x626b6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b4, 4) | inferred |
| 221 | 0x626b6c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3b4, 4) | inferred |
| 222 | 0x626b6c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3b4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3b4, 4) | inferred |
| 223 | 0x626b6c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3b4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3b4, 4) | inferred |
| 224 | 0x626b6c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3b4, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3b4, 4) | inferred |
| 225 | 0x626b6c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3b4, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3b4, 4) | inferred |
| 226 | 0x626b6c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3b4, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3b4, 4) | inferred |
| 227 | 0x626b6c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x3b4, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x3b4, 4) | inferred |
| 228 | 0x626b6c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3b4, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3b4, 4) | inferred |
| 229 | 0x626b6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b4, 4) | inferred |
| 230 | 0x626b6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b4, 4) | inferred |
| 231 | 0x626b6c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001f9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 232 | 0x626b6c | (unique, 0x10000201, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8) | inferred |
| 233 | 0x626b70 | (register, 0x5000, 4) = int2float((register, 0x40b8, 8)) | (register, 0x5000, 4) | (register, 0x40b8, 8) | inferred |
| 234 | 0x626b74 | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x626b78 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x626b7c | (unique, 0x10000209, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x10000209, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x626b7c | (register, 0x5040, 4) = cast((unique, 0x10000209, 4)) | (register, 0x5040, 4) | (unique, 0x10000209, 4) | inferred |
| 238 | 0x626b80 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x626b84 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x626b88 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x626b8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 242 | 0x626ba8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 243 | 0x626ba8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0x3ed, 4) | inferred |
| 244 | 0x626ba8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x3ed, 4) | inferred |
| 245 | 0x626ba8 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5020, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (const, 0x3ed, 4) | inferred |
| 246 | 0x626ba8 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5060, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5060, 4), (const, 0x3ed, 4) | inferred |
| 247 | 0x626ba8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3ed, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3ed, 4) | inferred |
| 248 | 0x626ba8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3ed, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3ed, 4) | inferred |
| 249 | 0x626ba8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3ed, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3ed, 4) | inferred |
| 250 | 0x626ba8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3ed, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3ed, 4) | inferred |
| 251 | 0x626ba8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3ed, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3ed, 4) | inferred |
| 252 | 0x626ba8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x3ed, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x3ed, 4) | inferred |
| 253 | 0x626ba8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3ed, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3ed, 4) | inferred |
| 254 | 0x626ba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ed, 4) | inferred |
| 255 | 0x626ba8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ed, 4) | inferred |
| 256 | 0x626bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 257 | 0x626bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 258 | 0x626bb4 | (ram, 0x31c8a0, 8)((unique, 0x10000215, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x10000215, 8), (unique, 0x23700, 8) | inferred |
| 259 | 0x626bb4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3fd, 4) | inferred |
| 260 | 0x626bb4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3fd, 4) | inferred |
| 261 | 0x626bb4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3fd, 4) | inferred |
| 262 | 0x626bb4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3fd, 4) | inferred |
| 263 | 0x626bb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3fd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3fd, 4) | inferred |
| 264 | 0x626bb4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3fd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3fd, 4) | inferred |
| 265 | 0x626bb4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3fd, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3fd, 4) | inferred |
| 266 | 0x626bb4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3fd, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3fd, 4) | inferred |
| 267 | 0x626bb4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3fd, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3fd, 4) | inferred |
| 268 | 0x626bb4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x3fd, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x3fd, 4) | inferred |
| 269 | 0x626bb4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3fd, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3fd, 4) | inferred |
| 270 | 0x626bb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3fd, 4) | inferred |
| 271 | 0x626bb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3fd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3fd, 4) | inferred |
| 272 | 0x626bb4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 273 | 0x626bb4 | (unique, 0x10000215, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8) | inferred |
| 274 | 0x626bb8 | branch((ram, 0x626c80, 1)) |  | (ram, 0x626c80, 1) | inferred |
| 275 | 0x626bbc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 276 | 0x626bc0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 277 | 0x626bc4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 278 | 0x626bc4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 279 | 0x626bc8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 280 | 0x626bc8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 281 | 0x626bcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 282 | 0x626bcc | (register, 0x5140, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x626bd0 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x626bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 285 | 0x626be8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x51c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 286 | 0x626be8 | (register, 0x5160, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 287 | 0x626bec | (register, 0x5180, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x626bf0 | (register, 0x51a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x626bf4 | (ram, 0x327980, 8)((unique, 0x10000225, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000225, 8), (const, 0x0, 1), (cons... | inferred |
| 290 | 0x626bf4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2ec, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2ec, 4) | inferred |
| 291 | 0x626bf4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2ec, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2ec, 4) | inferred |
| 292 | 0x626bf4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2ec, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2ec, 4) | inferred |
| 293 | 0x626bf4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2ec, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2ec, 4) | inferred |
| 294 | 0x626bf4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x2ec, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x2ec, 4) | inferred |
| 295 | 0x626bf4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x2ec, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x2ec, 4) | inferred |
| 296 | 0x626bf4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2ec, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2ec, 4) | inferred |
| 297 | 0x626bf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ec, 4) | inferred |
| 298 | 0x626bf4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ec, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ec, 4) | inferred |
| 299 | 0x626bf4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 300 | 0x626bf4 | (unique, 0x10000225, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8) | inferred |
| 301 | 0x626bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 302 | 0x626c1c | (ram, 0x330960, 8)((register, 0x5100, 4), (register, 0x5140, 4), (register, 0x5100, 4), (register, 0x5140, 4), (register, 0x5180, 4), (register, 0x5160, 4), (register, 0x51a0, 4), (register, 0x5160, 4), (unique, 0x10000235, 8)) |  | (ram, 0x330960, 8), (register, 0x5100, 4), (register, 0x5140, 4), (... | inferred |
| 303 | 0x626c1c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x30d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x30d, 4) | inferred |
| 304 | 0x626c1c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x30d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x30d, 4) | inferred |
| 305 | 0x626c1c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x30d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x30d, 4) | inferred |
| 306 | 0x626c1c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x30d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x30d, 4) | inferred |
| 307 | 0x626c1c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x30d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x30d, 4) | inferred |
| 308 | 0x626c1c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x30d, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x30d, 4) | inferred |
| 309 | 0x626c1c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x30d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x30d, 4) | inferred |
| 310 | 0x626c1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30d, 4) | inferred |
| 311 | 0x626c1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30d, 4) | inferred |
| 312 | 0x626c1c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 313 | 0x626c1c | (unique, 0x10000235, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8) | inferred |
| 314 | 0x626c20 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 315 | 0x626c24 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 316 | 0x626c24 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 317 | 0x626c2c | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x626c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 319 | 0x626c48 | (register, 0x5160, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x626c50 | (register, 0x5180, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x626c54 | (ram, 0x327980, 8)((unique, 0x10000245, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000245, 8), (register, 0x4008, 1),... | inferred |
| 322 | 0x626c54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x345, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x345, 4) | inferred |
| 323 | 0x626c54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x345, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x345, 4) | inferred |
| 324 | 0x626c54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x345, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x345, 4) | inferred |
| 325 | 0x626c54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x345, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x345, 4) | inferred |
| 326 | 0x626c54 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x345, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x345, 4) | inferred |
| 327 | 0x626c54 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x345, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x345, 4) | inferred |
| 328 | 0x626c54 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x345, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x345, 4) | inferred |
| 329 | 0x626c54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x345, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x345, 4) | inferred |
| 330 | 0x626c54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x345, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x345, 4) | inferred |
| 331 | 0x626c54 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 332 | 0x626c54 | (unique, 0x10000245, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8) | inferred |
| 333 | 0x626c74 | (unique, 0x100001d1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001d1, 4) | (register, 0x5100, 4) | inferred |
| 334 | 0x626c78 | (register, 0x50c0, 4) = phi((unique, 0x100001c1, 4), (register, 0x5180, 4)) | (register, 0x50c0, 4) | (unique, 0x100001c1, 4), (register, 0x5180, 4) | inferred |
| 335 | 0x626c78 | (register, 0x5080, 4) = phi((unique, 0x100001c5, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (unique, 0x100001c5, 4), (register, 0x5160, 4) | inferred |
| 336 | 0x626c78 | (register, 0x5040, 4) = phi((unique, 0x100001c9, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (unique, 0x100001c9, 4), (register, 0x5100, 4) | inferred |
| 337 | 0x626c78 | (register, 0x5000, 4) = phi((unique, 0x100001cd, 4), (unique, 0x100001d1, 4)) | (register, 0x5000, 4) | (unique, 0x100001cd, 4), (unique, 0x100001d1, 4) | inferred |
| 338 | 0x626c78 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x626c78 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 340 | 0x626c78 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 341 | 0x626c78 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 342 | 0x626c78 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 343 | 0x626c78 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 344 | 0x626c78 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 345 | 0x626c78 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 346 | 0x626c78 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 347 | 0x626c78 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 348 | 0x626c7c | (ram, 0x330960, 8)((register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x5120, 4), (register, 0x50c0, 4), (register, 0x5120, 4), (unique, 0x10000285, 8)) |  | (ram, 0x330960, 8), (register, 0x5000, 4), (register, 0x5060, 4), (... | inferred |
| 349 | 0x626c7c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x260, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x260, 4) | inferred |
| 350 | 0x626c7c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x260, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x260, 4) | inferred |
| 351 | 0x626c7c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x260, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x260, 4) | inferred |
| 352 | 0x626c7c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x260, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x260, 4) | inferred |
| 353 | 0x626c7c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x260, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x260, 4) | inferred |
| 354 | 0x626c7c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x260, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x260, 4) | inferred |
| 355 | 0x626c7c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x260, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x260, 4) | inferred |
| 356 | 0x626c7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x260, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x260, 4) | inferred |
| 357 | 0x626c7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x260, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x260, 4) | inferred |
| 358 | 0x626c7c | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 359 | 0x626c7c | (unique, 0x10000285, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8) | inferred |
| 360 | 0x626c80 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 361 | 0x626c80 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 362 | 0x626c80 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 363 | 0x626c80 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 364 | 0x626c80 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 365 | 0x626c80 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 366 | 0x626c80 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 367 | 0x626c80 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 368 | 0x626c80 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 369 | 0x626ca8 | return  |  | (const, 0x0, 8) | inferred |
| 370 | 0x626ca8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 371 | 0x626ca8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 372 | 0x626ca8 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 373 | 0x626ca8 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 374 | 0x626ca8 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 375 | 0x626ca8 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 376 | 0x626ca8 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 377 | 0x626ca8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 378 | 0x626ca8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 379 | 0x626ca8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 380 | 0x626ca8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 381 | 0x626ca8 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 382 | 0x626ca8 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 383 | 0x626ca8 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 384 | 0x626ca8 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 385 | 0x626ca8 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 386 | 0x626ca8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 387 | 0x626ca8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 388 | 0x626ca8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6268b8\n0x626910"]
    BB1["Block 1\n0x626914\n0x626940"]
    BB2["Block 2\n0x626944\n0x626948"]
    BB3["Block 3\n0x62694c\n0x626950"]
    BB4["Block 4\n0x626960\n0x626968"]
    BB5["Block 5\n0x626954\n0x62695c"]
    BB6["Block 6\n0x62696c\n0x6269bc"]
    BB7["Block 7\n0x6269c0\n0x6269c0"]
    BB8["Block 8\n0x6269c4\n0x6269e8"]
    BB9["Block 9\n0x6269ec\n0x6269f0"]
    BB10["Block 10\n0x6269f4\n0x626a04"]
    BB11["Block 11\n0x626a08\n0x626a0c"]
    BB12["Block 12\n0x626a10\n0x626a20"]
    BB13["Block 13\n0x626a24\n0x626a54"]
    BB14["Block 14\n0x626b24\n0x626bb8"]
    BB15["Block 15\n0x626a58\n0x626a5c"]
    BB16["Block 16\n0x626bbc\n0x626c74"]
    BB17["Block 17\n0x626a60\n0x626a60"]
    BB18["Block 18\n0x626c80\n0x626ca8"]
    BB19["Block 19\n0x626a64\n0x626b20"]
    BB20["Block 20\n0x626c78\n0x626c7c"]
    BB21["Block 21\n0x626c80\n0x626ca8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6268b8 | 0x626910 | 0 | 2 |
| 1 | 0x626914 | 0x626940 | 1 | 2 |
| 2 | 0x626944 | 0x626948 | 1 | 2 |
| 3 | 0x62694c | 0x626950 | 1 | 2 |
| 4 | 0x626960 | 0x626968 | 2 | 1 |
| 5 | 0x626954 | 0x62695c | 1 | 1 |
| 6 | 0x62696c | 0x6269bc | 2 | 2 |
| 7 | 0x6269c0 | 0x6269c0 | 1 | 1 |
| 8 | 0x6269c4 | 0x6269e8 | 4 | 2 |
| 9 | 0x6269ec | 0x6269f0 | 1 | 2 |
| 10 | 0x6269f4 | 0x626a04 | 1 | 2 |
| 11 | 0x626a08 | 0x626a0c | 1 | 1 |
| 12 | 0x626a10 | 0x626a20 | 2 | 1 |
| 13 | 0x626a24 | 0x626a54 | 2 | 2 |
| 14 | 0x626b24 | 0x626bb8 | 1 | 1 |
| 15 | 0x626a58 | 0x626a5c | 1 | 2 |
| 16 | 0x626bbc | 0x626c74 | 1 | 1 |
| 17 | 0x626a60 | 0x626a60 | 1 | 2 |
| 18 | 0x626c80 | 0x626ca8 | 1 | 0 |
| 19 | 0x626a64 | 0x626b20 | 1 | 1 |
| 20 | 0x626c78 | 0x626c7c | 2 | 1 |
| 21 | 0x626c80 | 0x626ca8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6268b8\n0x626913"]
    BB1["Block 1\n0x626914\n0x626943"]
    BB2["Block 2\n0x626944\n0x62694b"]
    BB3["Block 3\n0x62694c\n0x626953"]
    BB4["Block 4\n0x626954\n0x62695f"]
    BB5["Block 5\n0x626960\n0x62696b"]
    BB6["Block 6\n0x62696c\n0x6269bf"]
    BB7["Block 7\n0x6269c0\n0x6269c3"]
    BB8["Block 8\n0x6269c4\n0x6269eb"]
    BB9["Block 9\n0x6269ec\n0x6269f3"]
    BB10["Block 10\n0x6269f4\n0x626a07"]
    BB11["Block 11\n0x626a08\n0x626a0f"]
    BB12["Block 12\n0x626a10\n0x626a23"]
    BB13["Block 13\n0x626a24\n0x626a57"]
    BB14["Block 14\n0x626a58\n0x626a5f"]
    BB15["Block 15\n0x626a60\n0x626a63"]
    BB16["Block 16\n0x626a64\n0x626b23"]
    BB17["Block 17\n0x626b24\n0x626bbb"]
    BB18["Block 18\n0x626bbc\n0x626c77"]
    BB19["Block 19\n0x626c78\n0x626c7f"]
    BB20["Block 20\n0x626c80\n0x626cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6268b8 | 0x626913 | 23 |
| 1 | 0x626914 | 0x626943 | 12 |
| 2 | 0x626944 | 0x62694b | 2 |
| 3 | 0x62694c | 0x626953 | 2 |
| 4 | 0x626954 | 0x62695f | 3 |
| 5 | 0x626960 | 0x62696b | 3 |
| 6 | 0x62696c | 0x6269bf | 21 |
| 7 | 0x6269c0 | 0x6269c3 | 1 |
| 8 | 0x6269c4 | 0x6269eb | 10 |
| 9 | 0x6269ec | 0x6269f3 | 2 |
| 10 | 0x6269f4 | 0x626a07 | 5 |
| 11 | 0x626a08 | 0x626a0f | 2 |
| 12 | 0x626a10 | 0x626a23 | 5 |
| 13 | 0x626a24 | 0x626a57 | 13 |
| 14 | 0x626a58 | 0x626a5f | 2 |
| 15 | 0x626a60 | 0x626a63 | 1 |
| 16 | 0x626a64 | 0x626b23 | 48 |
| 17 | 0x626b24 | 0x626bbb | 38 |
| 18 | 0x626bbc | 0x626c77 | 47 |
| 19 | 0x626c78 | 0x626c7f | 2 |
| 20 | 0x626c80 | 0x626cab | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 19 |
| 15 | 20 |
| 8 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fXPos | float |
| parameter | Size | typedef UInt32 dword |
| parameter | fYPos | float |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | A | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | h | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330960, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShowRadarTraceWithHeight["ShowRadarTraceWithHeight"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> ShowRadarTraceWithHeight
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> ShowRadarTraceWithHeight
    GetInputType_callee["GetInputType"]
    ShowRadarTraceWithHeight -->|"call"| GetInputType_callee
    None_callee[""]
    ShowRadarTraceWithHeight -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShowRadarTraceWithHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShowRadarTraceWithHeight -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    ShowRadarTraceWithHeight -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    ShowRadarTraceWithHeight -->|"call"| Draw2DPolygon_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ShowRadarTraceWithHeight -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ShowRadarTraceWithHeight -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    ShowRadarTraceWithHeight -->|"call"| Draw2DPolygon_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTraceWithHeight -->|"call"| CRGBA_callee
    Draw2DPolygon_callee["Draw2DPolygon"]
    ShowRadarTraceWithHeight -->|"call"| Draw2DPolygon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x626938` | No | Yes | GetInputType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6269b8` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6269cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6269d8` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x626a0c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626a9c` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x626ac4` | No | Yes | Draw2DPolygon |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626afc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626b60` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x626b6c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626ba8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x626bb4` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626bf4` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x626c1c` | No | Yes | Draw2DPolygon |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626c54` | No | Yes | CRGBA |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` | `0x626c7c` | No | Yes | Draw2DPolygon |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a440` | — | — | INDIRECTION | No | Yes |
| `0x8d78b8` | — | — | DATA | No | Yes |
| `0x625258` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625e40` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626194` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6261e4` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

