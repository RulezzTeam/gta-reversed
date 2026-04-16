# Function: `DrawMissionTitle`

> **Qualified Name:** `CHud::DrawMissionTitle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f438` |
| **Signature** | `void DrawMissionTitle(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x61f438` .. `0x61f6ef` |

## Function Metadata

**Comment:**

hud.cpp:2161
DWARF DIE: b0a6c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61f438
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawMissionTitle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearQueue @ 0x320a40 | CWidgetHelpText
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PrintStringFromBottom @ 0x31ebf0 | CFont
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* hud.cpp:2161
   DWARF DIE: b0a6c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawMissionTitle(void)

{
  float fVar1;
  undefined1[8] auStack_38 [8];
  CRGBA aCStack_28 [2];
  
  if (m_BigMessage[1][0] == 0) {
    BigMessageInUse[1] = 0.0;
  }
  else if (BigMessageInUse[1] == 0.0) {
                    /* Begin: inline void SetHelpMessage(char * helpLabel, GxtChar * pHelpMsg, bool
                       bQuick, bool bDisplayForever, bool bAddToBrief, uint nConditionFlag)
                       Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    BigMessageX[1] = -60.0;
    BigMessageInUse[1] = 1.0;
    m_ZoneState = 0;
    m_ZoneFadeTimer = 0;
    if (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0) {
      CWidgetHelpText::ClearQueue((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2],false);
      return;
    }
  }
  else {
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetOrientation('\x02');
    CFont::SetFontStyle('\x03');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.3)));
    if ((float)(RsGlobal.screenWidth + -0x14) <= BigMessageX[1]) {
      BigMessageInUse[1] = CTimer::ms_fTimeStep + BigMessageInUse[1];
      if (120.0 <= BigMessageInUse[1]) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        BigMessageInUse[1] = 120.0;
        BigMessageAlpha[1] =
             BigMessageAlpha[1] - (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      }
      if (BigMessageAlpha[1] <= 0.0) {
        m_BigMessage[1][0] = 0;
        BigMessageInUse[1] = 0.0;
        BigMessageAlpha[1] = 0.0;
      }
    }
    else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      BigMessageX[1] =
           BigMessageX[1] + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * 0.3;
      BigMessageAlpha[1] = 255.0;
    }
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_28,'\0','\0','\0',(UInt8)(int)BigMessageAlpha[1]);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_28,0));
    CHudColours::GetRGB(&HudColour,'\a',(uint8)(int)BigMessageAlpha[1]);
    CFont::SetColor((RwRGBA)SUB84(auStack_38,0));
    fVar1 = (float)RsGlobal.screenWidth;
    fVar1 = (float)NEON_fminnm(fVar1 + (fVar1 / -640.0) * 20.0,fVar1 + fVar1 * -0.0);
    CFont::PrintStringFromBottom
              (fVar1,(float)RsGlobal.screenHeight + ((float)RsGlobal.screenHeight / -448.0) * 115.0,
               m_BigMessage[1]);
    CFont::SetEdge('\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61f458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1fe80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x61f458` | **CBRANCH** | `` | `(ram, 0x61f4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61f468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e04, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 3 | `0x61f46c` | **CBRANCH** | `` | `(ram, 0x61f4d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61f488` | **COPY** | `(ram, 0xd20e24, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| 5 | `0x61f48c` | **COPY** | `(ram, 0xd20e04, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x61f49c` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x61f4a8` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x61f4ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x61f4ac` | **CBRANCH** | `` | `(ram, 0x61f6dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x61f4c4` | **CALL** | `` | `(ram, 0x320a40, 8), (unique, 0x10000149, 8), (const, 0x0, 1)` | Direct function call |
| 11 | `0x61f4c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x61f4c4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61f4c4` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 14 | `0x61f4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61f4c4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 16 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61f4c4` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 18 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61f4c4` | **COPY** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4)` | Direct copy/assignment of a value |
| 20 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61f4c4` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 22 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61f4c4` | **COPY** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4)` | Direct copy/assignment of a value |
| 24 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61f4c4` | **COPY** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4)` | Direct copy/assignment of a value |
| 26 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61f4c4` | **COPY** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4)` | Direct copy/assignment of a value |
| 28 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61f4c4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 30 | `0x61f4c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61f4c4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 32 | `0x61f4c4` | **CAST** | `(unique, 0x10000149, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |
| 33 | `0x61f4d0` | **COPY** | `(ram, 0xd20e04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x61f4d4` | **BRANCH** | `` | `(ram, 0x61f6dc, 1)` | Unconditional jump to target address |
| 35 | `0x61f4e0` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 36 | `0x61f4e0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61f4e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61f4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61f4e8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 47 | `0x61f4e8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61f4e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61f4e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61f4ec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 58 | `0x61f4f0` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 59 | `0x61f4f0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000151, 16)` | P-code operation |
| 60 | `0x61f4f0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61f4f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61f4f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61f4f0` | **CAST** | `(unique, 0x10000151, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 71 | `0x61f4f8` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 72 | `0x61f4f8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61f4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61f4f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61f500` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 83 | `0x61f500` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61f500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61f500` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61f500` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61f500` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61f500` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61f500` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61f500` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61f500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61f500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61f520` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 94 | `0x61f524` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 95 | `0x61f528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 96 | `0x61f528` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000161, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x61f528` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 98 | `0x61f52c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 99 | `0x61f52c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000165, 16)` | P-code operation |
| 100 | `0x61f52c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61f52c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61f52c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61f52c` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61f52c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61f52c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61f52c` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61f52c` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61f52c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61f52c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61f52c` | **CAST** | `(unique, 0x10000165, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 111 | `0x61f544` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xffffffec, 4)` | Integer addition |
| 112 | `0x61f54c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 113 | `0x61f554` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xd20e24, 4)` | Floating-point less-than-or-equal |
| 114 | `0x61f558` | **CBRANCH** | `` | `(ram, 0x61f5a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x61f578` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 116 | `0x61f580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 117 | `0x61f584` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 118 | `0x61f588` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x61f588` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 120 | `0x61f588` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 121 | `0x61f590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 122 | `0x61f590` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd20e24, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x61f598` | **COPY** | `(ram, 0xd20e44, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 124 | `0x61f59c` | **BRANCH** | `` | `(ram, 0x61f62c, 1)` | Unconditional jump to target address |
| 125 | `0x61f5ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (ram, 0xd20e04, 4)` | Floating-point addition |
| 126 | `0x61f5b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42f00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 127 | `0x61f5b8` | **CBRANCH** | `` | `(ram, 0x61f5d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x61f5ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 129 | `0x61f5f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 130 | `0x61f5fc` | **COPY** | `(ram, 0xd20e04, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| 131 | `0x61f600` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 132 | `0x61f604` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000175, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x61f604` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 134 | `0x61f604` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 135 | `0x61f608` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd20e44, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 136 | `0x61f614` | **CBRANCH** | `` | `(ram, 0x61f62c, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 137 | `0x61f614` | **FLOAT_LESSEQUAL** | `(unique, 0x10000144, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 138 | `0x61f614` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(register, 0x5000, 4), (ram, 0xd20e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x61f614` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(ram, 0xd20e04, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x61f620` | **COPY** | `(ram, 0xd1fe80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 141 | `0x61f624` | **COPY** | `(ram, 0xd20e04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x61f628` | **COPY** | `(ram, 0xd20e44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x61f62c` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x61f62c` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x61f62c` | **MULTIEQUAL** | `(ram, 0xd20e24, 4)` | `(register, 0x5000, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x61f62c` | **MULTIEQUAL** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x61f630` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 148 | `0x61f630` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61f630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61f630` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61f630` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61f630` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61f630` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61f630` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61f630` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61f630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61f630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61f63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x61f650` | **TRUNC** | `(register, 0x4020, 4)` | `(ram, 0xd20e44, 4)` | P-code operation |
| 160 | `0x61f654` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 161 | `0x61f654` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x61f654` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61f654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61f654` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61f654` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61f654` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61f654` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61f654` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61f654` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61f654` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61f654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61f658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x61f65c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 174 | `0x61f65c` | **SUBPIECE** | `(unique, 0x1000017d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x61f65c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61f65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61f65c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61f65c` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61f65c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61f65c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61f65c` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61f65c` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61f65c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61f65c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61f65c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 186 | `0x61f670` | **TRUNC** | `(register, 0x4010, 4)` | `(ram, 0xd20e44, 4)` | P-code operation |
| 187 | `0x61f678` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000118, 8), (const, 0x7, 1), (regist...` | Direct function call |
| 188 | `0x61f678` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x61f678` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61f678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61f678` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61f678` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61f678` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61f678` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61f678` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61f678` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61f678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61f678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61f678` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x61f67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x61f680` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 202 | `0x61f680` | **SUBPIECE** | `(unique, 0x10000181, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x61f680` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61f680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61f680` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61f680` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61f680` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61f680` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x61f680` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61f680` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61f680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x61f680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61f680` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| 214 | `0x61f698` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 215 | `0x61f6a4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 216 | `0x61f6ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 217 | `0x61f6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x61f6b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 219 | `0x61f6b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x61f6bc` | **CALLOTHER** | `(unique, 0x10000185, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 221 | `0x61f6bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| 222 | `0x61f6c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 223 | `0x61f6c4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 224 | `0x61f6c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42e60000, 4)` | Floating-point multiplication |
| 225 | `0x61f6c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x61f6d0` | **CALL** | `` | `(ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 227 | `0x61f6d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61f6d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61f6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61f6d0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x61f6d0` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x61f6d0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x61f6d8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 241 | `0x61f6d8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61f6d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61f6d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (ram, 0xd20e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x61f6dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x61f6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 262 | `0x61f6ec` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 263 | `0x61f6ec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 264 | `0x61f6ec` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 265 | `0x61f6ec` | **COPY** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4)` | Direct copy/assignment of a value |
| 266 | `0x61f6ec` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 267 | `0x61f6ec` | **COPY** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4)` | Direct copy/assignment of a value |
| 268 | `0x61f6ec` | **COPY** | `(ram, 0xd20e24, 4)` | `(ram, 0xd20e24, 4)` | Direct copy/assignment of a value |
| 269 | `0x61f6ec` | **COPY** | `(ram, 0xd20e44, 4)` | `(ram, 0xd20e44, 4)` | Direct copy/assignment of a value |
| 270 | `0x61f6ec` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 271 | `0x61f6ec` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 439 | 2003 | 1564 |
| fVar1 | (register, 0x5020, 4) | ? | — | 385 | 411 | 26 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61f438 | — |
| block_1 | BlockNode | B1 | 0x61f4c8 | — |
| block_2 | BlockNode | B2 | 0x61f45c | — |
| block_3 | BlockNode | B3 | 0x61f470 | — |
| block_4 | BlockNode | B4 | 0x61f4b0 | — |
| block_5 | BlockNode | B5 | 0x61f4d8 | — |
| block_6 | BlockNode | B6 | 0x61f5a0 | — |
| block_7 | BlockNode | B7 | 0x61f5d4 | — |
| block_8 | BlockNode | B8 | 0x61f614 | — |
| block_9 | BlockNode | B9 | 0x61f618 | — |
| block_10 | BlockNode | B10 | 0x61f55c | — |
| block_11 | BlockNode | B11 | 0x61f62c | — |
| block_12 | BlockNode | B12 | 0x61f6dc | — |
| stmt_0 | StmtNode | assignment | 0x61f458 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1fe80, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x61f458 | 1 |
| expr_3 | ExprNode | None (ram, 0x61f4c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61f468 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (ram, 0xd20e04, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x61f46c | 3 |
| expr_7 | ExprNode | None (ram, 0x61f4d8, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61f488 | 4 |
| expr_9 | ExprNode | (ram, 0xd20e24, 4) (const, 0xc2700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61f48c | 5 |
| expr_11 | ExprNode | (ram, 0xd20e04, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61f49c | 6 |
| expr_13 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61f4a8 | 7 |
| expr_15 | ExprNode | (ram, 0xd20d84, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61f4ac | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2520, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x61f4ac | 9 |
| expr_19 | ExprNode | None (ram, 0x61f6dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x61f4c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x320a40, 8), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x61f4c4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61f4c4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x6b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61f4c4 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61f4c4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61f4c4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61f4c4 | 16 |
| expr_33 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x6b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61f4c4 | 17 |
| expr_35 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x61f4c4 | 18 |
| expr_37 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x6b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61f4c4 | 19 |
| expr_39 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61f4c4 | 20 |
| expr_41 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x6b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61f4c4 | 21 |
| expr_43 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61f4c4 | 22 |
| expr_45 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x6b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61f4c4 | 23 |
| expr_47 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61f4c4 | 24 |
| expr_49 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61f4c4 | 25 |
| expr_51 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61f4c4 | 26 |
| expr_53 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x6b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61f4c4 | 27 |
| expr_55 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61f4c4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61f4c4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61f4c4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61f4c4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61f4c4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000149, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61f4d0 | 33 |
| expr_67 | ExprNode | (ram, 0xd20e04, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x61f4d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x61f6dc, 1) | — | — |
| stmt_70 | StmtNode | call | 0x61f4e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x61f4e0 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x89, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61f4e0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x89, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61f4e0 | 38 |
| expr_77 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x89, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61f4e0 | 39 |
| expr_79 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x89, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61f4e0 | 40 |
| expr_81 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x89, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61f4e0 | 41 |
| expr_83 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61f4e0 | 42 |
| expr_85 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61f4e0 | 43 |
| expr_87 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61f4e0 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61f4e0 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | call | 0x61f4e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x61f4e8 | 47 |
| expr_95 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x8c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61f4e8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61f4e8 | 49 |
| expr_99 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61f4e8 | 50 |
| expr_101 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61f4e8 | 51 |
| expr_103 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61f4e8 | 52 |
| expr_105 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61f4e8 | 53 |
| expr_107 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61f4e8 | 54 |
| expr_109 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x8c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61f4e8 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61f4e8 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61f4ec | 57 |
| expr_115 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x61f4f0 | 58 |
| expr_117 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61f4f0 | 59 |
| expr_119 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000151, 16) | — | — |
| stmt_120 | StmtNode | assignment | 0x61f4f0 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61f4f0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61f4f0 | 62 |
| expr_125 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61f4f0 | 63 |
| expr_127 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61f4f0 | 64 |
| expr_129 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61f4f0 | 65 |
| expr_131 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61f4f0 | 66 |
| expr_133 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x94, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61f4f0 | 67 |
| expr_135 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61f4f0 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61f4f0 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61f4f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000151, 16) (register, 0x5000, 16) | — | — |
| stmt_142 | StmtNode | call | 0x61f4f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x61f4f8 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61f4f8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61f4f8 | 74 |
| expr_149 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61f4f8 | 75 |
| expr_151 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x97, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61f4f8 | 76 |
| expr_153 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61f4f8 | 77 |
| expr_155 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61f4f8 | 78 |
| expr_157 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61f4f8 | 79 |
| expr_159 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61f4f8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61f4f8 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | call | 0x61f500 | 82 |
| expr_165 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x3, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x61f500 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x9c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61f500 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61f500 | 85 |
| expr_171 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x9c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61f500 | 86 |
| expr_173 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x9c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61f500 | 87 |
| expr_175 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61f500 | 88 |
| expr_177 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x9c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61f500 | 89 |
| expr_179 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61f500 | 90 |
| expr_181 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61f500 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61f500 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61f520 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61f524 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61f528 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61f528 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 16) (unique, 0x10000161, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61f528 | 97 |
| expr_195 | ExprNode | (unique, 0x10000161, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x61f52c | 98 |
| expr_197 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61f52c | 99 |
| expr_199 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000165, 16) | — | — |
| stmt_200 | StmtNode | assignment | 0x61f52c | 100 |
| expr_201 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0xc4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61f52c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61f52c | 102 |
| expr_205 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xc4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61f52c | 103 |
| expr_207 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0xc4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61f52c | 104 |
| expr_209 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61f52c | 105 |
| expr_211 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0xc4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61f52c | 106 |
| expr_213 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0xc4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61f52c | 107 |
| expr_215 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0xc4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61f52c | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61f52c | 109 |
| expr_219 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61f52c | 110 |
| expr_221 | ExprNode | (unique, 0x10000165, 16) (register, 0x5000, 16) | — | — |
| stmt_222 | StmtNode | assignment | 0x61f544 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9b328, 4), (const, 0xffffffec, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61f54c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61f554 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0xd20e24, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x61f558 | 114 |
| expr_229 | ExprNode | None (ram, 0x61f5a0, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x61f578 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61f580 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61f584 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61f588 | 118 |
| expr_237 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000179, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61f588 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x61f588 | 120 |
| expr_241 | ExprNode | (unique, 0x10000179, 4) (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61f590 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61f590 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (ram, 0xd20e24, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61f598 | 123 |
| expr_247 | ExprNode | (ram, 0xd20e44, 4) (const, 0x437f0000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x61f59c | 124 |
| expr_249 | ExprNode | None (ram, 0x61f62c, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x61f5ac | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (ram, 0xd20e04, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61f5b4 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (const, 0x42f00000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x61f5b8 | 127 |
| expr_255 | ExprNode | None (ram, 0x61f5d4, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x61f5ec | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61f5f8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61f5fc | 130 |
| expr_261 | ExprNode | (ram, 0xd20e04, 4) (const, 0x42f00000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61f600 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61f604 | 132 |
| expr_265 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000175, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61f604 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x61f604 | 134 |
| expr_269 | ExprNode | (unique, 0x10000175, 4) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61f608 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0xd20e44, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x61f614 | 136 |
| expr_273 | ExprNode | None (ram, 0x61f62c, 1), (unique, 0x10000144, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x61f614 | 137 |
| expr_275 | ExprNode | (unique, 0x10000144, 1) (unique, 0x10000140, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61f614 | 138 |
| expr_277 | ExprNode | (unique, 0x10000140, 4) (register, 0x5000, 4), (ram, 0xd20e44, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61f614 | 139 |
| expr_279 | ExprNode | (unique, 0x10000145, 4) (ram, 0xd20e04, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61f620 | 140 |
| expr_281 | ExprNode | (ram, 0xd1fe80, 2) (const, 0x0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x61f624 | 141 |
| expr_283 | ExprNode | (ram, 0xd20e04, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61f628 | 142 |
| expr_285 | ExprNode | (ram, 0xd20e44, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61f62c | 143 |
| expr_287 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x61f62c | 144 |
| expr_289 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (unique, 0x1000014... | — | — |
| stmt_290 | StmtNode | assignment | 0x61f62c | 145 |
| expr_291 | ExprNode | (ram, 0xd20e24, 4) (register, 0x5000, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61f62c | 146 |
| expr_293 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (unique, 0x1000014... | — | — |
| stmt_294 | StmtNode | call | 0x61f630 | 147 |
| expr_295 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x61f630 | 148 |
| expr_297 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x123, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61f630 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x123, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61f630 | 150 |
| expr_301 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x123, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61f630 | 151 |
| expr_303 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x123, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61f630 | 152 |
| expr_305 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x123, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61f630 | 153 |
| expr_307 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x123, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61f630 | 154 |
| expr_309 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x123, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61f630 | 155 |
| expr_311 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x123, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61f630 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x123, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61f630 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x123, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61f63c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x61f650 | 159 |
| expr_319 | ExprNode | (register, 0x4020, 4) (ram, 0xd20e44, 4) | — | — |
| stmt_320 | StmtNode | call | 0x61f654 | 160 |
| expr_321 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_322 | StmtNode | assignment | 0x61f654 | 161 |
| expr_323 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61f654 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x13d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61f654 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61f654 | 164 |
| expr_329 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x13d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61f654 | 165 |
| expr_331 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x13d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61f654 | 166 |
| expr_333 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x13d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61f654 | 167 |
| expr_335 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x13d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61f654 | 168 |
| expr_337 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x13d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61f654 | 169 |
| expr_339 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x13d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61f654 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61f654 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x13d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61f658 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x61f65c | 173 |
| expr_347 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61f65c | 174 |
| expr_349 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61f65c | 175 |
| expr_351 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x146, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61f65c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x146, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61f65c | 177 |
| expr_355 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x146, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61f65c | 178 |
| expr_357 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x146, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61f65c | 179 |
| expr_359 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x146, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61f65c | 180 |
| expr_361 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x146, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61f65c | 181 |
| expr_363 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x146, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61f65c | 182 |
| expr_365 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x146, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61f65c | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x146, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61f65c | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x146, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61f65c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (unique, 0x1000017d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61f670 | 186 |
| expr_373 | ExprNode | (register, 0x4010, 4) (ram, 0xd20e44, 4) | — | — |
| stmt_374 | StmtNode | call | 0x61f678 | 187 |
| expr_375 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x10000118, 8), (const, 0x7, 1), (register,... | — | — |
| stmt_376 | StmtNode | assignment | 0x61f678 | 188 |
| expr_377 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61f678 | 189 |
| expr_379 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x15d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61f678 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61f678 | 191 |
| expr_383 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x15d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61f678 | 192 |
| expr_385 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x15d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61f678 | 193 |
| expr_387 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x15d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61f678 | 194 |
| expr_389 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x15d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61f678 | 195 |
| expr_391 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x15d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61f678 | 196 |
| expr_393 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x15d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61f678 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61f678 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61f678 | 199 |
| expr_399 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x61f67c | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x61f680 | 201 |
| expr_403 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61f680 | 202 |
| expr_405 | ExprNode | (unique, 0x10000181, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61f680 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x166, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61f680 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x166, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61f680 | 205 |
| expr_411 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x166, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61f680 | 206 |
| expr_413 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x166, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61f680 | 207 |
| expr_415 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x166, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61f680 | 208 |
| expr_417 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x166, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61f680 | 209 |
| expr_419 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x166, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61f680 | 210 |
| expr_421 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x166, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61f680 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x166, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61f680 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x166, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61f680 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (unique, 0x10000181, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61f698 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61f6a4 | 215 |
| expr_431 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xc4200000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61f6ac | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x41a00000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61f6ac | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61f6b4 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x80000000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61f6b4 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | call | 0x61f6bc | 220 |
| expr_441 | ExprNode | (unique, 0x10000185, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x61f6bc | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (unique, 0x10000185, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61f6c0 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61f6c4 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc3e00000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61f6c8 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42e60000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61f6c8 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | call | 0x61f6d0 | 226 |
| expr_453 | ExprNode | None (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_454 | StmtNode | assignment | 0x61f6d0 | 227 |
| expr_455 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x1b7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61f6d0 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61f6d0 | 229 |
| expr_459 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x1b7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61f6d0 | 230 |
| expr_461 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x1b7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61f6d0 | 231 |
| expr_463 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x1b7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61f6d0 | 232 |
| expr_465 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x1b7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61f6d0 | 233 |
| expr_467 | ExprNode | (ram, 0xd20e24, 4) (ram, 0xd20e24, 4), (const, 0x1b7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x61f6d0 | 234 |
| expr_469 | ExprNode | (ram, 0xd20e44, 4) (ram, 0xd20e44, 4), (const, 0x1b7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x61f6d0 | 235 |
| expr_471 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x61f6d0 | 236 |
| expr_473 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x61f6d0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x61f6d0 | 238 |
| expr_477 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_478 | StmtNode | assignment | 0x61f6d0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | call | 0x61f6d8 | 240 |
| expr_481 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x61f6d8 | 241 |
| expr_483 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x1bb, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x61f6d8 | 242 |
| expr_485 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1bb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61f458 | (unique, 0x31500, 1) = int_equal((ram, 0xd1fe80, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1fe80, 2), (const, 0x0, 2) | inferred |
| 1 | 0x61f458 | if ((unique, 0x31500, 1)) goto (ram, 0x61f4c8, 1) |  | (ram, 0x61f4c8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x61f468 | (register, 0x101, 1) = float_equal((ram, 0xd20e04, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e04, 4), (const, 0x0, 4) | inferred |
| 3 | 0x61f46c | if ((register, 0x101, 1)) goto (ram, 0x61f4d8, 1) |  | (ram, 0x61f4d8, 1), (register, 0x101, 1) | inferred |
| 4 | 0x61f488 | (ram, 0xd20e24, 4) = copy((const, 0xc2700000, 4)) | (ram, 0xd20e24, 4) | (const, 0xc2700000, 4) | inferred |
| 5 | 0x61f48c | (ram, 0xd20e04, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd20e04, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x61f49c | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x61f4a8 | (ram, 0xd20d84, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d84, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x61f4ac | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 9 | 0x61f4ac | if ((unique, 0x31600, 1)) goto (ram, 0x61f6dc, 1) |  | (ram, 0x61f6dc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x61f4c4 | (ram, 0x320a40, 8)((unique, 0x10000149, 8), (const, 0x0, 1)) |  | (ram, 0x320a40, 8), (unique, 0x10000149, 8), (const, 0x0, 1) | inferred |
| 11 | 0x61f4c4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x61f4c4 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x6b, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x6b, 4) | inferred |
| 13 | 0x61f4c4 | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 14 | 0x61f4c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 15 | 0x61f4c4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 16 | 0x61f4c4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x6b, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x6b, 4) | inferred |
| 17 | 0x61f4c4 | (ram, 0xd1fe80, 2) = copy((ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2) | inferred |
| 18 | 0x61f4c4 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x6b, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x6b, 4) | inferred |
| 19 | 0x61f4c4 | (ram, 0xd20d84, 4) = copy((ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4) | inferred |
| 20 | 0x61f4c4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x6b, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x6b, 4) | inferred |
| 21 | 0x61f4c4 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 22 | 0x61f4c4 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x6b, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x6b, 4) | inferred |
| 23 | 0x61f4c4 | (ram, 0xd20e04, 4) = copy((ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4) | inferred |
| 24 | 0x61f4c4 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x6b, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x6b, 4) | inferred |
| 25 | 0x61f4c4 | (ram, 0xd20e24, 4) = copy((ram, 0xd20e24, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4) | inferred |
| 26 | 0x61f4c4 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x6b, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x6b, 4) | inferred |
| 27 | 0x61f4c4 | (ram, 0xd20e44, 4) = copy((ram, 0xd20e44, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4) | inferred |
| 28 | 0x61f4c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 29 | 0x61f4c4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 30 | 0x61f4c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6b, 4) | inferred |
| 31 | 0x61f4c4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 32 | 0x61f4c4 | (unique, 0x10000149, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x10000149, 8) | (ram, 0x9d2520, 8) | inferred |
| 33 | 0x61f4d0 | (ram, 0xd20e04, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e04, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x61f4d4 | branch((ram, 0x61f6dc, 1)) |  | (ram, 0x61f6dc, 1) | inferred |
| 35 | 0x61f4e0 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 36 | 0x61f4e0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x89, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x89, 4) | inferred |
| 37 | 0x61f4e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89, 4) | inferred |
| 38 | 0x61f4e0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x89, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x89, 4) | inferred |
| 39 | 0x61f4e0 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x89, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x89, 4) | inferred |
| 40 | 0x61f4e0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x89, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x89, 4) | inferred |
| 41 | 0x61f4e0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x89, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x89, 4) | inferred |
| 42 | 0x61f4e0 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x89, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x89, 4) | inferred |
| 43 | 0x61f4e0 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x89, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x89, 4) | inferred |
| 44 | 0x61f4e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 45 | 0x61f4e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 46 | 0x61f4e8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 47 | 0x61f4e8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x8c, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x8c, 4) | inferred |
| 48 | 0x61f4e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c, 4) | inferred |
| 49 | 0x61f4e8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x8c, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x8c, 4) | inferred |
| 50 | 0x61f4e8 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x8c, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x61f4e8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x8c, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x61f4e8 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x8c, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x61f4e8 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x8c, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x8c, 4) | inferred |
| 54 | 0x61f4e8 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x8c, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x8c, 4) | inferred |
| 55 | 0x61f4e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8c, 4) | inferred |
| 56 | 0x61f4e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x61f4ec | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 58 | 0x61f4f0 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 59 | 0x61f4f0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000151, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000151, 16) | inferred |
| 60 | 0x61f4f0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x94, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x94, 4) | inferred |
| 61 | 0x61f4f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94, 4) | inferred |
| 62 | 0x61f4f0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x94, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x94, 4) | inferred |
| 63 | 0x61f4f0 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x94, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x94, 4) | inferred |
| 64 | 0x61f4f0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x94, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x94, 4) | inferred |
| 65 | 0x61f4f0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x94, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x94, 4) | inferred |
| 66 | 0x61f4f0 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x94, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x94, 4) | inferred |
| 67 | 0x61f4f0 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x94, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x94, 4) | inferred |
| 68 | 0x61f4f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 69 | 0x61f4f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 70 | 0x61f4f0 | (unique, 0x10000151, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000151, 16) | (register, 0x5000, 16) | inferred |
| 71 | 0x61f4f8 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 72 | 0x61f4f8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x97, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x97, 4) | inferred |
| 73 | 0x61f4f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 74 | 0x61f4f8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x97, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x97, 4) | inferred |
| 75 | 0x61f4f8 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x97, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x97, 4) | inferred |
| 76 | 0x61f4f8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x97, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x97, 4) | inferred |
| 77 | 0x61f4f8 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x97, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x97, 4) | inferred |
| 78 | 0x61f4f8 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x97, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x97, 4) | inferred |
| 79 | 0x61f4f8 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x97, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x97, 4) | inferred |
| 80 | 0x61f4f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x97, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x97, 4) | inferred |
| 81 | 0x61f4f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x97, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x97, 4) | inferred |
| 82 | 0x61f500 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 83 | 0x61f500 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x9c, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x9c, 4) | inferred |
| 84 | 0x61f500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 85 | 0x61f500 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x9c, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x9c, 4) | inferred |
| 86 | 0x61f500 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x9c, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x9c, 4) | inferred |
| 87 | 0x61f500 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x9c, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x9c, 4) | inferred |
| 88 | 0x61f500 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x9c, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x9c, 4) | inferred |
| 89 | 0x61f500 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x9c, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x9c, 4) | inferred |
| 90 | 0x61f500 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x9c, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x9c, 4) | inferred |
| 91 | 0x61f500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 92 | 0x61f500 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9c, 4) | inferred |
| 93 | 0x61f520 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 94 | 0x61f524 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 95 | 0x61f528 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa66666, 4) | inferred |
| 96 | 0x61f528 | (register, 0x5000, 16) = int_zext((unique, 0x10000161, 4)) | (register, 0x5000, 16) | (unique, 0x10000161, 4) | inferred |
| 97 | 0x61f528 | (unique, 0x10000161, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000161, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x61f52c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 99 | 0x61f52c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000165, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000165, 16) | inferred |
| 100 | 0x61f52c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0xc4, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0xc4, 4) | inferred |
| 101 | 0x61f52c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 102 | 0x61f52c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xc4, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xc4, 4) | inferred |
| 103 | 0x61f52c | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0xc4, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0xc4, 4) | inferred |
| 104 | 0x61f52c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xc4, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xc4, 4) | inferred |
| 105 | 0x61f52c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0xc4, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0xc4, 4) | inferred |
| 106 | 0x61f52c | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0xc4, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0xc4, 4) | inferred |
| 107 | 0x61f52c | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0xc4, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0xc4, 4) | inferred |
| 108 | 0x61f52c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc4, 4) | inferred |
| 109 | 0x61f52c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc4, 4) | inferred |
| 110 | 0x61f52c | (unique, 0x10000165, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000165, 16) | (register, 0x5000, 16) | inferred |
| 111 | 0x61f544 | (unique, 0x78c00, 4) = (ram, 0xd9b328, 4) + (const, 0xffffffec, 4) | (unique, 0x78c00, 4) | (ram, 0xd9b328, 4), (const, 0xffffffec, 4) | exact |
| 112 | 0x61f54c | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 113 | 0x61f554 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0xd20e24, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0xd20e24, 4) | inferred |
| 114 | 0x61f558 | if ((register, 0x100, 1)) goto (ram, 0x61f5a0, 1) |  | (ram, 0x61f5a0, 1), (register, 0x100, 1) | inferred |
| 115 | 0x61f578 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 116 | 0x61f580 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 117 | 0x61f584 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x61f588 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000179, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000179, 4) | inferred |
| 119 | 0x61f588 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 120 | 0x61f588 | (unique, 0x10000179, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000179, 4) | (register, 0x4050, 4) | inferred |
| 121 | 0x61f590 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 122 | 0x61f590 | (register, 0x5000, 4) = float_add((ram, 0xd20e24, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xd20e24, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x61f598 | (ram, 0xd20e44, 4) = copy((const, 0x437f0000, 4)) | (ram, 0xd20e44, 4) | (const, 0x437f0000, 4) | inferred |
| 124 | 0x61f59c | branch((ram, 0x61f62c, 1)) |  | (ram, 0x61f62c, 1) | inferred |
| 125 | 0x61f5ac | (register, 0x5020, 4) = float_add((ram, 0xcdc580, 4), (ram, 0xd20e04, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (ram, 0xd20e04, 4) | inferred |
| 126 | 0x61f5b4 | (register, 0x100, 1) = float_lessequal((const, 0x42f00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42f00000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x61f5b8 | if ((register, 0x100, 1)) goto (ram, 0x61f5d4, 1) |  | (ram, 0x61f5d4, 1), (register, 0x100, 1) | inferred |
| 128 | 0x61f5ec | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 129 | 0x61f5f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 130 | 0x61f5fc | (ram, 0xd20e04, 4) = copy((const, 0x42f00000, 4)) | (ram, 0xd20e04, 4) | (const, 0x42f00000, 4) | inferred |
| 131 | 0x61f600 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x61f604 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000175, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000175, 4) | inferred |
| 133 | 0x61f604 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 134 | 0x61f604 | (unique, 0x10000175, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000175, 4) | (register, 0x4040, 4) | inferred |
| 135 | 0x61f608 | (register, 0x5000, 4) = float_sub((ram, 0xd20e44, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd20e44, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x61f614 | if ((unique, 0x10000144, 1)) goto (ram, 0x61f62c, 1) |  | (ram, 0x61f62c, 1), (unique, 0x10000144, 1) | inferred |
| 137 | 0x61f614 | (unique, 0x10000144, 1) = float_lessequal((unique, 0x10000140, 4), (const, 0x0, 4)) | (unique, 0x10000144, 1) | (unique, 0x10000140, 4), (const, 0x0, 4) | inferred |
| 138 | 0x61f614 | (unique, 0x10000140, 4) = phi((register, 0x5000, 4), (ram, 0xd20e44, 4)) | (unique, 0x10000140, 4) | (register, 0x5000, 4), (ram, 0xd20e44, 4) | inferred |
| 139 | 0x61f614 | (unique, 0x10000145, 4) = phi((ram, 0xd20e04, 4), (register, 0x5020, 4)) | (unique, 0x10000145, 4) | (ram, 0xd20e04, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x61f620 | (ram, 0xd1fe80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fe80, 2) | (const, 0x0, 2) | inferred |
| 141 | 0x61f624 | (ram, 0xd20e04, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e04, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x61f628 | (ram, 0xd20e44, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e44, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x61f62c | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 144 | 0x61f62c | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (unique, 0x10000145, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (unique, 0x10000145, 4) | inferred |
| 145 | 0x61f62c | (ram, 0xd20e24, 4) = phi((register, 0x5000, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4)) | (ram, 0xd20e24, 4) | (register, 0x5000, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4) | inferred |
| 146 | 0x61f62c | (ram, 0xd20e44, 4) = phi((ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (unique, 0x10000140, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (unique, 0x10000140, 4) | inferred |
| 147 | 0x61f630 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 148 | 0x61f630 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x123, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x123, 4) | inferred |
| 149 | 0x61f630 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x123, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x123, 4) | inferred |
| 150 | 0x61f630 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x123, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x123, 4) | inferred |
| 151 | 0x61f630 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x123, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x123, 4) | inferred |
| 152 | 0x61f630 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x123, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x123, 4) | inferred |
| 153 | 0x61f630 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x123, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x123, 4) | inferred |
| 154 | 0x61f630 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x123, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x123, 4) | inferred |
| 155 | 0x61f630 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x123, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x123, 4) | inferred |
| 156 | 0x61f630 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x123, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x123, 4) | inferred |
| 157 | 0x61f630 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x123, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x123, 4) | inferred |
| 158 | 0x61f63c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 159 | 0x61f650 | (register, 0x4020, 4) = trunc((ram, 0xd20e44, 4)) | (register, 0x4020, 4) | (ram, 0xd20e44, 4) | inferred |
| 160 | 0x61f654 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 161 | 0x61f654 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 162 | 0x61f654 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x13d, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x13d, 4) | inferred |
| 163 | 0x61f654 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 164 | 0x61f654 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x13d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x13d, 4) | inferred |
| 165 | 0x61f654 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x13d, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x13d, 4) | inferred |
| 166 | 0x61f654 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x13d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x13d, 4) | inferred |
| 167 | 0x61f654 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x13d, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x13d, 4) | inferred |
| 168 | 0x61f654 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x13d, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x13d, 4) | inferred |
| 169 | 0x61f654 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x13d, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x13d, 4) | inferred |
| 170 | 0x61f654 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13d, 4) | inferred |
| 171 | 0x61f654 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13d, 4) | inferred |
| 172 | 0x61f658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 173 | 0x61f65c | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 174 | 0x61f65c | (unique, 0x1000017d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000017d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 175 | 0x61f65c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x146, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x146, 4) | inferred |
| 176 | 0x61f65c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 177 | 0x61f65c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x146, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x146, 4) | inferred |
| 178 | 0x61f65c | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x146, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x146, 4) | inferred |
| 179 | 0x61f65c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x146, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x146, 4) | inferred |
| 180 | 0x61f65c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x146, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x146, 4) | inferred |
| 181 | 0x61f65c | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x146, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x146, 4) | inferred |
| 182 | 0x61f65c | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x146, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x146, 4) | inferred |
| 183 | 0x61f65c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x146, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x146, 4) | inferred |
| 184 | 0x61f65c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x146, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x146, 4) | inferred |
| 185 | 0x61f65c | (register, 0x4000, 4) = cast((unique, 0x1000017d, 4)) | (register, 0x4000, 4) | (unique, 0x1000017d, 4) | inferred |
| 186 | 0x61f670 | (register, 0x4010, 4) = trunc((ram, 0xd20e44, 4)) | (register, 0x4010, 4) | (ram, 0xd20e44, 4) | inferred |
| 187 | 0x61f678 | (ram, 0x32e7c0, 8)((unique, 0x10000118, 8), (const, 0x7, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x10000118, 8), (const, 0x7, 1), (regi... | inferred |
| 188 | 0x61f678 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 189 | 0x61f678 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x15d, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x15d, 4) | inferred |
| 190 | 0x61f678 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15d, 4) | inferred |
| 191 | 0x61f678 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x15d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x15d, 4) | inferred |
| 192 | 0x61f678 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x15d, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x15d, 4) | inferred |
| 193 | 0x61f678 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x15d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x15d, 4) | inferred |
| 194 | 0x61f678 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x15d, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x15d, 4) | inferred |
| 195 | 0x61f678 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x15d, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x15d, 4) | inferred |
| 196 | 0x61f678 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x15d, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x15d, 4) | inferred |
| 197 | 0x61f678 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15d, 4) | inferred |
| 198 | 0x61f678 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15d, 4) | inferred |
| 199 | 0x61f678 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 200 | 0x61f67c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 201 | 0x61f680 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x61f680 | (unique, 0x10000181, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000181, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 203 | 0x61f680 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x166, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x166, 4) | inferred |
| 204 | 0x61f680 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x166, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x166, 4) | inferred |
| 205 | 0x61f680 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x166, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x166, 4) | inferred |
| 206 | 0x61f680 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x166, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x166, 4) | inferred |
| 207 | 0x61f680 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x166, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x166, 4) | inferred |
| 208 | 0x61f680 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x166, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x166, 4) | inferred |
| 209 | 0x61f680 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x166, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x166, 4) | inferred |
| 210 | 0x61f680 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x166, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x166, 4) | inferred |
| 211 | 0x61f680 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x166, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x166, 4) | inferred |
| 212 | 0x61f680 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x166, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x166, 4) | inferred |
| 213 | 0x61f680 | (register, 0x4000, 4) = cast((unique, 0x10000181, 4)) | (register, 0x4000, 4) | (unique, 0x10000181, 4) | inferred |
| 214 | 0x61f698 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 215 | 0x61f6a4 | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (const, 0xc4200000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xc4200000, 4) | inferred |
| 216 | 0x61f6ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41a00000, 4) | inferred |
| 217 | 0x61f6ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x61f6b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x80000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x80000000, 4) | inferred |
| 219 | 0x61f6b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x61f6bc | (unique, 0x10000185, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000185, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x61f6bc | (register, 0x5000, 4) = cast((unique, 0x10000185, 4)) | (register, 0x5000, 4) | (unique, 0x10000185, 4) | inferred |
| 222 | 0x61f6c0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 223 | 0x61f6c4 | (register, 0x5040, 4) = float_div((register, 0x5020, 4), (const, 0xc3e00000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc3e00000, 4) | inferred |
| 224 | 0x61f6c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42e60000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42e60000, 4) | inferred |
| 225 | 0x61f6c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x61f6d0 | (ram, 0x31ebf0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000189, 8)) |  | (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 227 | 0x61f6d0 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x1b7, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x1b7, 4) | inferred |
| 228 | 0x61f6d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 229 | 0x61f6d0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1b7, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1b7, 4) | inferred |
| 230 | 0x61f6d0 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x1b7, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x1b7, 4) | inferred |
| 231 | 0x61f6d0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1b7, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1b7, 4) | inferred |
| 232 | 0x61f6d0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x1b7, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x1b7, 4) | inferred |
| 233 | 0x61f6d0 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x1b7, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x1b7, 4) | inferred |
| 234 | 0x61f6d0 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x1b7, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x1b7, 4) | inferred |
| 235 | 0x61f6d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b7, 4) | inferred |
| 236 | 0x61f6d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b7, 4) | inferred |
| 237 | 0x61f6d0 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 238 | 0x61f6d0 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 239 | 0x61f6d0 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 4)) | (unique, 0x10000189, 8) | (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 240 | 0x61f6d8 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 241 | 0x61f6d8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x1bb, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x1bb, 4) | inferred |
| 242 | 0x61f6d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bb, 4) | inferred |
| 243 | 0x61f6d8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1bb, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1bb, 4) | inferred |
| 244 | 0x61f6d8 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x1bb, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x1bb, 4) | inferred |
| 245 | 0x61f6d8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x1bb, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x1bb, 4) | inferred |
| 246 | 0x61f6d8 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x1bb, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x1bb, 4) | inferred |
| 247 | 0x61f6d8 | (ram, 0xd20e24, 4) = indirect((ram, 0xd20e24, 4), (const, 0x1bb, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (const, 0x1bb, 4) | inferred |
| 248 | 0x61f6d8 | (ram, 0xd20e44, 4) = indirect((ram, 0xd20e44, 4), (const, 0x1bb, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (const, 0x1bb, 4) | inferred |
| 249 | 0x61f6d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 250 | 0x61f6d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bb, 4) | inferred |
| 251 | 0x61f6dc | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 252 | 0x61f6dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 253 | 0x61f6dc | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 254 | 0x61f6dc | (ram, 0xd20d84, 4) = phi((ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | inferred |
| 255 | 0x61f6dc | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 256 | 0x61f6dc | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 257 | 0x61f6dc | (ram, 0xd20e24, 4) = phi((ram, 0xd20e24, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4), (ram, 0xd20e24, 4), (ram, 0xd20e24, 4) | inferred |
| 258 | 0x61f6dc | (ram, 0xd20e44, 4) = phi((ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (ram, 0xd20e44, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4), (ram, 0xd20e44, 4), (ram, 0xd20e44, 4) | inferred |
| 259 | 0x61f6dc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 260 | 0x61f6dc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 261 | 0x61f6ec | return  |  | (const, 0x0, 8) | inferred |
| 262 | 0x61f6ec | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 263 | 0x61f6ec | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 264 | 0x61f6ec | (ram, 0xd1fe80, 2) = copy((ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2) | inferred |
| 265 | 0x61f6ec | (ram, 0xd20d84, 4) = copy((ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4) | inferred |
| 266 | 0x61f6ec | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 267 | 0x61f6ec | (ram, 0xd20e04, 4) = copy((ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4) | inferred |
| 268 | 0x61f6ec | (ram, 0xd20e24, 4) = copy((ram, 0xd20e24, 4)) | (ram, 0xd20e24, 4) | (ram, 0xd20e24, 4) | inferred |
| 269 | 0x61f6ec | (ram, 0xd20e44, 4) = copy((ram, 0xd20e44, 4)) | (ram, 0xd20e44, 4) | (ram, 0xd20e44, 4) | inferred |
| 270 | 0x61f6ec | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 271 | 0x61f6ec | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x61f438\n0x61f458"]
    BB1["Block 1\n0x61f4c8\n0x61f4d4"]
    BB2["Block 2\n0x61f45c\n0x61f46c"]
    BB3["Block 3\n0x61f470\n0x61f4ac"]
    BB4["Block 4\n0x61f4b0\n0x61f4c4"]
    BB5["Block 5\n0x61f4d8\n0x61f558"]
    BB6["Block 6\n0x61f5a0\n0x61f5b8"]
    BB7["Block 7\n0x61f5d4\n0x61f614"]
    BB8["Block 8\n0x61f614\n0x61f614"]
    BB9["Block 9\n0x61f618\n0x61f628"]
    BB10["Block 10\n0x61f55c\n0x61f59c"]
    BB11["Block 11\n0x61f62c\n0x61f6d8"]
    BB12["Block 12\n0x61f6dc\n0x61f6ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f438 | 0x61f458 | 0 | 2 |
| 1 | 0x61f4c8 | 0x61f4d4 | 1 | 1 |
| 2 | 0x61f45c | 0x61f46c | 1 | 2 |
| 3 | 0x61f470 | 0x61f4ac | 1 | 2 |
| 4 | 0x61f4b0 | 0x61f4c4 | 1 | 0 |
| 5 | 0x61f4d8 | 0x61f558 | 1 | 2 |
| 6 | 0x61f5a0 | 0x61f5b8 | 1 | 2 |
| 7 | 0x61f5d4 | 0x61f614 | 1 | 1 |
| 8 | 0x61f614 | 0x61f614 | 2 | 2 |
| 9 | 0x61f618 | 0x61f628 | 1 | 1 |
| 10 | 0x61f55c | 0x61f59c | 1 | 1 |
| 11 | 0x61f62c | 0x61f6d8 | 3 | 1 |
| 12 | 0x61f6dc | 0x61f6ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x61f438\n0x61f45b"]
    BB1["Block 1\n0x61f45c\n0x61f46f"]
    BB2["Block 2\n0x61f470\n0x61f4af"]
    BB3["Block 3\n0x61f4b0\n0x61f4c7"]
    BB4["Block 4\n0x61f4c8\n0x61f4d7"]
    BB5["Block 5\n0x61f4d8\n0x61f55b"]
    BB6["Block 6\n0x61f55c\n0x61f59f"]
    BB7["Block 7\n0x61f5a0\n0x61f5bb"]
    BB8["Block 8\n0x61f5bc\n0x61f5cf"]
    BB9["Block 9\n0x61f5d0\n0x61f5d3"]
    BB10["Block 10\n0x61f5d4\n0x61f617"]
    BB11["Block 11\n0x61f618\n0x61f62b"]
    BB12["Block 12\n0x61f62c\n0x61f6db"]
    BB13["Block 13\n0x61f6dc\n0x61f6ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61f438 | 0x61f45b | 9 |
| 1 | 0x61f45c | 0x61f46f | 5 |
| 2 | 0x61f470 | 0x61f4af | 16 |
| 3 | 0x61f4b0 | 0x61f4c7 | 6 |
| 4 | 0x61f4c8 | 0x61f4d7 | 4 |
| 5 | 0x61f4d8 | 0x61f55b | 33 |
| 6 | 0x61f55c | 0x61f59f | 17 |
| 7 | 0x61f5a0 | 0x61f5bb | 7 |
| 8 | 0x61f5bc | 0x61f5cf | 5 |
| 9 | 0x61f5d0 | 0x61f5d3 | 1 |
| 10 | 0x61f5d4 | 0x61f617 | 17 |
| 11 | 0x61f618 | 0x61f62b | 5 |
| 12 | 0x61f62c | 0x61f6db | 44 |
| 13 | 0x61f6dc | 0x61f6ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 5 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320a40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ebf0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawMissionTitle["DrawMissionTitle"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawMissionTitle
    ClearQueue_callee["ClearQueue"]
    DrawMissionTitle -->|"call"| ClearQueue_callee
    SetBackground_callee["SetBackground"]
    DrawMissionTitle -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    DrawMissionTitle -->|"call"| SetProportional_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawMissionTitle -->|"call"| SetRightJustifyWrap_callee
    SetOrientation_callee["SetOrientation"]
    DrawMissionTitle -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawMissionTitle -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DrawMissionTitle -->|"call"| SetScale_callee
    SetEdge_callee["SetEdge"]
    DrawMissionTitle -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawMissionTitle -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawMissionTitle -->|"call"| SetDropColor_callee
    GetRGB_callee["GetRGB"]
    DrawMissionTitle -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawMissionTitle -->|"call"| SetColor_callee
    None_callee[""]
    DrawMissionTitle -->|"call"| None_callee
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    DrawMissionTitle -->|"call"| PrintStringFromBottom_callee
    SetEdge_callee["SetEdge"]
    DrawMissionTitle -->|"call"| SetEdge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearQueue` | `CWidgetHelpText` | `0x320a40` | `0x61f4c4` | No | Yes | ClearQueue |
| `SetBackground` | `CFont` | `0x31f520` | `0x61f4e0` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61f4e8` | No | Yes | SetProportional |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x61f4f0` | No | Yes | SetRightJustifyWrap |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61f4f8` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61f500` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x61f52c` | No | Yes | SetScale |
| `SetEdge` | `CFont` | `0x319c70` | `0x61f630` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61f654` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61f65c` | No | Yes | SetDropColor |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x61f678` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x61f680` | No | Yes | SetColor |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61f6bc` | No | No |  |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` | `0x61f6d0` | No | Yes | PrintStringFromBottom |
| `SetEdge` | `CFont` | `0x319c70` | `0x61f6d8` | No | Yes | SetEdge |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1a0` | — | — | INDIRECTION | No | Yes |
| `0x8d6d28` | — | — | DATA | No | Yes |
| `0x61fba8` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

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

