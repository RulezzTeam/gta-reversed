# Function: `DrawRadarSprite`

> **Qualified Name:** `CRadar::DrawRadarSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624b6c` |
| **Signature** | `void DrawRadarSprite(UInt16 SpriteID, float fXPos, float fYPos, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x624b6c` .. `0x624d8f` |

## Function Metadata

**Comment:**

Radar.cpp:3019
DWARF DIE: b29371
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624b6c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarSprite(UInt16 SpriteID, float fXPos, float fYPos, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CWidget * | CWidget
 * TYPE: HIDInputType | HIDInputType
 * TYPE: short * | short
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:3019
   DWARF DIE: b29371
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarSprite(UInt16 SpriteID,float fXPos,float fYPos,UInt8 Alpha)

{
  short *psVar1;
  bool bVar2;
  CWidget *pCVar3;
  HIDInputType HVar4;
  CPlayerPed *pCVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  CRect local_60;
  CRGBA aCStack_48 [2];
  
  if (gMobileMenu.DisplayingMap) {
    fXPos = ((float)RsGlobal.screenHeight / 448.0) * fXPos;
    fVar8 = ((float)RsGlobal.screenHeight / 448.0) * fYPos;
                    /* Begin: inline void LimitToMap(float * pXPos, float * pYPos) */
    HVar4 = CHID::GetInputType();
    fYPos = fVar8;
    if (HVar4 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline bool IsActive(MobileMenu * this) */
      if ((gMobileMenu.screenStack.numEntries == 0) &&
         (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
        fVar7 = 140.0;
      }
      else {
        fVar7 = (float)(int)gMobileMenu.NEW_MAP_SCALE;
      }
      fYPos = (fVar7 + gMobileMenu.MAP_OFFSET_Y) * ((float)RsGlobal.screenHeight / 448.0);
      fXPos = (float)NEON_fminnm(fXPos,(fVar7 + gMobileMenu.MAP_OFFSET_X) *
                                       ((float)RsGlobal.screenWidth / 640.0));
      if (fVar8 <= fYPos) {
        fYPos = fVar8;
      }
    }
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  pCVar3 = CTouchInterface::m_pWidgets[0xa1];
                    /* Begin: inline bool8 DisplayThisBlip(int32 nIndex, int8 force) */
  if ((CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) &&
     (((CGame::currArea == AREA_MAIN_MAP &&
       (pCVar5 = FindPlayerPed(-1),
       (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) ||
      ((SpriteID < 0x35 && ((1L << ((ulong)SpriteID & 0x3f) & 0x1012100200001fU) != 0)))))) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: float fScale@[???]
                       Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
    local_60.top = ABS((pCVar3->m_RectScreen).right - (pCVar3->m_RectScreen).left) * 0.1;
    local_60.left = fXPos - local_60.top;
    local_60.bottom = fYPos - local_60.top;
    local_60.right = fXPos + local_60.top;
    local_60.top = fYPos + local_60.top;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,Alpha);
    CSprite2d::Draw(RadarBlipSprites + SpriteID,&local_60,aCStack_48);
                    /* Begin: inline void AddBlipToLegendList(bool8 ArrowBlip, int32 BlipIndex) */
    if (gMobileMenu.DisplayingMap != false) {
      lVar6 = 0;
      bVar2 = false;
      do {
                    /* Begin: lexical_block_1_2_3_0
                       Unresolved local var: bool8 IsFound@[???]
                       Begin: lexical_block_1_2_3_0_0
                       Unresolved local var: UInt16 c@[???] */
        psVar1 = (short *)((long)MapLegendList + lVar6);
        lVar6 = lVar6 + 2;
        if ((int)(char)SpriteID == (int)*psVar1) {
          bVar2 = true;
        }
      } while (lVar6 != 500);
      if (!bVar2) {
        MapLegendList[MapLegendCounter] = (short)(char)SpriteID;
        MapLegendCounter = MapLegendCounter + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624b6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x624ba4` | **CBRANCH** | `` | `(ram, 0x624c58, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x624ba4` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3 | `0x624bbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4 | `0x624bc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 5 | `0x624bc4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 6 | `0x624bc8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 7 | `0x624bcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 8 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x624bcc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x624bcc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x624bcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x624bcc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x624bcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x624bcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x624bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x624bd4` | **CBRANCH** | `` | `(ram, 0x624c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x624bd4` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 22 | `0x624bdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x624bdc` | **CBRANCH** | `` | `(ram, 0x624bf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x624be4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x624be4` | **CBRANCH** | `` | `(ram, 0x624bf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x624bec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 27 | `0x624bf0` | **BRANCH** | `` | `(ram, 0x624c00, 1)` | Unconditional jump to target address |
| 28 | `0x624bf8` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9be7f8, 4)` | P-code operation |
| 29 | `0x624bfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 30 | `0x624c00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x624c14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 32 | `0x624c1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 33 | `0x624c20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 34 | `0x624c24` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 35 | `0x624c28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 36 | `0x624c2c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 37 | `0x624c34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x624c44` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x624c4c` | **CALLOTHER** | `(unique, 0x1000012f, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x624c4c` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 41 | `0x624c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 42 | `0x624c50` | **CBRANCH** | `` | `(ram, 0x624c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x624c50` | **COPY** | `(unique, 0x10000127, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x624c54` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 45 | `0x624c58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x624c58` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4), (unique, 0x10000127...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x624c58` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x624c58` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x624c58` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x624c58` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x624c58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x624c58` | **COPY** | `(unique, 0x10000117, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 59 | `0x624c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x624c64` | **CBRANCH** | `` | `(ram, 0x624d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x624c74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x624c74` | **CBRANCH** | `` | `(ram, 0x624c88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x624c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 64 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x624c7c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x624c7c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x624c7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x624c7c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x624c7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x624c7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x624c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x624c80` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x624c80` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x624c80` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x624c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x624c84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x624c84` | **CBRANCH** | `` | `(ram, 0x624cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x624c88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x624c88` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x624c88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x624c88` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x624c88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x624c88` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x624c90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x35, 2)` | Unsigned integer less-than (<) |
| 95 | `0x624c90` | **CBRANCH** | `` | `(ram, 0x624d74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x624c98` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 97 | `0x624c98` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 98 | `0x624cac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1012100200001f, 8)` | Bitwise AND |
| 99 | `0x624cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x624cb0` | **CBRANCH** | `` | `(ram, 0x624d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x624cb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 102 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x624cb4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x624cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x624cb4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x624cb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x624cb8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000117, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x624cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x624ccc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x624cd0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 120 | `0x624cd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 121 | `0x624cd8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x624cdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 123 | `0x624ce0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 124 | `0x624ce4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 125 | `0x624ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 126 | `0x624cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x624d00` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x624d00` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x624d0c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 130 | `0x624d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x624d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x624d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x624d0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5040, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x624d0c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x624d0c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x624d0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x624d0c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x624d0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x624d0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x624d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x624d1c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x22800, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 147 | `0x624d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x624d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x624d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x624d1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x624d1c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x624d1c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x624d1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x624d1c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x624d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x624d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x624d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x624d24` | **CBRANCH** | `` | `(ram, 0x624d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x624d30` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x624d34` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x624d38` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 167 | `0x624d38` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x624d3c` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (register, 0x4058, 8)` | Integer addition |
| 169 | `0x624d3c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x624d3c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x624d3c` | **MULTIEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x10000075, 1), (unique, 0x10000072, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x624d3c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x624d3c` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 174 | `0x624d3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 175 | `0x624d40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 176 | `0x624d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c200, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 177 | `0x624d44` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x624d48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x624d48` | **MULTIEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000073, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x624d48` | **COPY** | `(unique, 0x10000073, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x624d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 182 | `0x624d50` | **CBRANCH** | `` | `(ram, 0x624d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x624d58` | **CBRANCH** | `` | `(ram, 0x624d74, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 184 | `0x624d58` | **BOOL_NEGATE** | `(unique, 0x10000076, 1)` | `(unique, 0x10000072, 1)` | Boolean NOT (logical negation) |
| 185 | `0x624d64` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x624d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 187 | `0x624d68` | **INT_SEXT** | `(unique, 0x74c00, 2)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x624d68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x624d68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x624d68` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x624d68` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x624d68` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x624d68` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x624d68` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x624d68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x624d68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x624d68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x624d68` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x624d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x624d6c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd2170c, 2), (const, 0x1, 2)` | Integer addition |
| 201 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x624d74` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x624d74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x624d74` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x624d74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x624d74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x624d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 213 | `0x624d8c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 214 | `0x624d8c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 215 | `0x624d8c` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 216 | `0x624d8c` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 217 | `0x624d8c` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 218 | `0x624d8c` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 219 | `0x624d8c` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 220 | `0x624d8c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 221 | `0x624d8c` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 222 | `0x624d8c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 223 | `0x624d8c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 150 | 884 | 734 |
| fVar7 | (register, 0x5000, 4) | ? | — | 108 | 884 | 776 |
| fVar7 | (register, 0x5000, 4) | ? | — | 537 | 884 | 347 |
| fVar8 | (register, 0x5100, 4) | ? | — | 79 | 1642 | 1563 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 266 | 1622 | 1356 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 430 | 850 | 420 |
| lVar6 | (register, 0x4058, 8) | ? | — | 424 | 850 | 426 |
| lVar6 | (register, 0x4058, 8) | ? | — | 415 | 850 | 435 |
| SpriteID | (register, 0x4000, 2) | ? | — | 273 | 649 | 376 |
| fYPos | (unique, 0x1000011f, 4) | ? | — | 1346 | 1639 | 293 |
| fYPos | (unique, 0x10000123, 4) | ? | — | 1346 | 1640 | 294 |
| fYPos | (unique, 0x10000127, 4) | ? | — | 1346 | 1641 | 295 |
| fYPos | (unique, 0x1000012b, 4) | ? | — | 1346 | 1642 | 296 |
| fYPos | (register, 0x5020, 4) | ? | — | 79 | 1639 | 1560 |
| fYPos | (register, 0x5100, 4) | ? | — | 344 | 1346 | 1002 |
| fYPos | (register, 0x5100, 4) | ? | — | 224 | 1641 | 1417 |
| fXPos | (register, 0x5000, 4) | ? | — | 74 | 1340 | 1266 |
| fXPos | (register, 0x5120, 4) | ? | — | 339 | 1340 | 1001 |
| fXPos | (register, 0x5120, 4) | ? | — | 74 | 1340 | 1266 |
| fXPos | (register, 0x5120, 4) | ? | — | 1340 | 1643 | 303 |
| Alpha | (register, 0x4008, 1) | ? | — | 395 | 395 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 354 | 1397 | 1043 |
| local_60 | (register, 0x5000, 4) | ? | — | 332 | 354 | 22 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1397 | 1398 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1398 | 1398 | 0 |
| pCVar3 | (unique, 0x10000117, 8) | ? | — | 1624 | 1638 | 14 |
| HVar4 | (register, 0x4000, 4) | ? | — | 85 | 91 | 6 |
| psVar1 | (unique, 0xe300, 8) | ? | — | 425 | 1645 | 1220 |
| bVar2 | (unique, 0x10000072, 1) | ? | — | 1503 | 1507 | 4 |
| bVar2 | (unique, 0x10000073, 1) | ? | — | 1503 | 1504 | 1 |
| bVar2 | (unique, 0x10000074, 1) | ? | — | 1503 | 1505 | 2 |
| bVar2 | (unique, 0x10000075, 1) | ? | — | 1505 | 1506 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpriteID | typedef UInt16 word | 1 |
| fYPos | float | 7 |
| fXPos | float | 4 |
| Alpha | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x624c00 | FLOAT_ADD@0x624c14, FLOAT_ADD@0x624c1c |
| lVar6 | (register, 0x4058, 8) | 0x624d3c | INT_ADD@0x624d3c, INT_ADD@0x624d40 |
| fYPos | (register, 0x5100, 4) | 0x624c58 | FLOAT_SUB@0x624ce0, FLOAT_ADD@0x624ce8 |
| fXPos | (register, 0x5120, 4) | 0x624c58 | FLOAT_SUB@0x624cdc, FLOAT_ADD@0x624ce4 |
| bVar2 | (unique, 0x10000072, 1) | 0x624d48 | MULTIEQUAL@0x624d3c, BOOL_NEGATE@0x624d58 |
| bVar2 | (unique, 0x10000074, 1) | 0x624d3c | MULTIEQUAL@0x624d48 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 79

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624b6c | — |
| block_1 | BlockNode | B1 | 0x624ba8 | — |
| block_2 | BlockNode | B2 | 0x624bd8 | — |
| block_3 | BlockNode | B3 | 0x624be0 | — |
| block_4 | BlockNode | B4 | 0x624bf4 | — |
| block_5 | BlockNode | B5 | 0x624be8 | — |
| block_6 | BlockNode | B6 | 0x624c00 | — |
| block_7 | BlockNode | B7 | 0x624c54 | — |
| block_8 | BlockNode | B8 | 0x624c58 | — |
| block_9 | BlockNode | B9 | 0x624c68 | — |
| block_10 | BlockNode | B10 | 0x624c78 | — |
| block_11 | BlockNode | B11 | 0x624c88 | — |
| block_12 | BlockNode | B12 | 0x624c94 | — |
| block_13 | BlockNode | B13 | 0x624cb4 | — |
| block_14 | BlockNode | B14 | 0x624d28 | — |
| block_15 | BlockNode | B15 | 0x624d3c | — |
| block_16 | BlockNode | B16 | 0x624d48 | — |
| block_17 | BlockNode | B17 | 0x624d48 | — |
| block_18 | BlockNode | B18 | 0x624d54 | — |
| block_19 | BlockNode | B19 | 0x624d5c | — |
| block_20 | BlockNode | B20 | 0x624d74 | — |
| stmt_0 | StmtNode | assignment | 0x624b6c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x624ba4 | 1 |
| expr_3 | ExprNode | None (ram, 0x624c58, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x624ba4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011f, 4) (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x624bbc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x624bc0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624bc4 | 5 |
| expr_11 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x624bc8 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | call | 0x624bcc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x624bcc | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x55, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x624bcc | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x55, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x624bcc | 10 |
| expr_21 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x55, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x624bcc | 11 |
| expr_23 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x55, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x624bcc | 12 |
| expr_25 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x55, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x624bcc | 13 |
| expr_27 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624bcc | 14 |
| expr_29 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x624bcc | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x55, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x624bcc | 16 |
| expr_33 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624bcc | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x624bcc | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x624bd0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x624bd4 | 20 |
| expr_41 | ExprNode | None (ram, 0x624c58, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x624bd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 4) (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x624bdc | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x624bdc | 23 |
| expr_47 | ExprNode | None (ram, 0x624bf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x624be4 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x624be4 | 25 |
| expr_51 | ExprNode | None (ram, 0x624bf4, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x624bec | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x624bf0 | 27 |
| expr_55 | ExprNode | None (ram, 0x624c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x624bf8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x624bfc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x624c00 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x624c14 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x624c1c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x624c20 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x624c24 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x624c28 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x624c2c | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x624c34 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x624c44 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | call | 0x624c4c | 39 |
| expr_79 | ExprNode | (unique, 0x1000012f, 4) (const, 0xa9, 4), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x624c4c | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (unique, 0x1000012f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x624c50 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x624c50 | 42 |
| expr_85 | ExprNode | None (ram, 0x624c58, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x624c50 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x624c54 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012b, 4) (register, 0x5100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x624c58 | 45 |
| expr_91 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x624c58 | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (unique, 0x1000011f, 4), (unique, 0x10000123, 4), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x624c58 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x624c58 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x624c58 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x624c58 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x624c58 | 51 |
| expr_103 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x624c58 | 52 |
| expr_105 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_106 | StmtNode | assignment | 0x624c58 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x624c58 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_110 | StmtNode | assignment | 0x624c58 | 55 |
| expr_111 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)... | — | — |
| stmt_112 | StmtNode | assignment | 0x624c58 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x624c58 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x624c58 | 58 |
| expr_117 | ExprNode | (unique, 0x10000117, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x624c64 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x624c64 | 60 |
| expr_121 | ExprNode | None (ram, 0x624d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x624c74 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x624c74 | 62 |
| expr_125 | ExprNode | None (ram, 0x624c88, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | call | 0x624c7c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x624c7c | 64 |
| expr_129 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x624c7c | 65 |
| expr_131 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x624c7c | 66 |
| expr_133 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x10a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x624c7c | 67 |
| expr_135 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x10a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x624c7c | 68 |
| expr_137 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x10a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x624c7c | 69 |
| expr_139 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x10a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x624c7c | 70 |
| expr_141 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x10a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x624c7c | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x624c7c | 72 |
| expr_145 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x10a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x624c7c | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x624c7c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10a, 4) | — | — |
| stmt_150 | StmtNode | load | 0x624c80 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x624c80 | 76 |
| expr_153 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x624c80 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x624c80 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x624c80 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x4b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x624c84 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x624c84 | 81 |
| expr_163 | ExprNode | None (ram, 0x624cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x624c88 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x624c88 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x624c88 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x624c88 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x624c88 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x624c88 | 87 |
| expr_175 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x624c88 | 88 |
| expr_177 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x624c88 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x624c88 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x624c88 | 91 |
| expr_183 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x624c88 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x624c88 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x624c90 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x35, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x624c90 | 95 |
| expr_191 | ExprNode | None (ram, 0x624d74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x624c98 | 96 |
| expr_193 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x624c98 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x624cac | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1012100200001f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x624cb0 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x624cb0 | 100 |
| expr_201 | ExprNode | None (ram, 0x624d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x624cb4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x624cb4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x624cb4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x624cb4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x624cb4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x624cb4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x624cb4 | 107 |
| expr_215 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x624cb4 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x624cb4 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x624cb4 | 110 |
| expr_221 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x624cb4 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x624cb4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x624cb4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x624cb4 | 114 |
| expr_229 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x624cb8 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x624cb8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000117, 8), (const, 0x2c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x624cb8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x624ccc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x624cd0 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x624cd4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x624cd8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x624cdc | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x624ce0 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x624ce4 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x624ce8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x624cec | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x624d00 | 127 |
| expr_255 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x624d00 | 128 |
| expr_257 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000087, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_258 | StmtNode | call | 0x624d0c | 129 |
| expr_259 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_260 | StmtNode | assignment | 0x624d0c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x18b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x624d0c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x18b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x624d0c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5060, 4), (const, 0x18b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x624d0c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5040, 4), (const, 0x18b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x624d0c | 134 |
| expr_269 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x18b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x624d0c | 135 |
| expr_271 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x18b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x624d0c | 136 |
| expr_273 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x18b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x624d0c | 137 |
| expr_275 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x18b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x624d0c | 138 |
| expr_277 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x18b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x624d0c | 139 |
| expr_279 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x18b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x624d0c | 140 |
| expr_281 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x18b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x624d0c | 141 |
| expr_283 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x624d0c | 142 |
| expr_285 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x18b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x624d0c | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x624d0c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x624d14 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x624d1c | 146 |
| expr_293 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x22800, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x624d1c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x196, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x624d1c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x196, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x624d1c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x196, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x624d1c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x196, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x624d1c | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x196, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x624d1c | 152 |
| expr_305 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x196, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x624d1c | 153 |
| expr_307 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x196, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x624d1c | 154 |
| expr_309 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x196, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x624d1c | 155 |
| expr_311 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x196, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x624d1c | 156 |
| expr_313 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x196, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x624d1c | 157 |
| expr_315 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x196, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x624d1c | 158 |
| expr_317 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x196, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x624d1c | 159 |
| expr_319 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x196, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x624d1c | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x196, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x624d1c | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x196, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x624d24 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80c, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x624d24 | 163 |
| expr_327 | ExprNode | None (ram, 0x624d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x624d30 | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x624d34 | 165 |
| expr_331 | ExprNode | (unique, 0x10000075, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x624d38 | 166 |
| expr_333 | ExprNode | (unique, 0x7c200, 4) (unique, 0x7bf00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x624d38 | 167 |
| expr_335 | ExprNode | (unique, 0x7bf00, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x624d3c | 168 |
| expr_337 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (register, 0x4058, 8) | — | — |
| stmt_338 | StmtNode | load | 0x624d3c | 169 |
| expr_339 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x624d3c | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x624d3c | 171 |
| expr_343 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000075, 1), (unique, 0x10000072, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x624d3c | 172 |
| expr_345 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x624d3c | 173 |
| expr_347 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000077, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x624d3c | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x624d40 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x624d44 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x7c200, 4), (register, 0x4060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x624d44 | 177 |
| expr_355 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x624d48 | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x624d48 | 179 |
| expr_359 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000074, 1), (unique, 0x10000073, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x624d48 | 180 |
| expr_361 | ExprNode | (unique, 0x10000073, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x624d4c | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1f4, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x624d50 | 182 |
| expr_365 | ExprNode | None (ram, 0x624d3c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x624d58 | 183 |
| expr_367 | ExprNode | None (ram, 0x624d74, 1), (unique, 0x10000076, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x624d58 | 184 |
| expr_369 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000072, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x624d64 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 8) (ram, 0xd2170c, 2) | — | — |
| stmt_372 | StmtNode | store | 0x624d68 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x624d68 | 187 |
| expr_375 | ExprNode | (unique, 0x74c00, 2) (unique, 0x7bf00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x624d68 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1dc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x624d68 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1dc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x624d68 | 190 |
| expr_381 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1dc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x624d68 | 191 |
| expr_383 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1dc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x624d68 | 192 |
| expr_385 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1dc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x624d68 | 193 |
| expr_387 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1dc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x624d68 | 194 |
| expr_389 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1dc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x624d68 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1dc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x624d68 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1dc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x624d68 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1dc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x624d68 | 198 |
| expr_397 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x624d68 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x624d6c | 200 |
| expr_401 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd2170c, 2), (const, 0x1, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x624d74 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x624d74 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x624d74 | 203 |
| expr_407 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_408 | StmtNode | assignment | 0x624d74 | 204 |
| expr_409 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_410 | StmtNode | assignment | 0x624d74 | 205 |
| expr_411 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x624d74 | 206 |
| expr_413 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x624d74 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_416 | StmtNode | assignment | 0x624d74 | 208 |
| expr_417 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x624d74 | 209 |
| expr_419 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)... | — | — |
| stmt_420 | StmtNode | assignment | 0x624d74 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x624d74 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_424 | StmtNode | return | 0x624d8c | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x624d8c | 213 |
| expr_427 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x624d8c | 214 |
| expr_429 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x624d8c | 215 |
| expr_431 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x624d8c | 216 |
| expr_433 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x624d8c | 217 |
| expr_435 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x624d8c | 218 |
| expr_437 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x624d8c | 219 |
| expr_439 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x624d8c | 220 |
| expr_441 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x624d8c | 221 |
| expr_443 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x624d8c | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x624d8c | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624b6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x624ba4 | if ((ram, 0x9be80c, 1)) goto (ram, 0x624c58, 1) |  | (ram, 0x624c58, 1), (ram, 0x9be80c, 1) | inferred |
| 2 | 0x624ba4 | (unique, 0x1000011f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000011f, 4) | (register, 0x5020, 4) | inferred |
| 3 | 0x624bbc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 4 | 0x624bc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 5 | 0x624bc4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x624bc8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x624bcc | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 8 | 0x624bcc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x55, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x55, 4) | inferred |
| 9 | 0x624bcc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x55, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x55, 4) | inferred |
| 10 | 0x624bcc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x55, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x55, 4) | inferred |
| 11 | 0x624bcc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x55, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x55, 4) | inferred |
| 12 | 0x624bcc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x55, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x55, 4) | inferred |
| 13 | 0x624bcc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x55, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x55, 4) | inferred |
| 14 | 0x624bcc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x55, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x55, 4) | inferred |
| 15 | 0x624bcc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x55, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x55, 4) | inferred |
| 16 | 0x624bcc | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x55, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x55, 4) | inferred |
| 17 | 0x624bcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x55, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x55, 4) | inferred |
| 18 | 0x624bcc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 19 | 0x624bd0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x624bd4 | if ((register, 0x108, 1)) goto (ram, 0x624c58, 1) |  | (ram, 0x624c58, 1), (register, 0x108, 1) | inferred |
| 21 | 0x624bd4 | (unique, 0x10000123, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000123, 4) | (register, 0x5100, 4) | inferred |
| 22 | 0x624bdc | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 23 | 0x624bdc | if ((unique, 0x31300, 1)) goto (ram, 0x624bf4, 1) |  | (ram, 0x624bf4, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x624be4 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x624be4 | if ((unique, 0x31400, 1)) goto (ram, 0x624bf4, 1) |  | (ram, 0x624bf4, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x624bec | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 27 | 0x624bf0 | branch((ram, 0x624c00, 1)) |  | (ram, 0x624c00, 1) | inferred |
| 28 | 0x624bf8 | (register, 0x4040, 4) = trunc((ram, 0x9be7f8, 4)) | (register, 0x4040, 4) | (ram, 0x9be7f8, 4) | inferred |
| 29 | 0x624bfc | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x624c00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x624c14 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 32 | 0x624c1c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 33 | 0x624c20 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 34 | 0x624c24 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 35 | 0x624c28 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 36 | 0x624c2c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 37 | 0x624c34 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x624c44 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x624c4c | (unique, 0x1000012f, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x1000012f, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x624c4c | (register, 0x5120, 4) = cast((unique, 0x1000012f, 4)) | (register, 0x5120, 4) | (unique, 0x1000012f, 4) | inferred |
| 41 | 0x624c50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 42 | 0x624c50 | if ((unique, 0x2800, 1)) goto (ram, 0x624c58, 1) |  | (ram, 0x624c58, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x624c50 | (unique, 0x10000127, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000127, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x624c54 | (unique, 0x1000012b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000012b, 4) | (register, 0x5100, 4) | inferred |
| 45 | 0x624c58 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 46 | 0x624c58 | (register, 0x5100, 4) = phi((unique, 0x1000011f, 4), (unique, 0x10000123, 4), (unique, 0x10000127, 4), (unique, 0x1000012b, 4)) | (register, 0x5100, 4) | (unique, 0x1000011f, 4), (unique, 0x10000123, 4), (unique, 0x100001... | inferred |
| 47 | 0x624c58 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 48 | 0x624c58 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 49 | 0x624c58 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 50 | 0x624c58 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 51 | 0x624c58 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 52 | 0x624c58 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 53 | 0x624c58 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 54 | 0x624c58 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 55 | 0x624c58 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0... | inferred |
| 56 | 0x624c58 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 57 | 0x624c58 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 58 | 0x624c58 | (unique, 0x10000117, 8) = copy((ram, 0x9d2518, 8)) | (unique, 0x10000117, 8) | (ram, 0x9d2518, 8) | inferred |
| 59 | 0x624c64 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 60 | 0x624c64 | if ((unique, 0x31600, 1)) goto (ram, 0x624d74, 1) |  | (ram, 0x624d74, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x624c74 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 62 | 0x624c74 | if ((unique, 0x31300, 1)) goto (ram, 0x624c88, 1) |  | (ram, 0x624c88, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x624c7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 64 | 0x624c7c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10a, 4) | inferred |
| 65 | 0x624c7c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10a, 4) | inferred |
| 66 | 0x624c7c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x10a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x10a, 4) | inferred |
| 67 | 0x624c7c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x10a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x10a, 4) | inferred |
| 68 | 0x624c7c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x10a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x10a, 4) | inferred |
| 69 | 0x624c7c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x10a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x10a, 4) | inferred |
| 70 | 0x624c7c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x10a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x10a, 4) | inferred |
| 71 | 0x624c7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10a, 4) | inferred |
| 72 | 0x624c7c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x10a, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x10a, 4) | inferred |
| 73 | 0x624c7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 74 | 0x624c7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 75 | 0x624c80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x624c80 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x624c80 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 78 | 0x624c80 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 79 | 0x624c80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x4b, 8) | inferred |
| 80 | 0x624c84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x624c84 | if ((unique, 0x31500, 1)) goto (ram, 0x624cb4, 1) |  | (ram, 0x624cb4, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x624c88 | (register, 0x4040, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 83 | 0x624c88 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 84 | 0x624c88 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 85 | 0x624c88 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 86 | 0x624c88 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 87 | 0x624c88 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 88 | 0x624c88 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 89 | 0x624c88 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 90 | 0x624c88 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 91 | 0x624c88 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 92 | 0x624c88 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 93 | 0x624c88 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 94 | 0x624c90 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x35, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x35, 2) | inferred |
| 95 | 0x624c90 | if ((unique, 0x1d00, 1)) goto (ram, 0x624d74, 1) |  | (ram, 0x624d74, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x624c98 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 97 | 0x624c98 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 98 | 0x624cac | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1012100200001f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1012100200001f, 8) | inferred |
| 99 | 0x624cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x624cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x624d74, 1) |  | (ram, 0x624d74, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x624cb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 102 | 0x624cb4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 103 | 0x624cb4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 104 | 0x624cb4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 105 | 0x624cb4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 106 | 0x624cb4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 107 | 0x624cb4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 108 | 0x624cb4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 109 | 0x624cb4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 110 | 0x624cb4 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 111 | 0x624cb4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 112 | 0x624cb4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 113 | 0x624cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x624cb4 | (unique, 0x100000af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x624cb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x624cb8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x2c, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000117, 8), (const, 0x2c, 8) | inferred |
| 117 | 0x624cb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 118 | 0x624ccc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x624cd0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x624cd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 121 | 0x624cd8 | (register, 0x4048, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4048, 8) | (register, 0x4000, 2) | inferred |
| 122 | 0x624cdc | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x624ce0 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x624ce4 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x624ce8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x624cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 127 | 0x624d00 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 128 | 0x624d00 | (unique, 0x22800, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 129 | 0x624d0c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4008, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 130 | 0x624d0c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x18b, 4) | inferred |
| 131 | 0x624d0c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x18b, 4) | inferred |
| 132 | 0x624d0c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0x18b, 4) | inferred |
| 133 | 0x624d0c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5040, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5040, 4), (const, 0x18b, 4) | inferred |
| 134 | 0x624d0c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18b, 4) | inferred |
| 135 | 0x624d0c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18b, 4) | inferred |
| 136 | 0x624d0c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x18b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x18b, 4) | inferred |
| 137 | 0x624d0c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x18b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x18b, 4) | inferred |
| 138 | 0x624d0c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x18b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x18b, 4) | inferred |
| 139 | 0x624d0c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x18b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x18b, 4) | inferred |
| 140 | 0x624d0c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x18b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x18b, 4) | inferred |
| 141 | 0x624d0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18b, 4) | inferred |
| 142 | 0x624d0c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x18b, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x18b, 4) | inferred |
| 143 | 0x624d0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18b, 4) | inferred |
| 144 | 0x624d0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18b, 4) | inferred |
| 145 | 0x624d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 146 | 0x624d1c | (ram, 0x32d540, 8)((unique, 0x22800, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x22800, 8), (register, 0x8, 8), (uniq... | inferred |
| 147 | 0x624d1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x196, 4) | inferred |
| 148 | 0x624d1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x196, 4) | inferred |
| 149 | 0x624d1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x196, 4) | inferred |
| 150 | 0x624d1c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x196, 4) | inferred |
| 151 | 0x624d1c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x196, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x196, 4) | inferred |
| 152 | 0x624d1c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x196, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x196, 4) | inferred |
| 153 | 0x624d1c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x196, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x196, 4) | inferred |
| 154 | 0x624d1c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x196, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x196, 4) | inferred |
| 155 | 0x624d1c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x196, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x196, 4) | inferred |
| 156 | 0x624d1c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x196, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x196, 4) | inferred |
| 157 | 0x624d1c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x196, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x196, 4) | inferred |
| 158 | 0x624d1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x196, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x196, 4) | inferred |
| 159 | 0x624d1c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x196, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x196, 4) | inferred |
| 160 | 0x624d1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x196, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x196, 4) | inferred |
| 161 | 0x624d1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x196, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x196, 4) | inferred |
| 162 | 0x624d24 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 163 | 0x624d24 | if ((unique, 0x31500, 1)) goto (ram, 0x624d74, 1) |  | (ram, 0x624d74, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x624d30 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x624d34 | (unique, 0x10000075, 1) = copy((const, 0x0, 1)) | (unique, 0x10000075, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x624d38 | (unique, 0x7c200, 4) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x7c200, 4) | (unique, 0x7bf00, 1) | inferred |
| 167 | 0x624d38 | (unique, 0x7bf00, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 168 | 0x624d3c | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (register, 0x4058, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (register, 0x4058, 8) | exact |
| 169 | 0x624d3c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x624d3c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x624d3c | (unique, 0x10000074, 1) = phi((unique, 0x10000075, 1), (unique, 0x10000072, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000075, 1), (unique, 0x10000072, 1) | inferred |
| 172 | 0x624d3c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 173 | 0x624d3c | (unique, 0x10000133, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000077, 8) | inferred |
| 174 | 0x624d3c | (unique, 0xe300, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8) | inferred |
| 175 | 0x624d40 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8) | exact |
| 176 | 0x624d44 | (register, 0x108, 1) = int_equal((unique, 0x7c200, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (unique, 0x7c200, 4), (register, 0x4060, 4) | inferred |
| 177 | 0x624d44 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 178 | 0x624d48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 179 | 0x624d48 | (unique, 0x10000072, 1) = phi((unique, 0x10000074, 1), (unique, 0x10000073, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000074, 1), (unique, 0x10000073, 1) | inferred |
| 180 | 0x624d48 | (unique, 0x10000073, 1) = copy((const, 0x1, 1)) | (unique, 0x10000073, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x624d4c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1f4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1f4, 8) | inferred |
| 182 | 0x624d50 | if ((register, 0x108, 1)) goto (ram, 0x624d3c, 1) |  | (ram, 0x624d3c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x624d58 | if ((unique, 0x10000076, 1)) goto (ram, 0x624d74, 1) |  | (ram, 0x624d74, 1), (unique, 0x10000076, 1) | inferred |
| 184 | 0x624d58 | (unique, 0x10000076, 1) = bool_negate((unique, 0x10000072, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000072, 1) | inferred |
| 185 | 0x624d64 | (register, 0x4058, 8) = int_zext((ram, 0xd2170c, 2)) | (register, 0x4058, 8) | (ram, 0xd2170c, 2) | inferred |
| 186 | 0x624d68 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 187 | 0x624d68 | (unique, 0x74c00, 2) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x74c00, 2) | (unique, 0x7bf00, 1) | inferred |
| 188 | 0x624d68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1dc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1dc, 4) | inferred |
| 189 | 0x624d68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1dc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1dc, 4) | inferred |
| 190 | 0x624d68 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1dc, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1dc, 4) | inferred |
| 191 | 0x624d68 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1dc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1dc, 4) | inferred |
| 192 | 0x624d68 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1dc, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1dc, 4) | inferred |
| 193 | 0x624d68 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1dc, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1dc, 4) | inferred |
| 194 | 0x624d68 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1dc, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1dc, 4) | inferred |
| 195 | 0x624d68 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1dc, 4) | inferred |
| 196 | 0x624d68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dc, 4) | inferred |
| 197 | 0x624d68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dc, 4) | inferred |
| 198 | 0x624d68 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 199 | 0x624d68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 200 | 0x624d6c | (unique, 0x74a00, 2) = (ram, 0xd2170c, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd2170c, 2), (const, 0x1, 2) | exact |
| 201 | 0x624d74 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 202 | 0x624d74 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 203 | 0x624d74 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 204 | 0x624d74 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 205 | 0x624d74 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 206 | 0x624d74 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 207 | 0x624d74 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 208 | 0x624d74 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 209 | 0x624d74 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (unique, 0x74a00, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0... | inferred |
| 210 | 0x624d74 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 211 | 0x624d74 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 212 | 0x624d8c | return  |  | (const, 0x0, 8) | inferred |
| 213 | 0x624d8c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 214 | 0x624d8c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 215 | 0x624d8c | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 216 | 0x624d8c | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 217 | 0x624d8c | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 218 | 0x624d8c | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 219 | 0x624d8c | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 220 | 0x624d8c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 221 | 0x624d8c | (ram, 0xd2170c, 2) = copy((ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2) | inferred |
| 222 | 0x624d8c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 223 | 0x624d8c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x624b6c\n0x624ba4"]
    BB1["Block 1\n0x624ba8\n0x624bd4"]
    BB2["Block 2\n0x624bd8\n0x624bdc"]
    BB3["Block 3\n0x624be0\n0x624be4"]
    BB4["Block 4\n0x624bf4\n0x624bfc"]
    BB5["Block 5\n0x624be8\n0x624bf0"]
    BB6["Block 6\n0x624c00\n0x624c50"]
    BB7["Block 7\n0x624c54\n0x624c54"]
    BB8["Block 8\n0x624c58\n0x624c64"]
    BB9["Block 9\n0x624c68\n0x624c74"]
    BB10["Block 10\n0x624c78\n0x624c84"]
    BB11["Block 11\n0x624c88\n0x624c90"]
    BB12["Block 12\n0x624c94\n0x624cb0"]
    BB13["Block 13\n0x624cb4\n0x624d24"]
    BB14["Block 14\n0x624d28\n0x624d38"]
    BB15["Block 15\n0x624d3c\n0x624d48"]
    BB16["Block 16\n0x624d48\n0x624d48"]
    BB17["Block 17\n0x624d48\n0x624d50"]
    BB18["Block 18\n0x624d54\n0x624d58"]
    BB19["Block 19\n0x624d5c\n0x624d70"]
    BB20["Block 20\n0x624d74\n0x624d8c"]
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
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624b6c | 0x624ba4 | 0 | 2 |
| 1 | 0x624ba8 | 0x624bd4 | 1 | 2 |
| 2 | 0x624bd8 | 0x624bdc | 1 | 2 |
| 3 | 0x624be0 | 0x624be4 | 1 | 2 |
| 4 | 0x624bf4 | 0x624bfc | 2 | 1 |
| 5 | 0x624be8 | 0x624bf0 | 1 | 1 |
| 6 | 0x624c00 | 0x624c50 | 2 | 2 |
| 7 | 0x624c54 | 0x624c54 | 1 | 1 |
| 8 | 0x624c58 | 0x624c64 | 4 | 2 |
| 9 | 0x624c68 | 0x624c74 | 1 | 2 |
| 10 | 0x624c78 | 0x624c84 | 1 | 2 |
| 11 | 0x624c88 | 0x624c90 | 2 | 2 |
| 12 | 0x624c94 | 0x624cb0 | 1 | 2 |
| 13 | 0x624cb4 | 0x624d24 | 2 | 2 |
| 14 | 0x624d28 | 0x624d38 | 1 | 1 |
| 15 | 0x624d3c | 0x624d48 | 2 | 2 |
| 16 | 0x624d48 | 0x624d48 | 1 | 1 |
| 17 | 0x624d48 | 0x624d50 | 2 | 2 |
| 18 | 0x624d54 | 0x624d58 | 1 | 2 |
| 19 | 0x624d5c | 0x624d70 | 1 | 1 |
| 20 | 0x624d74 | 0x624d8c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x624b6c\n0x624ba7"]
    BB1["Block 1\n0x624ba8\n0x624bd7"]
    BB2["Block 2\n0x624bd8\n0x624bdf"]
    BB3["Block 3\n0x624be0\n0x624be7"]
    BB4["Block 4\n0x624be8\n0x624bf3"]
    BB5["Block 5\n0x624bf4\n0x624bff"]
    BB6["Block 6\n0x624c00\n0x624c53"]
    BB7["Block 7\n0x624c54\n0x624c57"]
    BB8["Block 8\n0x624c58\n0x624c67"]
    BB9["Block 9\n0x624c68\n0x624c77"]
    BB10["Block 10\n0x624c78\n0x624c87"]
    BB11["Block 11\n0x624c88\n0x624c93"]
    BB12["Block 12\n0x624c94\n0x624cb3"]
    BB13["Block 13\n0x624cb4\n0x624d27"]
    BB14["Block 14\n0x624d28\n0x624d3b"]
    BB15["Block 15\n0x624d3c\n0x624d53"]
    BB16["Block 16\n0x624d54\n0x624d5b"]
    BB17["Block 17\n0x624d5c\n0x624d73"]
    BB18["Block 18\n0x624d74\n0x624d8f"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624b6c | 0x624ba7 | 15 |
| 1 | 0x624ba8 | 0x624bd7 | 12 |
| 2 | 0x624bd8 | 0x624bdf | 2 |
| 3 | 0x624be0 | 0x624be7 | 2 |
| 4 | 0x624be8 | 0x624bf3 | 3 |
| 5 | 0x624bf4 | 0x624bff | 3 |
| 6 | 0x624c00 | 0x624c53 | 21 |
| 7 | 0x624c54 | 0x624c57 | 1 |
| 8 | 0x624c58 | 0x624c67 | 4 |
| 9 | 0x624c68 | 0x624c77 | 4 |
| 10 | 0x624c78 | 0x624c87 | 4 |
| 11 | 0x624c88 | 0x624c93 | 3 |
| 12 | 0x624c94 | 0x624cb3 | 8 |
| 13 | 0x624cb4 | 0x624d27 | 29 |
| 14 | 0x624d28 | 0x624d3b | 5 |
| 15 | 0x624d3c | 0x624d53 | 6 |
| 16 | 0x624d54 | 0x624d5b | 2 |
| 17 | 0x624d5c | 0x624d73 | 6 |
| 18 | 0x624d74 | 0x624d8f | 7 |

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
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 17 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpriteID | typedef UInt16 word |
| parameter | fYPos | float |
| parameter | fXPos | float |
| parameter | Alpha | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarSprite["DrawRadarSprite"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> DrawRadarSprite
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> DrawRadarSprite
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> DrawRadarSprite
    GetInputType_callee["GetInputType"]
    DrawRadarSprite -->|"call"| GetInputType_callee
    None_callee[""]
    DrawRadarSprite -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawRadarSprite -->|"call"| FindPlayerPed_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSprite -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadarSprite -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x624bcc` | No | Yes | GetInputType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x624c4c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x624c7c` | No | Yes | FindPlayerPed |
| `CRGBA` | `CRGBA` | `0x327980` | `0x624d0c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x624d1c` | No | Yes | Draw |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a3f0` | — | — | INDIRECTION | No | Yes |
| `0x8d7700` | — | — | DATA | No | Yes |
| `0x6240c4` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625174` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625bdc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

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

