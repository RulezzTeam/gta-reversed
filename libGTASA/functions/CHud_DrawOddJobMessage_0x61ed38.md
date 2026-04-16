# Function: `DrawOddJobMessage`

> **Qualified Name:** `CHud::DrawOddJobMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ed38` |
| **Signature** | `void DrawOddJobMessage(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 448 |
| **Body Range** | `0x61ed38` .. `0x61f437` |

## Function Metadata

**Comment:**

hud.cpp:2007
DWARF DIE: b0a5b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ed38
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawOddJobMessage(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: PrintStringFromBottom @ 0x31ebf0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: int | int
 */

/* hud.cpp:2007
   DWARF DIE: b0a5b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawOddJobMessage(Bool8 bBeforeFade)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1[8] auStack_80 [8];
  CRGBA aCStack_78 [2];
  undefined1[8] auStack_70 [8];
  CRGBA aCStack_68 [2];
  undefined1[8] auStack_60 [8];
  CRGBA aCStack_58 [2];
  undefined1[8] auStack_50 [8];
  CRGBA aCStack_48 [4];
  CRGBA aCStack_38 [2];
  
  if (((CTheScripts::bDrawOddJobTitleBeforeFade == bBeforeFade) && (m_BigMessage[1][0] == 0)) &&
     (m_BigMessage[4][0] != 0)) {
    CFont::SetBackground('\0','\0');
    CFont::SetJustify('\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.35)));
    CFont::SetOrientation('\0');
    CFont::SetProportional('\x01');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 350.0)));
    CFont::SetFontStyle('\x02');
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
    CFont::SetDropColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x28));
    CHudColours::GetRGBA(&HudColour,'\a');
    CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x30));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintStringFromBottom
              ((float)(iVar1 >> 1),((float)RsGlobal.screenHeight / 448.0) * 140.0,m_BigMessage[4]);
  }
  if (bBeforeFade == '\0') {
    return;
  }
  if (m_BigMessage[6][0] != 0) {
    CFont::SetBackground('\0','\0');
    CFont::SetJustify('\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.8)));
    CFont::SetOrientation('\0');
    CFont::SetProportional('\x01');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 500.0)));
    CFont::SetFontStyle('\x03');
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_48,0));
    CHudColours::GetRGBA(&HudColour,'\x03');
    CFont::SetColor((RwRGBA)SUB84(auStack_50,0));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)(iVar1 >> 1),((float)RsGlobal.screenHeight / 448.0) * 60.0,
                       m_BigMessage[6]);
  }
  if (m_BigMessage[7][0] != 0) {
    CFont::SetBackground('\0','\0');
    CFont::SetJustify('\x01');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.8)));
    CFont::SetOrientation('\0');
    CFont::SetProportional('\x01');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 500.0)));
    CFont::SetFontStyle('\x03');
    CFont::SetEdge('\0');
    CRGBA::CRGBA(aCStack_58,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_58,0));
    CHudColours::GetRGBA(&HudColour,'\x03');
    CFont::SetColor((RwRGBA)SUB84(auStack_60,0));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    fVar3 = (float)RsGlobal.screenHeight * 0.025;
    fVar2 = (float)RsGlobal.screenHeight * 0.0;
    if (fVar3 <= fVar2) {
      fVar3 = fVar2;
    }
    CFont::PrintString((float)(iVar1 >> 1),fVar3,m_BigMessage[7]);
  }
  if (m_BigMessage[3][0] != 0) {
    CFont::SetBackground('\0','\0');
    CFont::SetJustify('\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.35)));
    CFont::SetOrientation('\0');
    CFont::SetProportional('\x01');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 500.0)));
    CFont::SetFontStyle('\x02');
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_68,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_68,0));
    CHudColours::GetRGBA(&HudColour,'\a');
    CFont::SetColor((RwRGBA)SUB84(auStack_70,0));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)(iVar1 >> 1),((float)RsGlobal.screenHeight / 448.0) * 155.0,
                       m_BigMessage[3]);
  }
  if (0.0 < OddJob2OffTimer) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    OddJob2OffTimer = OddJob2OffTimer - (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  if (m_BigMessage[5][0] == 0) {
    return;
  }
  if (0.0 < OddJob2OffTimer) {
    return;
  }
  switch(OddJob2On) {
  case 0:
    OddJob2On = 1;
    OddJob2XOffset = 380.0;
    if (m_BigMessage[1][0] != 0) {
      OddJob2On = 1;
      OddJob2XOffset = 380.0;
      return;
    }
    goto LAB_0061f334;
  case 1:
    if (OddJob2XOffset <= 2.0) {
      OddJob2On = 2;
      OddJob2Timer = 0;
      break;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: float MoveAmount@[???] */
    fVar3 = (float)NEON_fminnm(OddJob2XOffset / 6.0,0x42200000);
    OddJob2XOffset = OddJob2XOffset - fVar3;
    goto joined_r0x0061f310;
  case 2:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    iVar1 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) + (uint)(ushort)OddJob2Timer;
    OddJob2Timer = (Int16)iVar1;
    if (0x5dc0000 < iVar1 * 0x10000) {
      OddJob2On = 3;
      goto joined_r0x0061f310;
    }
    break;
  case 3:
                    /* Begin: lexical_block_4
                       Unresolved local var: float MoveAmount@[???] */
    fVar3 = OddJob2XOffset / 5.0;
    if (fVar3 <= 30.0) {
      fVar3 = 30.0;
    }
    OddJob2XOffset = OddJob2XOffset - fVar3;
    if (OddJob2XOffset < -380.0) {
      OddJob2On = 0;
      OddJob2OffTimer = 5000.0;
      goto joined_r0x0061f310;
    }
  }
joined_r0x0061f310:
  if (m_BigMessage[1][0] == 0) {
LAB_0061f334:
    CFont::SetBackground('\0','\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.35)));
    CFont::SetOrientation('\0');
    CFont::SetProportional('\x01');
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 500.0)));
    CFont::SetFontStyle('\x02');
    CFont::SetEdge('\x02');
    CRGBA::CRGBA(aCStack_78,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_78,0));
    CHudColours::GetRGBA(&HudColour,'\x05');
    CFont::SetColor((RwRGBA)SUB84(auStack_80,0));
    iVar1 = RsGlobal.screenWidth;
    if (RsGlobal.screenWidth < 0) {
      iVar1 = RsGlobal.screenWidth + 1;
    }
    CFont::PrintString((float)(iVar1 >> 1),((float)RsGlobal.screenHeight / 448.0) * 217.0,
                       m_BigMessage[5]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ed38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61ed4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61ed60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c2, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 3 | `0x61ed64` | **CBRANCH** | `` | `(ram, 0x61ee74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61ed74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fe80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x61ed74` | **CBRANCH** | `` | `(ram, 0x61ee74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61ed7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20180, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x61ed7c` | **CBRANCH** | `` | `(ram, 0x61ee74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61ed88` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 9 | `0x61ed88` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61ed88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61ed88` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61ed88` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61ed88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61ed88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61ed90` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x61ed90` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61ed90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61ed90` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61ed90` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61ed90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61ed90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61edb0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 39 | `0x61edb4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 40 | `0x61edb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 41 | `0x61edb8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004ef, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x61edb8` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 43 | `0x61edbc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 44 | `0x61edbc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100004f3, 16)` | P-code operation |
| 45 | `0x61edbc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61edbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61edbc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61edbc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61edbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61edbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x61edbc` | **CAST** | `(unique, 0x100004f3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 60 | `0x61edc4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 61 | `0x61edc4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61edc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61edc4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61edc4` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61edc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61edc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61edcc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 76 | `0x61edcc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61edcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x61edcc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61edcc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61edcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61edcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61ede4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 91 | `0x61ede8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 92 | `0x61edec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43af0000, 4)` | Floating-point multiplication |
| 93 | `0x61edec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000503, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x61edec` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 95 | `0x61edf0` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 96 | `0x61edf0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000507, 16)` | P-code operation |
| 97 | `0x61edf0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61edf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61edf0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61edf0` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61edf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61edf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61edf0` | **CAST** | `(unique, 0x10000507, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 112 | `0x61edf8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 113 | `0x61edf8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61edf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61edf8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61edf8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61edf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61edf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61ee00` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 128 | `0x61ee00` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61ee00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61ee00` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61ee00` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61ee00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61ee00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61ee04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x61ee18` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 144 | `0x61ee18` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61ee18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61ee18` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61ee18` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61ee18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61ee18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61ee1c` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000274, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 159 | `0x61ee20` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000517, 4)` | Direct function call |
| 160 | `0x61ee20` | **SUBPIECE** | `(unique, 0x10000274, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x61ee20` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61ee20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61ee20` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61ee20` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61ee20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61ee20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61ee20` | **CAST** | `(unique, 0x10000517, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 176 | `0x61ee34` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100003ed, 8), (const, 0x7, 1)` | Direct function call |
| 177 | `0x61ee34` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61ee34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61ee34` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61ee34` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61ee34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61ee34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61ee34` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x61ee38` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000274, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 193 | `0x61ee3c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x1000051b, 4)` | Direct function call |
| 194 | `0x61ee3c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61ee3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61ee3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61ee3c` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 209 | `0x61ee50` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 210 | `0x61ee54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 211 | `0x61ee58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 212 | `0x61ee58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x61ee58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004e3, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x61ee58` | **COPY** | `(unique, 0x100004e3, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 215 | `0x61ee5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 216 | `0x61ee60` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 217 | `0x61ee64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| 218 | `0x61ee68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 219 | `0x61ee70` | **CALL** | `` | `(ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 220 | `0x61ee70` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61ee70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61ee70` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61ee70` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61ee70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61ee70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61ee70` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x61ee70` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x61ee70` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x61ee74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x61ee78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x61ee78` | **CBRANCH** | `` | `(ram, 0x61f420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x61ee88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20380, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 254 | `0x61ee88` | **CBRANCH** | `` | `(ram, 0x61ef80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x61ee94` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 256 | `0x61ee94` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61ee94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61ee94` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x61ee94` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x61ee94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x61ee94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x61ee9c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 271 | `0x61ee9c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x61ee9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61ee9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61eebc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 286 | `0x61eec0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 287 | `0x61eec4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 288 | `0x61eec4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000527, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x61eec4` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 290 | `0x61eec8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 291 | `0x61eec8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000052b, 16)` | P-code operation |
| 292 | `0x61eec8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61eec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61eec8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61eec8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61eec8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x61eec8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x61eec8` | **CAST** | `(unique, 0x1000052b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 307 | `0x61eed0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 308 | `0x61eed0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x61eed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x61eed0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61eed0` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61eed0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61eed0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61eed8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 323 | `0x61eed8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61eed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61eed8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61eed8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61eed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61eed8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61eef0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 338 | `0x61eef4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 339 | `0x61eef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 340 | `0x61eef8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000053b, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x61eef8` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 342 | `0x61eefc` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 343 | `0x61eefc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000053f, 16)` | P-code operation |
| 344 | `0x61eefc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61eefc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61eefc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61eefc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61eefc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61eefc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61eefc` | **CAST** | `(unique, 0x1000053f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 359 | `0x61ef04` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 360 | `0x61ef04` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61ef04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x61ef04` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61ef04` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61ef04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61ef04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61ef0c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 375 | `0x61ef0c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61ef0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x61ef0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61ef10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x61ef24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 391 | `0x61ef24` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61ef24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61ef24` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61ef24` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61ef24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61ef24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61ef28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x61ef2c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 407 | `0x61ef2c` | **SUBPIECE** | `(unique, 0x1000054f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x61ef2c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61ef2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61ef2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61ef2c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| 423 | `0x61ef40` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100003f5, 8), (const, 0x3, 1)` | Direct function call |
| 424 | `0x61ef40` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61ef40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61ef40` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61ef40` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61ef40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61ef40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61ef40` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x61ef44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x61ef48` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 441 | `0x61ef48` | **SUBPIECE** | `(unique, 0x10000553, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x61ef48` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61ef48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61ef48` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61ef48` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61ef48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61ef48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61ef48` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| 457 | `0x61ef5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 458 | `0x61ef60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 459 | `0x61ef64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 460 | `0x61ef64` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 461 | `0x61ef64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004df, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x61ef64` | **COPY** | `(unique, 0x100004df, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 463 | `0x61ef68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 464 | `0x61ef6c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 465 | `0x61ef70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 466 | `0x61ef74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 467 | `0x61ef7c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 468 | `0x61ef7c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61ef7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61ef7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61ef7c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x61ef7c` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x61ef7c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (ram, 0xd20380, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (ram, 0xd20480, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (ram, 0xd20e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x61ef80` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x61ef84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20480, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 500 | `0x61ef84` | **CBRANCH** | `` | `(ram, 0x61f084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 501 | `0x61ef90` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 502 | `0x61ef90` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61ef90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61ef90` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x61ef90` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61ef90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x61ef90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x61ef98` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x1, 1)` | Direct function call |
| 517 | `0x61ef98` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x61ef98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x61ef98` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61ef98` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x61ef98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x61ef98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x61efb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 532 | `0x61efbc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 533 | `0x61efc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 534 | `0x61efc0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000055f, 4)` | Zero-extend integer to a larger bit-width |
| 535 | `0x61efc0` | **CAST** | `(unique, 0x1000055f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 536 | `0x61efc4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 537 | `0x61efc4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000563, 16)` | P-code operation |
| 538 | `0x61efc4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x61efc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61efc4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61efc4` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61efc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x61efc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61efc4` | **CAST** | `(unique, 0x10000563, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 553 | `0x61efcc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 554 | `0x61efcc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61efcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61efcc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x61efcc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x61efcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x61efcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61efd4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 569 | `0x61efd4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x61efd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x61efd4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x61efd4` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x61efd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x61efd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61efec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 584 | `0x61eff0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 585 | `0x61eff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 586 | `0x61eff4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000573, 4)` | Zero-extend integer to a larger bit-width |
| 587 | `0x61eff4` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 588 | `0x61eff8` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 589 | `0x61eff8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000577, 16)` | P-code operation |
| 590 | `0x61eff8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x61eff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x61eff8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61eff8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x61eff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x61eff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x61eff8` | **CAST** | `(unique, 0x10000577, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 605 | `0x61f000` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 606 | `0x61f000` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x61f000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x61f000` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x61f000` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x61f000` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x61f000` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x61f000` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x61f000` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x61f000` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x61f000` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x61f000` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x61f000` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x61f000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x61f000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x61f008` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 621 | `0x61f008` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x61f008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x61f008` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x61f008` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x61f008` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x61f008` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x61f008` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x61f008` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x61f008` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x61f008` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x61f008` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x61f008` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x61f008` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x61f008` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x61f00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x61f020` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 637 | `0x61f020` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x61f020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x61f020` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x61f020` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x61f020` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x61f020` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x61f020` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x61f020` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x61f020` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x61f020` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x61f020` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x61f020` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x61f020` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x61f020` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x61f024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x61f028` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 653 | `0x61f028` | **SUBPIECE** | `(unique, 0x10000587, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x61f028` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x61f028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x61f028` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x61f028` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x61f028` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x61f028` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x61f028` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x61f028` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x61f028` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x61f028` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x61f028` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x61f028` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x61f028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x61f028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x61f028` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| 669 | `0x61f03c` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100003fd, 8), (const, 0x3, 1)` | Direct function call |
| 670 | `0x61f03c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x61f03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x61f03c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x61f03c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x61f03c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x61f03c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x61f03c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x61f040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x61f044` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 687 | `0x61f044` | **SUBPIECE** | `(unique, 0x1000058b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x61f044` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x61f044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x61f044` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x61f044` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x61f044` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x61f044` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x61f044` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x61f044` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x61f044` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x61f044` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x61f044` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x61f044` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x61f044` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x61f044` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x61f044` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| 703 | `0x61f058` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 704 | `0x61f060` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 705 | `0x61f064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 706 | `0x61f064` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 707 | `0x61f064` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004db, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x61f064` | **COPY** | `(unique, 0x100004db, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 709 | `0x61f068` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| 710 | `0x61f06c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 711 | `0x61f070` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 712 | `0x61f074` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 713 | `0x61f074` | **CBRANCH** | `` | `(ram, 0x61f078, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 714 | `0x61f074` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 715 | `0x61f074` | **COPY** | `(unique, 0x100004eb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 716 | `0x61f078` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 717 | `0x61f078` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x61f080` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 719 | `0x61f080` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x61f080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x61f080` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x61f080` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x61f080` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x61f080` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x61f080` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x61f080` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x61f080` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x61f080` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x61f080` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x61f080` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x61f080` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x61f080` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x61f080` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x61f080` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x61f080` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (ram, 0xd20380, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (ram, 0xd20480, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (ram, 0xd20e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x61f084` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x61f088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20080, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 751 | `0x61f088` | **CBRANCH** | `` | `(ram, 0x61f180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 752 | `0x61f094` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 753 | `0x61f094` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x61f094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x61f094` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x61f094` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x61f094` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x61f094` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61f094` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x61f094` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x61f094` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x61f094` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x61f094` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x61f094` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61f094` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x61f094` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x61f09c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 768 | `0x61f09c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x61f09c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x61f09c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x61f09c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x61f09c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x61f09c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x61f0bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 783 | `0x61f0c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 784 | `0x61f0c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 785 | `0x61f0c4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000597, 4)` | Zero-extend integer to a larger bit-width |
| 786 | `0x61f0c4` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 787 | `0x61f0c8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 788 | `0x61f0c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000059b, 16)` | P-code operation |
| 789 | `0x61f0c8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x61f0c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x61f0c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x61f0c8` | **CAST** | `(unique, 0x1000059b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 804 | `0x61f0d0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 805 | `0x61f0d0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x61f0d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x61f0d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x61f0d8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 820 | `0x61f0d8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x61f0d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x61f0d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x61f0f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 835 | `0x61f0f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 836 | `0x61f0f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 837 | `0x61f0f8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005ab, 4)` | Zero-extend integer to a larger bit-width |
| 838 | `0x61f0f8` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 839 | `0x61f0fc` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 840 | `0x61f0fc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005af, 16)` | P-code operation |
| 841 | `0x61f0fc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x61f0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x61f0fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x61f0fc` | **CAST** | `(unique, 0x100005af, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 856 | `0x61f104` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 857 | `0x61f104` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x61f104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x61f104` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x61f104` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x61f104` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x61f104` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x61f104` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x61f104` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x61f104` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x61f104` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x61f104` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x61f104` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x61f104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x61f104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x61f10c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 872 | `0x61f10c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x61f10c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x61f10c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x61f10c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x61f10c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61f10c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x61f110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x61f124` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 888 | `0x61f124` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x61f124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x61f124` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x61f124` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x61f124` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x61f124` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x61f124` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x61f124` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x61f124` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x61f124` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x61f124` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x61f124` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x61f124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x61f124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x61f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x61f12c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 904 | `0x61f12c` | **SUBPIECE** | `(unique, 0x100005bf, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 905 | `0x61f12c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x61f12c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x61f12c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x61f12c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x61f12c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x61f12c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x61f12c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| 920 | `0x61f140` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000405, 8), (const, 0x7, 1)` | Direct function call |
| 921 | `0x61f140` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x61f140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x61f140` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x61f140` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x61f140` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x61f140` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x61f140` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x61f140` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x61f140` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x61f140` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x61f140` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x61f140` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x61f140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x61f140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x61f140` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x61f144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x61f148` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 938 | `0x61f148` | **SUBPIECE** | `(unique, 0x100005c3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 939 | `0x61f148` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x61f148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x61f148` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x61f148` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x61f148` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x61f148` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x61f148` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x61f148` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x61f148` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x61f148` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x61f148` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x61f148` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x61f148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x61f148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x61f148` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| 954 | `0x61f15c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 955 | `0x61f160` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 956 | `0x61f164` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 957 | `0x61f164` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 958 | `0x61f164` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004d7, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x61f164` | **COPY** | `(unique, 0x100004d7, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 960 | `0x61f168` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 961 | `0x61f16c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 962 | `0x61f170` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| 963 | `0x61f174` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 964 | `0x61f17c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 965 | `0x61f17c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x61f17c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x61f17c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x61f17c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x61f17c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x61f17c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x61f17c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x61f17c` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x3, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x61f17c` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 982 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (ram, 0xd20380, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (ram, 0xd20480, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (ram, 0xd20e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x61f180` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x61f190` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xd20e68, 4)` | Floating-point less-than |
| 997 | `0x61f190` | **CBRANCH** | `` | `(ram, 0x61f1c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 998 | `0x61f1b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 999 | `0x61f1b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1000 | `0x61f1b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1001 | `0x61f1bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100005cf, 4)` | Zero-extend integer to a larger bit-width |
| 1002 | `0x61f1bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1003 | `0x61f1bc` | **CAST** | `(unique, 0x100005cf, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1004 | `0x61f1c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd20e68, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1005 | `0x61f1c8` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x61f1cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20280, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1007 | `0x61f1cc` | **CBRANCH** | `` | `(ram, 0x61f420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x61f1d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (ram, 0xd20e68, 4)` | Floating-point less-than |
| 1009 | `0x61f1d4` | **CBRANCH** | `` | `(ram, 0x61f420, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x61f1fc` | **BRANCHIND** | `` | `(ram, 0xd20e60, 2)` | Indirect (computed) branch; target from register/memory |
| 1011 | `0x61f210` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1012 | `0x61f214` | **COPY** | `(ram, 0xd20e64, 4)` | `(const, 0x43be0000, 4)` | Direct copy/assignment of a value |
| 1013 | `0x61f21c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fe80, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1014 | `0x61f21c` | **CBRANCH** | `` | `(ram, 0x61f420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x61f238` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xd20e64, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 1016 | `0x61f238` | **CBRANCH** | `` | `(ram, 0x61f318, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x61f248` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xd20e64, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 1018 | `0x61f24c` | **CALLOTHER** | `(unique, 0x100005d5, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x42200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1019 | `0x61f24c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| 1020 | `0x61f250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd20e64, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1021 | `0x61f288` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1022 | `0x61f294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1023 | `0x61f298` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1024 | `0x61f2a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer addition |
| 1025 | `0x61f2a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x100005d3, 2)` | Zero-extend integer to a larger bit-width |
| 1026 | `0x61f2a0` | **CAST** | `(unique, 0x100005d3, 2)` | `(ram, 0xd20e62, 2)` | Type cast without changing bit representation |
| 1027 | `0x61f2a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 1028 | `0x61f2ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1029 | `0x61f2b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5dc0000, 4), (unique, 0x4fd00, 4)` | Signed integer less-than (<) |
| 1030 | `0x61f2b0` | **CBRANCH** | `` | `(ram, 0x61f32c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x61f2b8` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 1032 | `0x61f2e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xd20e64, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 1033 | `0x61f2e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 1034 | `0x61f2e8` | **CBRANCH** | `` | `(ram, 0x61f2ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x61f2e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1036 | `0x61f2ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd20e64, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1037 | `0x61f2ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x61f2f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc3be0000, 4)` | Floating-point less-than |
| 1039 | `0x61f2f8` | **CBRANCH** | `` | `(ram, 0x61f32c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x61f2fc` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1041 | `0x61f308` | **COPY** | `(ram, 0xd20e68, 4)` | `(const, 0x459c4000, 4)` | Direct copy/assignment of a value |
| 1042 | `0x61f310` | **INT_EQUAL** | `(unique, 0x100004c7, 1)` | `(ram, 0xd1fe80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1043 | `0x61f310` | **CBRANCH** | `` | `(ram, 0x61f420, 1), (unique, 0x100004c7, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x61f310` | **MULTIEQUAL** | `(unique, 0x100004c3, 4)` | `(register, 0x5000, 4), (ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x61f310` | **MULTIEQUAL** | `(unique, 0x100004c8, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x61f310` | **MULTIEQUAL** | `(unique, 0x100004ca, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x61f310` | **MULTIEQUAL** | `(unique, 0x100004ce, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (unique, 0x74a00, 2), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x61f324` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 1049 | `0x61f328` | **COPY** | `(ram, 0xd20e62, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1050 | `0x61f32c` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x61f32c` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (unique, 0x74a00, 2), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x61f32c` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (register, 0x5000, 4), (ram, 0xd20e64, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x61f334` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(unique, 0x100004c8, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x61f334` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(unique, 0x100004ce, 2), (ram, 0xd20e62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x61f334` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(unique, 0x100004c3, 4), (ram, 0xd20e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x61f334` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(unique, 0x100004ca, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x61f33c` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 1058 | `0x61f33c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x61f33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x61f33c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x61f33c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x61f33c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x61f33c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x61f35c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1073 | `0x61f360` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1074 | `0x61f364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 1075 | `0x61f364` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005d9, 4)` | Zero-extend integer to a larger bit-width |
| 1076 | `0x61f364` | **CAST** | `(unique, 0x100005d9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1077 | `0x61f368` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1078 | `0x61f368` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005dd, 16)` | P-code operation |
| 1079 | `0x61f368` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x61f368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x61f368` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x61f368` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x61f368` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x61f368` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x61f368` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x61f368` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x61f368` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x61f368` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x61f368` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x61f368` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x61f368` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x61f368` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x61f368` | **CAST** | `(unique, 0x100005dd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1094 | `0x61f370` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 1095 | `0x61f370` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x61f370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x61f370` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x61f370` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x61f370` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x61f370` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x61f370` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x61f370` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x61f370` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x61f370` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x61f370` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x61f370` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x61f370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x61f370` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x61f378` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 1110 | `0x61f378` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x61f378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x61f378` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x61f378` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x61f378` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x61f378` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x61f378` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x61f378` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x61f378` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x61f378` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x61f378` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x61f378` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x61f378` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x61f378` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x61f390` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1125 | `0x61f394` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1126 | `0x61f398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 1127 | `0x61f398` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005ed, 4)` | Zero-extend integer to a larger bit-width |
| 1128 | `0x61f398` | **CAST** | `(unique, 0x100005ed, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1129 | `0x61f39c` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1130 | `0x61f39c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005f1, 16)` | P-code operation |
| 1131 | `0x61f39c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x61f39c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x61f39c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x61f39c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x61f39c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x61f39c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x61f39c` | **CAST** | `(unique, 0x100005f1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1146 | `0x61f3a4` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 1147 | `0x61f3a4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x61f3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x61f3a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x61f3ac` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 1162 | `0x61f3ac` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x61f3ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x61f3ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x61f3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x61f3c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1178 | `0x61f3c4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x61f3c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x61f3c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x61f3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x61f3cc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1194 | `0x61f3cc` | **SUBPIECE** | `(unique, 0x10000601, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1195 | `0x61f3cc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x61f3cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x61f3cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x61f3cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| 1210 | `0x61f3e0` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x1000040d, 8), (const, 0x5, 1)` | Direct function call |
| 1211 | `0x61f3e0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x61f3e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x61f3e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x61f3e0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x61f3e8` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1227 | `0x61f3e8` | **SUBPIECE** | `(unique, 0x10000605, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1228 | `0x61f3e8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x61f3e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x61f3e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x61f3e8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| 1243 | `0x61f3fc` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1244 | `0x61f400` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1245 | `0x61f404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x61f404` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 1247 | `0x61f404` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004d3, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x61f404` | **COPY** | `(unique, 0x100004d3, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1249 | `0x61f408` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1250 | `0x61f40c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 1251 | `0x61f410` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x43590000, 4)` | Floating-point multiplication |
| 1252 | `0x61f414` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 1253 | `0x61f41c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1254 | `0x61f41c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x61f41c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x61f41c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x61f41c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x61f41c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x61f41c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x61f41c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x61f41c` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x61f41c` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1271 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2), (ram, 0xd20080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2), (ram, 0xd20180, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2), (ram, 0xd20280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2), (ram, 0xd20380, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2), (ram, 0xd20480, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(unique, 0x100004c8, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20e62, 2)` | `(unique, 0x100004ce, 2), (ram, 0xd20e62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20e64, 4)` | `(unique, 0x100004c3, 4), (ram, 0xd20e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(unique, 0x100004ca, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x61f420` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x61f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1286 | `0x61f434` | **COPY** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1)` | Direct copy/assignment of a value |
| 1287 | `0x61f434` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1288 | `0x61f434` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1289 | `0x61f434` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 1290 | `0x61f434` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 1291 | `0x61f434` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 1292 | `0x61f434` | **COPY** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2)` | Direct copy/assignment of a value |
| 1293 | `0x61f434` | **COPY** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2)` | Direct copy/assignment of a value |
| 1294 | `0x61f434` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 1295 | `0x61f434` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 1296 | `0x61f434` | **COPY** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4)` | Direct copy/assignment of a value |
| 1297 | `0x61f434` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 1298 | `0x61f434` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1299 | `0x61f434` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1300 | `0x61f434` | **COPY** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1)` | Direct copy/assignment of a value |
| 1301 | `0x61f434` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1302 | `0x61f434` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1303 | `0x61f434` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 1304 | `0x61f434` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 1305 | `0x61f434` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 1306 | `0x61f434` | **COPY** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2)` | Direct copy/assignment of a value |
| 1307 | `0x61f434` | **COPY** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2)` | Direct copy/assignment of a value |
| 1308 | `0x61f434` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1309 | `0x61f434` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 1310 | `0x61f434` | **COPY** | `(ram, 0xd20e64, 4)` | `(const, 0x43be0000, 4)` | Direct copy/assignment of a value |
| 1311 | `0x61f434` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 1312 | `0x61f434` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1313 | `0x61f434` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1314 | `0x61f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1315 | `0x61f434` | **COPY** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1)` | Direct copy/assignment of a value |
| 1316 | `0x61f434` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1317 | `0x61f434` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1318 | `0x61f434` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 1319 | `0x61f434` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 1320 | `0x61f434` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 1321 | `0x61f434` | **COPY** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2)` | Direct copy/assignment of a value |
| 1322 | `0x61f434` | **COPY** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2)` | Direct copy/assignment of a value |
| 1323 | `0x61f434` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 1324 | `0x61f434` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 1325 | `0x61f434` | **COPY** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4)` | Direct copy/assignment of a value |
| 1326 | `0x61f434` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 1327 | `0x61f434` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1328 | `0x61f434` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1329 | `0x61f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1330 | `0x61f434` | **COPY** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1)` | Direct copy/assignment of a value |
| 1331 | `0x61f434` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1332 | `0x61f434` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1333 | `0x61f434` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 1334 | `0x61f434` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 1335 | `0x61f434` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 1336 | `0x61f434` | **COPY** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2)` | Direct copy/assignment of a value |
| 1337 | `0x61f434` | **COPY** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2)` | Direct copy/assignment of a value |
| 1338 | `0x61f434` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 1339 | `0x61f434` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 1340 | `0x61f434` | **COPY** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4)` | Direct copy/assignment of a value |
| 1341 | `0x61f434` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 1342 | `0x61f434` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1343 | `0x61f434` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1344 | `0x61f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1345 | `0x61f434` | **COPY** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1)` | Direct copy/assignment of a value |
| 1346 | `0x61f434` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1347 | `0x61f434` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1348 | `0x61f434` | **COPY** | `(ram, 0xd20080, 2)` | `(ram, 0xd20080, 2)` | Direct copy/assignment of a value |
| 1349 | `0x61f434` | **COPY** | `(ram, 0xd20180, 2)` | `(ram, 0xd20180, 2)` | Direct copy/assignment of a value |
| 1350 | `0x61f434` | **COPY** | `(ram, 0xd20280, 2)` | `(ram, 0xd20280, 2)` | Direct copy/assignment of a value |
| 1351 | `0x61f434` | **COPY** | `(ram, 0xd20380, 2)` | `(ram, 0xd20380, 2)` | Direct copy/assignment of a value |
| 1352 | `0x61f434` | **COPY** | `(ram, 0xd20480, 2)` | `(ram, 0xd20480, 2)` | Direct copy/assignment of a value |
| 1353 | `0x61f434` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 1354 | `0x61f434` | **COPY** | `(ram, 0xd20e62, 2)` | `(ram, 0xd20e62, 2)` | Direct copy/assignment of a value |
| 1355 | `0x61f434` | **COPY** | `(ram, 0xd20e64, 4)` | `(ram, 0xd20e64, 4)` | Direct copy/assignment of a value |
| 1356 | `0x61f434` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 1357 | `0x61f434` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1358 | `0x61f434` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1359 | `0x61f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 39 | 251 | 212 |
| fVar3 | (unique, 0x100004e7, 4) | ? | — | 4343 | 7411 | 3068 |
| fVar3 | (unique, 0x100004eb, 4) | ? | — | 4343 | 7412 | 3069 |
| fVar3 | (register, 0x5020, 4) | ? | — | 715 | 4343 | 3628 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1344 | 4338 | 2994 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1327 | 4338 | 3011 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1339 | 4338 | 2999 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1508 | 7443 | 5935 |
| fVar3 | (register, 0x5040, 4) | ? | — | 678 | 7411 | 6733 |
| fVar2 | (register, 0x5000, 4) | ? | — | 683 | 7412 | 6729 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 1429 | 1874 | 445 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 228 | 1828 | 1600 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 221 | 1828 | 1607 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 456 | 1826 | 1370 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 449 | 1826 | 1377 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 688 | 1824 | 1136 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 676 | 1824 | 1148 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 914 | 1822 | 908 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 907 | 1822 | 915 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 1252 | 1820 | 568 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 1245 | 1820 | 575 |
| iVar1 | (unique, 0x100004d3, 4) | ? | — | 1820 | 7406 | 5586 |
| iVar1 | (unique, 0x100004d7, 4) | ? | — | 1822 | 7407 | 5585 |
| iVar1 | (unique, 0x100004db, 4) | ? | — | 1824 | 7408 | 5584 |
| iVar1 | (unique, 0x100004df, 4) | ? | — | 1826 | 7409 | 5583 |
| iVar1 | (unique, 0x100004e3, 4) | ? | — | 1828 | 7410 | 5582 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x61f078 | CALL@0x61f080 |
| fVar3 | (register, 0x5020, 4) | 0x61f2ec | FLOAT_SUB@0x61f2ec |
| iVar1 | (unique, 0x34700, 4) | 0x61ee58 | INT_SRIGHT@0x61ee60 |
| iVar1 | (unique, 0x34700, 4) | 0x61ef64 | INT_SRIGHT@0x61ef6c |
| iVar1 | (unique, 0x34700, 4) | 0x61f064 | INT_SRIGHT@0x61f070 |
| iVar1 | (unique, 0x34700, 4) | 0x61f164 | INT_SRIGHT@0x61f16c |
| iVar1 | (unique, 0x34700, 4) | 0x61f404 | INT_SRIGHT@0x61f40c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 56

## Decompiler AST

Nodes: 2767 | Edges: 2766

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ed38 | — |
| block_1 | BlockNode | B1 | 0x61ed68 | — |
| block_2 | BlockNode | B2 | 0x61ed78 | — |
| block_3 | BlockNode | B3 | 0x61ed80 | — |
| block_4 | BlockNode | B4 | 0x61ee58 | — |
| block_5 | BlockNode | B5 | 0x61ee58 | — |
| block_6 | BlockNode | B6 | 0x61ee74 | — |
| block_7 | BlockNode | B7 | 0x61f420 | — |
| block_8 | BlockNode | B8 | 0x61ee7c | — |
| block_9 | BlockNode | B9 | 0x61ee8c | — |
| block_10 | BlockNode | B10 | 0x61ef64 | — |
| block_11 | BlockNode | B11 | 0x61ef64 | — |
| block_12 | BlockNode | B12 | 0x61ef80 | — |
| block_13 | BlockNode | B13 | 0x61ef88 | — |
| block_14 | BlockNode | B14 | 0x61f064 | — |
| block_15 | BlockNode | B15 | 0x61f064 | — |
| block_16 | BlockNode | B16 | 0x61f074 | — |
| block_17 | BlockNode | B17 | 0x61f078 | — |
| block_18 | BlockNode | B18 | 0x61f084 | — |
| block_19 | BlockNode | B19 | 0x61f08c | — |
| block_20 | BlockNode | B20 | 0x61f164 | — |
| block_21 | BlockNode | B21 | 0x61f164 | — |
| block_22 | BlockNode | B22 | 0x61f180 | — |
| block_23 | BlockNode | B23 | 0x61f194 | — |
| block_24 | BlockNode | B24 | 0x61f1c8 | — |
| block_25 | BlockNode | B25 | 0x61f420 | — |
| block_26 | BlockNode | B26 | 0x61f1d0 | — |
| block_27 | BlockNode | B27 | 0x61f420 | — |
| block_28 | BlockNode | B28 | 0x61f1d8 | — |
| block_29 | BlockNode | B29 | 0x61f2c8 | — |
| block_30 | BlockNode | B30 | 0x61f2e8 | — |
| block_31 | BlockNode | B31 | 0x61f2ec | — |
| block_32 | BlockNode | B32 | 0x61f2fc | — |
| block_33 | BlockNode | B33 | 0x61f264 | — |
| block_34 | BlockNode | B34 | 0x61f2b4 | — |
| block_35 | BlockNode | B35 | 0x61f224 | — |
| block_36 | BlockNode | B36 | 0x61f318 | — |
| block_37 | BlockNode | B37 | 0x61f32c | — |
| block_38 | BlockNode | B38 | 0x61f23c | — |
| block_39 | BlockNode | B39 | 0x61f310 | — |
| block_40 | BlockNode | B40 | 0x61f200 | — |
| block_41 | BlockNode | B41 | 0x61f420 | — |
| block_42 | BlockNode | B42 | 0x61f334 | — |
| block_43 | BlockNode | B43 | 0x61f404 | — |
| block_44 | BlockNode | B44 | 0x61f404 | — |
| block_45 | BlockNode | B45 | 0x61f420 | — |
| stmt_0 | StmtNode | assignment | 0x61ed38 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61ed4c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61ed60 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xaff3c2, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x61ed64 | 3 |
| expr_7 | ExprNode | None (ram, 0x61ee74, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61ed74 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xd1fe80, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x61ed74 | 5 |
| expr_11 | ExprNode | None (ram, 0x61ee74, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61ed7c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20180, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x61ed7c | 7 |
| expr_15 | ExprNode | None (ram, 0x61ee74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x61ed88 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61ed88 | 9 |
| expr_19 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61ed88 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61ed88 | 11 |
| expr_23 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61ed88 | 12 |
| expr_25 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61ed88 | 13 |
| expr_27 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61ed88 | 14 |
| expr_29 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61ed88 | 15 |
| expr_31 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61ed88 | 16 |
| expr_33 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61ed88 | 17 |
| expr_35 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61ed88 | 18 |
| expr_37 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61ed88 | 19 |
| expr_39 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61ed88 | 20 |
| expr_41 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61ed88 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61ed88 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | call | 0x61ed90 | 23 |
| expr_47 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61ed90 | 24 |
| expr_49 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61ed90 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61ed90 | 26 |
| expr_53 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61ed90 | 27 |
| expr_55 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61ed90 | 28 |
| expr_57 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61ed90 | 29 |
| expr_59 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61ed90 | 30 |
| expr_61 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61ed90 | 31 |
| expr_63 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61ed90 | 32 |
| expr_65 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61ed90 | 33 |
| expr_67 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61ed90 | 34 |
| expr_69 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61ed90 | 35 |
| expr_71 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61ed90 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61ed90 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61edb0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61edb4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61edb8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3faccccd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61edb8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 16) (unique, 0x100004ef, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61edb8 | 42 |
| expr_85 | ExprNode | (unique, 0x100004ef, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x61edbc | 43 |
| expr_87 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61edbc | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100004f3, 16) | — | — |
| stmt_90 | StmtNode | assignment | 0x61edbc | 45 |
| expr_91 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61edbc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61edbc | 47 |
| expr_95 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61edbc | 48 |
| expr_97 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x6c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61edbc | 49 |
| expr_99 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61edbc | 50 |
| expr_101 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61edbc | 51 |
| expr_103 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61edbc | 52 |
| expr_105 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61edbc | 53 |
| expr_107 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x6c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61edbc | 54 |
| expr_109 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x6c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61edbc | 55 |
| expr_111 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61edbc | 56 |
| expr_113 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61edbc | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61edbc | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61edbc | 59 |
| expr_119 | ExprNode | (unique, 0x100004f3, 16) (register, 0x5000, 16) | — | — |
| stmt_120 | StmtNode | call | 0x61edc4 | 60 |
| expr_121 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x61edc4 | 61 |
| expr_123 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61edc4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61edc4 | 63 |
| expr_127 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61edc4 | 64 |
| expr_129 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61edc4 | 65 |
| expr_131 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61edc4 | 66 |
| expr_133 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61edc4 | 67 |
| expr_135 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x70, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61edc4 | 68 |
| expr_137 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x70, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61edc4 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61edc4 | 70 |
| expr_141 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61edc4 | 71 |
| expr_143 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x70, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61edc4 | 72 |
| expr_145 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61edc4 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x70, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61edc4 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x70, 4) | — | — |
| stmt_150 | StmtNode | call | 0x61edcc | 75 |
| expr_151 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x61edcc | 76 |
| expr_153 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61edcc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61edcc | 78 |
| expr_157 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61edcc | 79 |
| expr_159 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61edcc | 80 |
| expr_161 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61edcc | 81 |
| expr_163 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61edcc | 82 |
| expr_165 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61edcc | 83 |
| expr_167 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61edcc | 84 |
| expr_169 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61edcc | 85 |
| expr_171 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x73, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61edcc | 86 |
| expr_173 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x73, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61edcc | 87 |
| expr_175 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x73, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61edcc | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61edcc | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61ede4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61ede8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61edec | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43af0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61edec | 93 |
| expr_187 | ExprNode | (register, 0x5000, 16) (unique, 0x10000503, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61edec | 94 |
| expr_189 | ExprNode | (unique, 0x10000503, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | call | 0x61edf0 | 95 |
| expr_191 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61edf0 | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000507, 16) | — | — |
| stmt_194 | StmtNode | assignment | 0x61edf0 | 97 |
| expr_195 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61edf0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61edf0 | 99 |
| expr_199 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61edf0 | 100 |
| expr_201 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61edf0 | 101 |
| expr_203 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61edf0 | 102 |
| expr_205 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61edf0 | 103 |
| expr_207 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61edf0 | 104 |
| expr_209 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61edf0 | 105 |
| expr_211 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61edf0 | 106 |
| expr_213 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61edf0 | 107 |
| expr_215 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61edf0 | 108 |
| expr_217 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61edf0 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61edf0 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61edf0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000507, 16) (register, 0x5000, 16) | — | — |
| stmt_224 | StmtNode | call | 0x61edf8 | 112 |
| expr_225 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x61edf8 | 113 |
| expr_227 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x9b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61edf8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61edf8 | 115 |
| expr_231 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x9b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61edf8 | 116 |
| expr_233 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x9b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61edf8 | 117 |
| expr_235 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x9b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61edf8 | 118 |
| expr_237 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x9b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61edf8 | 119 |
| expr_239 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x9b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61edf8 | 120 |
| expr_241 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x9b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61edf8 | 121 |
| expr_243 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x9b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61edf8 | 122 |
| expr_245 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x9b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61edf8 | 123 |
| expr_247 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x9b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61edf8 | 124 |
| expr_249 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x9b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61edf8 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61edf8 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_254 | StmtNode | call | 0x61ee00 | 127 |
| expr_255 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x61ee00 | 128 |
| expr_257 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0x9e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61ee00 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61ee00 | 130 |
| expr_261 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x9e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61ee00 | 131 |
| expr_263 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0x9e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61ee00 | 132 |
| expr_265 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0x9e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61ee00 | 133 |
| expr_267 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0x9e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61ee00 | 134 |
| expr_269 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0x9e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61ee00 | 135 |
| expr_271 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0x9e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61ee00 | 136 |
| expr_273 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x9e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61ee00 | 137 |
| expr_275 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0x9e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61ee00 | 138 |
| expr_277 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0x9e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61ee00 | 139 |
| expr_279 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61ee00 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61ee00 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61ee04 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x61ee18 | 143 |
| expr_287 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_288 | StmtNode | assignment | 0x61ee18 | 144 |
| expr_289 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0xaa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61ee18 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61ee18 | 146 |
| expr_293 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xaa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61ee18 | 147 |
| expr_295 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xaa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61ee18 | 148 |
| expr_297 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0xaa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61ee18 | 149 |
| expr_299 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xaa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61ee18 | 150 |
| expr_301 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0xaa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61ee18 | 151 |
| expr_303 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0xaa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61ee18 | 152 |
| expr_305 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xaa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61ee18 | 153 |
| expr_307 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0xaa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61ee18 | 154 |
| expr_309 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0xaa, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61ee18 | 155 |
| expr_311 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xaa, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61ee18 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xaa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61ee18 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xaa, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61ee1c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (unique, 0x10000274, 4), (const, 0xffffffd8, 4) | — | — |
| stmt_318 | StmtNode | call | 0x61ee20 | 159 |
| expr_319 | ExprNode | None (ram, 0x32c8a0, 8), (unique, 0x10000517, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61ee20 | 160 |
| expr_321 | ExprNode | (unique, 0x10000274, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61ee20 | 161 |
| expr_323 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0xad, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61ee20 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61ee20 | 163 |
| expr_327 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xad, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61ee20 | 164 |
| expr_329 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xad, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61ee20 | 165 |
| expr_331 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0xad, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61ee20 | 166 |
| expr_333 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xad, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61ee20 | 167 |
| expr_335 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0xad, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61ee20 | 168 |
| expr_337 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0xad, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61ee20 | 169 |
| expr_339 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xad, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61ee20 | 170 |
| expr_341 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0xad, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61ee20 | 171 |
| expr_343 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0xad, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61ee20 | 172 |
| expr_345 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xad, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61ee20 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xad, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61ee20 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xad, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61ee20 | 175 |
| expr_351 | ExprNode | (unique, 0x10000517, 4) (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | call | 0x61ee34 | 176 |
| expr_353 | ExprNode | None (ram, 0x324270, 8), (unique, 0x100003ed, 8), (const, 0x7, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x61ee34 | 177 |
| expr_355 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0xb6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61ee34 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61ee34 | 179 |
| expr_359 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xb6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61ee34 | 180 |
| expr_361 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xb6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61ee34 | 181 |
| expr_363 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0xb6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61ee34 | 182 |
| expr_365 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xb6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61ee34 | 183 |
| expr_367 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0xb6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61ee34 | 184 |
| expr_369 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0xb6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61ee34 | 185 |
| expr_371 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xb6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61ee34 | 186 |
| expr_373 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0xb6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61ee34 | 187 |
| expr_375 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0xb6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61ee34 | 188 |
| expr_377 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xb6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61ee34 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61ee34 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61ee34 | 191 |
| expr_383 | ExprNode | (unique, 0x100003ed, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x61ee38 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (unique, 0x10000274, 4), (const, 0xffffffd0, 4) | — | — |
| stmt_386 | StmtNode | call | 0x61ee3c | 193 |
| expr_387 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x1000051b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61ee3c | 194 |
| expr_389 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0xb9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61ee3c | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61ee3c | 196 |
| expr_393 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xb9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61ee3c | 197 |
| expr_395 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xb9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61ee3c | 198 |
| expr_397 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0xb9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61ee3c | 199 |
| expr_399 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xb9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61ee3c | 200 |
| expr_401 | ExprNode | (ram, 0xd20380, 2) (ram, 0xd20380, 2), (const, 0xb9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61ee3c | 201 |
| expr_403 | ExprNode | (ram, 0xd20480, 2) (ram, 0xd20480, 2), (const, 0xb9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61ee3c | 202 |
| expr_405 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xb9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61ee3c | 203 |
| expr_407 | ExprNode | (ram, 0xd20e62, 2) (ram, 0xd20e62, 2), (const, 0xb9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61ee3c | 204 |
| expr_409 | ExprNode | (ram, 0xd20e64, 4) (ram, 0xd20e64, 4), (const, 0xb9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61ee3c | 205 |
| expr_411 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xb9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61ee3c | 206 |
| expr_413 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61ee3c | 207 |
| expr_415 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61ee3c | 208 |
| expr_417 | ExprNode | (unique, 0x1000051b, 4) (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x61ee50 | 209 |
| expr_419 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x61ee54 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x61ee58 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x61ee58 | 212 |
| expr_425 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61ee58 | 213 |
| expr_427 | ExprNode | (unique, 0x34700, 4) (unique, 0x100004e3, 4), (unique, 0x34700, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61ee58 | 214 |
| expr_429 | ExprNode | (unique, 0x100004e3, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61ee5c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61ee60 | 216 |
| expr_433 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61ee64 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x430c0000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61ee68 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (unique, 0x26500, 4) | — | — |
| stmt_438 | StmtNode | call | 0x61ee70 | 219 |
| expr_439 | ExprNode | None (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_440 | StmtNode | assignment | 0x61ee70 | 220 |
| expr_441 | ExprNode | (ram, 0xaff3c2, 1) (ram, 0xaff3c2, 1), (const, 0xf8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61ee70 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61ee70 | 222 |
| expr_445 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xf8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61ee70 | 223 |
| expr_447 | ExprNode | (ram, 0xd20080, 2) (ram, 0xd20080, 2), (const, 0xf8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61ee70 | 224 |
| expr_449 | ExprNode | (ram, 0xd20180, 2) (ram, 0xd20180, 2), (const, 0xf8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61ee70 | 225 |
| expr_451 | ExprNode | (ram, 0xd20280, 2) (ram, 0xd20280, 2), (const, 0xf8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61ee70 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ed38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x61ed4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 2 | 0x61ed60 | (register, 0x108, 1) = int_equal((ram, 0xaff3c2, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0xaff3c2, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x61ed64 | if ((register, 0x108, 1)) goto (ram, 0x61ee74, 1) |  | (ram, 0x61ee74, 1), (register, 0x108, 1) | inferred |
| 4 | 0x61ed74 | (unique, 0x31300, 1) = int_equal((ram, 0xd1fe80, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xd1fe80, 2), (const, 0x0, 2) | inferred |
| 5 | 0x61ed74 | if ((unique, 0x31300, 1)) goto (ram, 0x61ee74, 1) |  | (ram, 0x61ee74, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x61ed7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd20180, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd20180, 2), (const, 0x0, 2) | inferred |
| 7 | 0x61ed7c | if ((unique, 0x31500, 1)) goto (ram, 0x61ee74, 1) |  | (ram, 0x61ee74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x61ed88 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 9 | 0x61ed88 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x40, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x40, 4) | inferred |
| 10 | 0x61ed88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 11 | 0x61ed88 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x40, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x40, 4) | inferred |
| 12 | 0x61ed88 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x40, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x40, 4) | inferred |
| 13 | 0x61ed88 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x40, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x40, 4) | inferred |
| 14 | 0x61ed88 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x40, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x40, 4) | inferred |
| 15 | 0x61ed88 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x40, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x40, 4) | inferred |
| 16 | 0x61ed88 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x40, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x40, 4) | inferred |
| 17 | 0x61ed88 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x40, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x40, 4) | inferred |
| 18 | 0x61ed88 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x40, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x40, 4) | inferred |
| 19 | 0x61ed88 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x40, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x40, 4) | inferred |
| 20 | 0x61ed88 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x40, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x40, 4) | inferred |
| 21 | 0x61ed88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x40, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x40, 4) | inferred |
| 22 | 0x61ed88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x40, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x40, 4) | inferred |
| 23 | 0x61ed90 | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 24 | 0x61ed90 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x44, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x44, 4) | inferred |
| 25 | 0x61ed90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 26 | 0x61ed90 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x44, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x44, 4) | inferred |
| 27 | 0x61ed90 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x44, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x44, 4) | inferred |
| 28 | 0x61ed90 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x44, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x44, 4) | inferred |
| 29 | 0x61ed90 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x44, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x44, 4) | inferred |
| 30 | 0x61ed90 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x44, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x44, 4) | inferred |
| 31 | 0x61ed90 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x44, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x44, 4) | inferred |
| 32 | 0x61ed90 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x44, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x44, 4) | inferred |
| 33 | 0x61ed90 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x44, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x44, 4) | inferred |
| 34 | 0x61ed90 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x44, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x44, 4) | inferred |
| 35 | 0x61ed90 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x44, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x44, 4) | inferred |
| 36 | 0x61ed90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 37 | 0x61ed90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 38 | 0x61edb0 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 39 | 0x61edb4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 40 | 0x61edb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3faccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3faccccd, 4) | inferred |
| 41 | 0x61edb8 | (register, 0x5000, 16) = int_zext((unique, 0x100004ef, 4)) | (register, 0x5000, 16) | (unique, 0x100004ef, 4) | inferred |
| 42 | 0x61edb8 | (unique, 0x100004ef, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004ef, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x61edbc | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 44 | 0x61edbc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100004f3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100004f3, 16) | inferred |
| 45 | 0x61edbc | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x6c, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x6c, 4) | inferred |
| 46 | 0x61edbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x61edbc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x6c, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x6c, 4) | inferred |
| 48 | 0x61edbc | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x6c, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x6c, 4) | inferred |
| 49 | 0x61edbc | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x6c, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x6c, 4) | inferred |
| 50 | 0x61edbc | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x6c, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x6c, 4) | inferred |
| 51 | 0x61edbc | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x6c, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x6c, 4) | inferred |
| 52 | 0x61edbc | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x6c, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x6c, 4) | inferred |
| 53 | 0x61edbc | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x6c, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x6c, 4) | inferred |
| 54 | 0x61edbc | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x6c, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x6c, 4) | inferred |
| 55 | 0x61edbc | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x6c, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x6c, 4) | inferred |
| 56 | 0x61edbc | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x6c, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x6c, 4) | inferred |
| 57 | 0x61edbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6c, 4) | inferred |
| 58 | 0x61edbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6c, 4) | inferred |
| 59 | 0x61edbc | (unique, 0x100004f3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004f3, 16) | (register, 0x5000, 16) | inferred |
| 60 | 0x61edc4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 61 | 0x61edc4 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x70, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x70, 4) | inferred |
| 62 | 0x61edc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 63 | 0x61edc4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x70, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x70, 4) | inferred |
| 64 | 0x61edc4 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x70, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x70, 4) | inferred |
| 65 | 0x61edc4 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x70, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x70, 4) | inferred |
| 66 | 0x61edc4 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x70, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x70, 4) | inferred |
| 67 | 0x61edc4 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x70, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x70, 4) | inferred |
| 68 | 0x61edc4 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x70, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x70, 4) | inferred |
| 69 | 0x61edc4 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x70, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x70, 4) | inferred |
| 70 | 0x61edc4 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x70, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x70, 4) | inferred |
| 71 | 0x61edc4 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x70, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x70, 4) | inferred |
| 72 | 0x61edc4 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x70, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x70, 4) | inferred |
| 73 | 0x61edc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x70, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x70, 4) | inferred |
| 74 | 0x61edc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x70, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x70, 4) | inferred |
| 75 | 0x61edcc | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 76 | 0x61edcc | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x73, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x73, 4) | inferred |
| 77 | 0x61edcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 78 | 0x61edcc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x73, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x73, 4) | inferred |
| 79 | 0x61edcc | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x73, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x73, 4) | inferred |
| 80 | 0x61edcc | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x73, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x73, 4) | inferred |
| 81 | 0x61edcc | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x73, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x73, 4) | inferred |
| 82 | 0x61edcc | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x73, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x73, 4) | inferred |
| 83 | 0x61edcc | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x73, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x73, 4) | inferred |
| 84 | 0x61edcc | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x73, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x73, 4) | inferred |
| 85 | 0x61edcc | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x73, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x73, 4) | inferred |
| 86 | 0x61edcc | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x73, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x73, 4) | inferred |
| 87 | 0x61edcc | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x73, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x73, 4) | inferred |
| 88 | 0x61edcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 89 | 0x61edcc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 90 | 0x61ede4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 91 | 0x61ede8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 92 | 0x61edec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43af0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43af0000, 4) | inferred |
| 93 | 0x61edec | (register, 0x5000, 16) = int_zext((unique, 0x10000503, 4)) | (register, 0x5000, 16) | (unique, 0x10000503, 4) | inferred |
| 94 | 0x61edec | (unique, 0x10000503, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000503, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x61edf0 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 96 | 0x61edf0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000507, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000507, 16) | inferred |
| 97 | 0x61edf0 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x98, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x98, 4) | inferred |
| 98 | 0x61edf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 99 | 0x61edf0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x98, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x98, 4) | inferred |
| 100 | 0x61edf0 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x98, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x98, 4) | inferred |
| 101 | 0x61edf0 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x98, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x98, 4) | inferred |
| 102 | 0x61edf0 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x98, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x98, 4) | inferred |
| 103 | 0x61edf0 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x98, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x98, 4) | inferred |
| 104 | 0x61edf0 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x98, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x98, 4) | inferred |
| 105 | 0x61edf0 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x98, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x98, 4) | inferred |
| 106 | 0x61edf0 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x98, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x98, 4) | inferred |
| 107 | 0x61edf0 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x98, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x98, 4) | inferred |
| 108 | 0x61edf0 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x98, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x98, 4) | inferred |
| 109 | 0x61edf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 110 | 0x61edf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 111 | 0x61edf0 | (unique, 0x10000507, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000507, 16) | (register, 0x5000, 16) | inferred |
| 112 | 0x61edf8 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 113 | 0x61edf8 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x9b, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x9b, 4) | inferred |
| 114 | 0x61edf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 115 | 0x61edf8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x9b, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x9b, 4) | inferred |
| 116 | 0x61edf8 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x9b, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x9b, 4) | inferred |
| 117 | 0x61edf8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x9b, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x9b, 4) | inferred |
| 118 | 0x61edf8 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x9b, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x9b, 4) | inferred |
| 119 | 0x61edf8 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x9b, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x9b, 4) | inferred |
| 120 | 0x61edf8 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x9b, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x9b, 4) | inferred |
| 121 | 0x61edf8 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x9b, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x9b, 4) | inferred |
| 122 | 0x61edf8 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x9b, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x9b, 4) | inferred |
| 123 | 0x61edf8 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x9b, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x9b, 4) | inferred |
| 124 | 0x61edf8 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x9b, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x9b, 4) | inferred |
| 125 | 0x61edf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 126 | 0x61edf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 127 | 0x61ee00 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 128 | 0x61ee00 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x9e, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x9e, 4) | inferred |
| 129 | 0x61ee00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 130 | 0x61ee00 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x9e, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x9e, 4) | inferred |
| 131 | 0x61ee00 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x9e, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x9e, 4) | inferred |
| 132 | 0x61ee00 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x9e, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x9e, 4) | inferred |
| 133 | 0x61ee00 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x9e, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x9e, 4) | inferred |
| 134 | 0x61ee00 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x9e, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x9e, 4) | inferred |
| 135 | 0x61ee00 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x9e, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x9e, 4) | inferred |
| 136 | 0x61ee00 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x9e, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x9e, 4) | inferred |
| 137 | 0x61ee00 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x9e, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x9e, 4) | inferred |
| 138 | 0x61ee00 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x9e, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x9e, 4) | inferred |
| 139 | 0x61ee00 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x9e, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x9e, 4) | inferred |
| 140 | 0x61ee00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9e, 4) | inferred |
| 141 | 0x61ee00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9e, 4) | inferred |
| 142 | 0x61ee04 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 143 | 0x61ee18 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 144 | 0x61ee18 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0xaa, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0xaa, 4) | inferred |
| 145 | 0x61ee18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 146 | 0x61ee18 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xaa, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xaa, 4) | inferred |
| 147 | 0x61ee18 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xaa, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xaa, 4) | inferred |
| 148 | 0x61ee18 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xaa, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xaa, 4) | inferred |
| 149 | 0x61ee18 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xaa, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xaa, 4) | inferred |
| 150 | 0x61ee18 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0xaa, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0xaa, 4) | inferred |
| 151 | 0x61ee18 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0xaa, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0xaa, 4) | inferred |
| 152 | 0x61ee18 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xaa, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xaa, 4) | inferred |
| 153 | 0x61ee18 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0xaa, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0xaa, 4) | inferred |
| 154 | 0x61ee18 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0xaa, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0xaa, 4) | inferred |
| 155 | 0x61ee18 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xaa, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xaa, 4) | inferred |
| 156 | 0x61ee18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xaa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xaa, 4) | inferred |
| 157 | 0x61ee18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xaa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xaa, 4) | inferred |
| 158 | 0x61ee1c | (register, 0x4000, 4) = (unique, 0x10000274, 4) + (const, 0xffffffd8, 4) | (register, 0x4000, 4) | (unique, 0x10000274, 4), (const, 0xffffffd8, 4) | exact |
| 159 | 0x61ee20 | (ram, 0x32c8a0, 8)((unique, 0x10000517, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x10000517, 4) | inferred |
| 160 | 0x61ee20 | (unique, 0x10000274, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000274, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x61ee20 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0xad, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0xad, 4) | inferred |
| 162 | 0x61ee20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 163 | 0x61ee20 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xad, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xad, 4) | inferred |
| 164 | 0x61ee20 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xad, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xad, 4) | inferred |
| 165 | 0x61ee20 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xad, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xad, 4) | inferred |
| 166 | 0x61ee20 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xad, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xad, 4) | inferred |
| 167 | 0x61ee20 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0xad, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0xad, 4) | inferred |
| 168 | 0x61ee20 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0xad, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0xad, 4) | inferred |
| 169 | 0x61ee20 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xad, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xad, 4) | inferred |
| 170 | 0x61ee20 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0xad, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0xad, 4) | inferred |
| 171 | 0x61ee20 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0xad, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0xad, 4) | inferred |
| 172 | 0x61ee20 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xad, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xad, 4) | inferred |
| 173 | 0x61ee20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xad, 4) | inferred |
| 174 | 0x61ee20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xad, 4) | inferred |
| 175 | 0x61ee20 | (unique, 0x10000517, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000517, 4) | (register, 0x4000, 4) | inferred |
| 176 | 0x61ee34 | (ram, 0x324270, 8)((unique, 0x100003ed, 8), (const, 0x7, 1)) |  | (ram, 0x324270, 8), (unique, 0x100003ed, 8), (const, 0x7, 1) | inferred |
| 177 | 0x61ee34 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0xb6, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0xb6, 4) | inferred |
| 178 | 0x61ee34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb6, 4) | inferred |
| 179 | 0x61ee34 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xb6, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xb6, 4) | inferred |
| 180 | 0x61ee34 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xb6, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xb6, 4) | inferred |
| 181 | 0x61ee34 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xb6, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xb6, 4) | inferred |
| 182 | 0x61ee34 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xb6, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xb6, 4) | inferred |
| 183 | 0x61ee34 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0xb6, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0xb6, 4) | inferred |
| 184 | 0x61ee34 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0xb6, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0xb6, 4) | inferred |
| 185 | 0x61ee34 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xb6, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xb6, 4) | inferred |
| 186 | 0x61ee34 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0xb6, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0xb6, 4) | inferred |
| 187 | 0x61ee34 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0xb6, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0xb6, 4) | inferred |
| 188 | 0x61ee34 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xb6, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xb6, 4) | inferred |
| 189 | 0x61ee34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb6, 4) | inferred |
| 190 | 0x61ee34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb6, 4) | inferred |
| 191 | 0x61ee34 | (unique, 0x100003ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100003ed, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 192 | 0x61ee38 | (register, 0x4000, 4) = (unique, 0x10000274, 4) + (const, 0xffffffd0, 4) | (register, 0x4000, 4) | (unique, 0x10000274, 4), (const, 0xffffffd0, 4) | exact |
| 193 | 0x61ee3c | (ram, 0x32b000, 8)((unique, 0x1000051b, 4)) |  | (ram, 0x32b000, 8), (unique, 0x1000051b, 4) | inferred |
| 194 | 0x61ee3c | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0xb9, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0xb9, 4) | inferred |
| 195 | 0x61ee3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 196 | 0x61ee3c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xb9, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xb9, 4) | inferred |
| 197 | 0x61ee3c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xb9, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xb9, 4) | inferred |
| 198 | 0x61ee3c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xb9, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xb9, 4) | inferred |
| 199 | 0x61ee3c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xb9, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xb9, 4) | inferred |
| 200 | 0x61ee3c | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0xb9, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0xb9, 4) | inferred |
| 201 | 0x61ee3c | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0xb9, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0xb9, 4) | inferred |
| 202 | 0x61ee3c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xb9, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xb9, 4) | inferred |
| 203 | 0x61ee3c | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0xb9, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0xb9, 4) | inferred |
| 204 | 0x61ee3c | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0xb9, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0xb9, 4) | inferred |
| 205 | 0x61ee3c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xb9, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xb9, 4) | inferred |
| 206 | 0x61ee3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 207 | 0x61ee3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 208 | 0x61ee3c | (unique, 0x1000051b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000051b, 4) | (register, 0x4000, 4) | inferred |
| 209 | 0x61ee50 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 210 | 0x61ee54 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 211 | 0x61ee58 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 212 | 0x61ee58 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 213 | 0x61ee58 | (unique, 0x34700, 4) = phi((unique, 0x100004e3, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100004e3, 4), (unique, 0x34700, 4) | inferred |
| 214 | 0x61ee58 | (unique, 0x100004e3, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100004e3, 4) | (ram, 0xd9b328, 4) | inferred |
| 215 | 0x61ee5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 216 | 0x61ee60 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 217 | 0x61ee64 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x430c0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x430c0000, 4) | inferred |
| 218 | 0x61ee68 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 219 | 0x61ee70 | (ram, 0x31ebf0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x1000051f, 8)) |  | (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 220 | 0x61ee70 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0xf8, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0xf8, 4) | inferred |
| 221 | 0x61ee70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 222 | 0x61ee70 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xf8, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xf8, 4) | inferred |
| 223 | 0x61ee70 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0xf8, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0xf8, 4) | inferred |
| 224 | 0x61ee70 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0xf8, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0xf8, 4) | inferred |
| 225 | 0x61ee70 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0xf8, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0xf8, 4) | inferred |
| 226 | 0x61ee70 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0xf8, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0xf8, 4) | inferred |
| 227 | 0x61ee70 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0xf8, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0xf8, 4) | inferred |
| 228 | 0x61ee70 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xf8, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xf8, 4) | inferred |
| 229 | 0x61ee70 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0xf8, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0xf8, 4) | inferred |
| 230 | 0x61ee70 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0xf8, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0xf8, 4) | inferred |
| 231 | 0x61ee70 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xf8, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xf8, 4) | inferred |
| 232 | 0x61ee70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf8, 4) | inferred |
| 233 | 0x61ee70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf8, 4) | inferred |
| 234 | 0x61ee70 | (unique, 0x100003ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100003ad, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 235 | 0x61ee70 | (unique, 0x100003b5, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 236 | 0x61ee70 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 4)) | (unique, 0x1000051f, 8) | (unique, 0x100003b5, 8), (const, 0x0, 4) | inferred |
| 237 | 0x61ee74 | (ram, 0xaff3c2, 1) = phi((ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0... | inferred |
| 238 | 0x61ee74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 239 | 0x61ee74 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0... | inferred |
| 240 | 0x61ee74 | (ram, 0xd20080, 2) = phi((ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0xd20080, 2), (ram, 0... | inferred |
| 241 | 0x61ee74 | (ram, 0xd20180, 2) = phi((ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0xd20180, 2), (ram, 0... | inferred |
| 242 | 0x61ee74 | (ram, 0xd20280, 2) = phi((ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0xd20280, 2), (ram, 0... | inferred |
| 243 | 0x61ee74 | (ram, 0xd20380, 2) = phi((ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0xd20380, 2)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0xd20380, 2), (ram, 0... | inferred |
| 244 | 0x61ee74 | (ram, 0xd20480, 2) = phi((ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0xd20480, 2)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0xd20480, 2), (ram, 0... | inferred |
| 245 | 0x61ee74 | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0... | inferred |
| 246 | 0x61ee74 | (ram, 0xd20e62, 2) = phi((ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0xd20e62, 2)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0xd20e62, 2), (ram, 0... | inferred |
| 247 | 0x61ee74 | (ram, 0xd20e64, 4) = phi((ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0xd20e64, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0xd20e64, 4), (ram, 0... | inferred |
| 248 | 0x61ee74 | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0... | inferred |
| 249 | 0x61ee74 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 250 | 0x61ee74 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 251 | 0x61ee78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 252 | 0x61ee78 | if ((unique, 0x31500, 1)) goto (ram, 0x61f420, 1) |  | (ram, 0x61f420, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x61ee88 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20380, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd20380, 2), (const, 0x0, 2) | inferred |
| 254 | 0x61ee88 | if ((unique, 0x31500, 1)) goto (ram, 0x61ef80, 1) |  | (ram, 0x61ef80, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x61ee94 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 256 | 0x61ee94 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x10a, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x10a, 4) | inferred |
| 257 | 0x61ee94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10a, 4) | inferred |
| 258 | 0x61ee94 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x10a, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x10a, 4) | inferred |
| 259 | 0x61ee94 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x10a, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x10a, 4) | inferred |
| 260 | 0x61ee94 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x10a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x10a, 4) | inferred |
| 261 | 0x61ee94 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x10a, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x10a, 4) | inferred |
| 262 | 0x61ee94 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x10a, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x10a, 4) | inferred |
| 263 | 0x61ee94 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x10a, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x10a, 4) | inferred |
| 264 | 0x61ee94 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x10a, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x10a, 4) | inferred |
| 265 | 0x61ee94 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x10a, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x10a, 4) | inferred |
| 266 | 0x61ee94 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x10a, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x10a, 4) | inferred |
| 267 | 0x61ee94 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x10a, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x10a, 4) | inferred |
| 268 | 0x61ee94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 269 | 0x61ee94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 270 | 0x61ee9c | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 271 | 0x61ee9c | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x10e, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x10e, 4) | inferred |
| 272 | 0x61ee9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10e, 4) | inferred |
| 273 | 0x61ee9c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x10e, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x10e, 4) | inferred |
| 274 | 0x61ee9c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x10e, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x10e, 4) | inferred |
| 275 | 0x61ee9c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x10e, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x10e, 4) | inferred |
| 276 | 0x61ee9c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x10e, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x10e, 4) | inferred |
| 277 | 0x61ee9c | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x10e, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x10e, 4) | inferred |
| 278 | 0x61ee9c | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x10e, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x10e, 4) | inferred |
| 279 | 0x61ee9c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x10e, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x10e, 4) | inferred |
| 280 | 0x61ee9c | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x10e, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x10e, 4) | inferred |
| 281 | 0x61ee9c | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x10e, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x10e, 4) | inferred |
| 282 | 0x61ee9c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x10e, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x10e, 4) | inferred |
| 283 | 0x61ee9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10e, 4) | inferred |
| 284 | 0x61ee9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10e, 4) | inferred |
| 285 | 0x61eebc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 286 | 0x61eec0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 287 | 0x61eec4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fe66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fe66666, 4) | inferred |
| 288 | 0x61eec4 | (register, 0x5000, 16) = int_zext((unique, 0x10000527, 4)) | (register, 0x5000, 16) | (unique, 0x10000527, 4) | inferred |
| 289 | 0x61eec4 | (unique, 0x10000527, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000527, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x61eec8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 291 | 0x61eec8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000052b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000052b, 16) | inferred |
| 292 | 0x61eec8 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x136, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x136, 4) | inferred |
| 293 | 0x61eec8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 294 | 0x61eec8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x136, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x136, 4) | inferred |
| 295 | 0x61eec8 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x136, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x136, 4) | inferred |
| 296 | 0x61eec8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x136, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x136, 4) | inferred |
| 297 | 0x61eec8 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x136, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x136, 4) | inferred |
| 298 | 0x61eec8 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x136, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x136, 4) | inferred |
| 299 | 0x61eec8 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x136, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x136, 4) | inferred |
| 300 | 0x61eec8 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x136, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x136, 4) | inferred |
| 301 | 0x61eec8 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x136, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x136, 4) | inferred |
| 302 | 0x61eec8 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x136, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x136, 4) | inferred |
| 303 | 0x61eec8 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x136, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x136, 4) | inferred |
| 304 | 0x61eec8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x136, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x136, 4) | inferred |
| 305 | 0x61eec8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x136, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x136, 4) | inferred |
| 306 | 0x61eec8 | (unique, 0x1000052b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000052b, 16) | (register, 0x5000, 16) | inferred |
| 307 | 0x61eed0 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 308 | 0x61eed0 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x13a, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x13a, 4) | inferred |
| 309 | 0x61eed0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13a, 4) | inferred |
| 310 | 0x61eed0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x13a, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x13a, 4) | inferred |
| 311 | 0x61eed0 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x13a, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x13a, 4) | inferred |
| 312 | 0x61eed0 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x13a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x13a, 4) | inferred |
| 313 | 0x61eed0 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x13a, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x13a, 4) | inferred |
| 314 | 0x61eed0 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x13a, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x13a, 4) | inferred |
| 315 | 0x61eed0 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x13a, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x13a, 4) | inferred |
| 316 | 0x61eed0 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x13a, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x13a, 4) | inferred |
| 317 | 0x61eed0 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x13a, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x13a, 4) | inferred |
| 318 | 0x61eed0 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x13a, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x13a, 4) | inferred |
| 319 | 0x61eed0 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x13a, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x13a, 4) | inferred |
| 320 | 0x61eed0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13a, 4) | inferred |
| 321 | 0x61eed0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13a, 4) | inferred |
| 322 | 0x61eed8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 323 | 0x61eed8 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x13d, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x13d, 4) | inferred |
| 324 | 0x61eed8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 325 | 0x61eed8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x13d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x13d, 4) | inferred |
| 326 | 0x61eed8 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x13d, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x13d, 4) | inferred |
| 327 | 0x61eed8 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x13d, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x13d, 4) | inferred |
| 328 | 0x61eed8 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x13d, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x13d, 4) | inferred |
| 329 | 0x61eed8 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x13d, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x13d, 4) | inferred |
| 330 | 0x61eed8 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x13d, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x13d, 4) | inferred |
| 331 | 0x61eed8 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x13d, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x13d, 4) | inferred |
| 332 | 0x61eed8 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x13d, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x13d, 4) | inferred |
| 333 | 0x61eed8 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x13d, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x13d, 4) | inferred |
| 334 | 0x61eed8 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x13d, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x13d, 4) | inferred |
| 335 | 0x61eed8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13d, 4) | inferred |
| 336 | 0x61eed8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13d, 4) | inferred |
| 337 | 0x61eef0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 338 | 0x61eef4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 339 | 0x61eef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 340 | 0x61eef8 | (register, 0x5000, 16) = int_zext((unique, 0x1000053b, 4)) | (register, 0x5000, 16) | (unique, 0x1000053b, 4) | inferred |
| 341 | 0x61eef8 | (unique, 0x1000053b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000053b, 4) | (register, 0x5000, 4) | inferred |
| 342 | 0x61eefc | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 343 | 0x61eefc | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000053f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000053f, 16) | inferred |
| 344 | 0x61eefc | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x162, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x162, 4) | inferred |
| 345 | 0x61eefc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x162, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x162, 4) | inferred |
| 346 | 0x61eefc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x162, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x162, 4) | inferred |
| 347 | 0x61eefc | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x162, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x162, 4) | inferred |
| 348 | 0x61eefc | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x162, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x162, 4) | inferred |
| 349 | 0x61eefc | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x162, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x162, 4) | inferred |
| 350 | 0x61eefc | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x162, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x162, 4) | inferred |
| 351 | 0x61eefc | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x162, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x162, 4) | inferred |
| 352 | 0x61eefc | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x162, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x162, 4) | inferred |
| 353 | 0x61eefc | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x162, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x162, 4) | inferred |
| 354 | 0x61eefc | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x162, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x162, 4) | inferred |
| 355 | 0x61eefc | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x162, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x162, 4) | inferred |
| 356 | 0x61eefc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x162, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x162, 4) | inferred |
| 357 | 0x61eefc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x162, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x162, 4) | inferred |
| 358 | 0x61eefc | (unique, 0x1000053f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000053f, 16) | (register, 0x5000, 16) | inferred |
| 359 | 0x61ef04 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 360 | 0x61ef04 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x167, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x167, 4) | inferred |
| 361 | 0x61ef04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x167, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x167, 4) | inferred |
| 362 | 0x61ef04 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x167, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x167, 4) | inferred |
| 363 | 0x61ef04 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x167, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x167, 4) | inferred |
| 364 | 0x61ef04 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x167, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x167, 4) | inferred |
| 365 | 0x61ef04 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x167, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x167, 4) | inferred |
| 366 | 0x61ef04 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x167, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x167, 4) | inferred |
| 367 | 0x61ef04 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x167, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x167, 4) | inferred |
| 368 | 0x61ef04 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x167, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x167, 4) | inferred |
| 369 | 0x61ef04 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x167, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x167, 4) | inferred |
| 370 | 0x61ef04 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x167, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x167, 4) | inferred |
| 371 | 0x61ef04 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x167, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x167, 4) | inferred |
| 372 | 0x61ef04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 373 | 0x61ef04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x167, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x167, 4) | inferred |
| 374 | 0x61ef0c | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 375 | 0x61ef0c | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x16a, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x16a, 4) | inferred |
| 376 | 0x61ef0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 377 | 0x61ef0c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x16a, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x16a, 4) | inferred |
| 378 | 0x61ef0c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x16a, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x16a, 4) | inferred |
| 379 | 0x61ef0c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x16a, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x16a, 4) | inferred |
| 380 | 0x61ef0c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x16a, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x16a, 4) | inferred |
| 381 | 0x61ef0c | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x16a, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x16a, 4) | inferred |
| 382 | 0x61ef0c | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x16a, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x16a, 4) | inferred |
| 383 | 0x61ef0c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x16a, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x16a, 4) | inferred |
| 384 | 0x61ef0c | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x16a, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x16a, 4) | inferred |
| 385 | 0x61ef0c | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x16a, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x16a, 4) | inferred |
| 386 | 0x61ef0c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x16a, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x16a, 4) | inferred |
| 387 | 0x61ef0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16a, 4) | inferred |
| 388 | 0x61ef0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16a, 4) | inferred |
| 389 | 0x61ef10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 390 | 0x61ef24 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 391 | 0x61ef24 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x17c, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x17c, 4) | inferred |
| 392 | 0x61ef24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 393 | 0x61ef24 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x17c, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x17c, 4) | inferred |
| 394 | 0x61ef24 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x17c, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x17c, 4) | inferred |
| 395 | 0x61ef24 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x17c, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x17c, 4) | inferred |
| 396 | 0x61ef24 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x17c, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x17c, 4) | inferred |
| 397 | 0x61ef24 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x17c, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x17c, 4) | inferred |
| 398 | 0x61ef24 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x17c, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x17c, 4) | inferred |
| 399 | 0x61ef24 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x17c, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x17c, 4) | inferred |
| 400 | 0x61ef24 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x17c, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x17c, 4) | inferred |
| 401 | 0x61ef24 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x17c, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x17c, 4) | inferred |
| 402 | 0x61ef24 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x17c, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x17c, 4) | inferred |
| 403 | 0x61ef24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17c, 4) | inferred |
| 404 | 0x61ef24 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17c, 4) | inferred |
| 405 | 0x61ef28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 406 | 0x61ef2c | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 407 | 0x61ef2c | (unique, 0x1000054f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000054f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 408 | 0x61ef2c | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x185, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x185, 4) | inferred |
| 409 | 0x61ef2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 410 | 0x61ef2c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x185, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x185, 4) | inferred |
| 411 | 0x61ef2c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x185, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x185, 4) | inferred |
| 412 | 0x61ef2c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x185, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x185, 4) | inferred |
| 413 | 0x61ef2c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x185, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x185, 4) | inferred |
| 414 | 0x61ef2c | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x185, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x185, 4) | inferred |
| 415 | 0x61ef2c | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x185, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x185, 4) | inferred |
| 416 | 0x61ef2c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x185, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x185, 4) | inferred |
| 417 | 0x61ef2c | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x185, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x185, 4) | inferred |
| 418 | 0x61ef2c | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x185, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x185, 4) | inferred |
| 419 | 0x61ef2c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x185, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x185, 4) | inferred |
| 420 | 0x61ef2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 421 | 0x61ef2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 422 | 0x61ef2c | (register, 0x4000, 4) = cast((unique, 0x1000054f, 4)) | (register, 0x4000, 4) | (unique, 0x1000054f, 4) | inferred |
| 423 | 0x61ef40 | (ram, 0x324270, 8)((unique, 0x100003f5, 8), (const, 0x3, 1)) |  | (ram, 0x324270, 8), (unique, 0x100003f5, 8), (const, 0x3, 1) | inferred |
| 424 | 0x61ef40 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x194, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x194, 4) | inferred |
| 425 | 0x61ef40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x194, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x194, 4) | inferred |
| 426 | 0x61ef40 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x194, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x194, 4) | inferred |
| 427 | 0x61ef40 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x194, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x194, 4) | inferred |
| 428 | 0x61ef40 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x194, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x194, 4) | inferred |
| 429 | 0x61ef40 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x194, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x194, 4) | inferred |
| 430 | 0x61ef40 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x194, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x194, 4) | inferred |
| 431 | 0x61ef40 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x194, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x194, 4) | inferred |
| 432 | 0x61ef40 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x194, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x194, 4) | inferred |
| 433 | 0x61ef40 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x194, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x194, 4) | inferred |
| 434 | 0x61ef40 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x194, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x194, 4) | inferred |
| 435 | 0x61ef40 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x194, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x194, 4) | inferred |
| 436 | 0x61ef40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x194, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x194, 4) | inferred |
| 437 | 0x61ef40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x194, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x194, 4) | inferred |
| 438 | 0x61ef40 | (unique, 0x100003f5, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100003f5, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 439 | 0x61ef44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 440 | 0x61ef48 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 441 | 0x61ef48 | (unique, 0x10000553, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000553, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 442 | 0x61ef48 | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x19d, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x19d, 4) | inferred |
| 443 | 0x61ef48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19d, 4) | inferred |
| 444 | 0x61ef48 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x19d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x19d, 4) | inferred |
| 445 | 0x61ef48 | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x19d, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x19d, 4) | inferred |
| 446 | 0x61ef48 | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x19d, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x19d, 4) | inferred |
| 447 | 0x61ef48 | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x19d, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x19d, 4) | inferred |
| 448 | 0x61ef48 | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x19d, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x19d, 4) | inferred |
| 449 | 0x61ef48 | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x19d, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x19d, 4) | inferred |
| 450 | 0x61ef48 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x19d, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x19d, 4) | inferred |
| 451 | 0x61ef48 | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x19d, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x19d, 4) | inferred |
| 452 | 0x61ef48 | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x19d, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x19d, 4) | inferred |
| 453 | 0x61ef48 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x19d, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x19d, 4) | inferred |
| 454 | 0x61ef48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19d, 4) | inferred |
| 455 | 0x61ef48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19d, 4) | inferred |
| 456 | 0x61ef48 | (register, 0x4000, 4) = cast((unique, 0x10000553, 4)) | (register, 0x4000, 4) | (unique, 0x10000553, 4) | inferred |
| 457 | 0x61ef5c | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 458 | 0x61ef60 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 459 | 0x61ef64 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 460 | 0x61ef64 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 461 | 0x61ef64 | (unique, 0x34700, 4) = phi((unique, 0x100004df, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100004df, 4), (unique, 0x34700, 4) | inferred |
| 462 | 0x61ef64 | (unique, 0x100004df, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100004df, 4) | (ram, 0xd9b328, 4) | inferred |
| 463 | 0x61ef68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 464 | 0x61ef6c | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 465 | 0x61ef70 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 466 | 0x61ef74 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 467 | 0x61ef7c | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000557, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 468 | 0x61ef7c | (ram, 0xaff3c2, 1) = indirect((ram, 0xaff3c2, 1), (const, 0x1dc, 4)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (const, 0x1dc, 4) | inferred |
| 469 | 0x61ef7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 470 | 0x61ef7c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1dc, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1dc, 4) | inferred |
| 471 | 0x61ef7c | (ram, 0xd20080, 2) = indirect((ram, 0xd20080, 2), (const, 0x1dc, 4)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (const, 0x1dc, 4) | inferred |
| 472 | 0x61ef7c | (ram, 0xd20180, 2) = indirect((ram, 0xd20180, 2), (const, 0x1dc, 4)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (const, 0x1dc, 4) | inferred |
| 473 | 0x61ef7c | (ram, 0xd20280, 2) = indirect((ram, 0xd20280, 2), (const, 0x1dc, 4)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (const, 0x1dc, 4) | inferred |
| 474 | 0x61ef7c | (ram, 0xd20380, 2) = indirect((ram, 0xd20380, 2), (const, 0x1dc, 4)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (const, 0x1dc, 4) | inferred |
| 475 | 0x61ef7c | (ram, 0xd20480, 2) = indirect((ram, 0xd20480, 2), (const, 0x1dc, 4)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (const, 0x1dc, 4) | inferred |
| 476 | 0x61ef7c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x1dc, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x1dc, 4) | inferred |
| 477 | 0x61ef7c | (ram, 0xd20e62, 2) = indirect((ram, 0xd20e62, 2), (const, 0x1dc, 4)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (const, 0x1dc, 4) | inferred |
| 478 | 0x61ef7c | (ram, 0xd20e64, 4) = indirect((ram, 0xd20e64, 4), (const, 0x1dc, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (const, 0x1dc, 4) | inferred |
| 479 | 0x61ef7c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x1dc, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x1dc, 4) | inferred |
| 480 | 0x61ef7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dc, 4) | inferred |
| 481 | 0x61ef7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dc, 4) | inferred |
| 482 | 0x61ef7c | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 483 | 0x61ef7c | (unique, 0x100003d5, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x100, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x6, 8), (const, 0x100, 8) | inferred |
| 484 | 0x61ef7c | (unique, 0x10000557, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 4)) | (unique, 0x10000557, 8) | (unique, 0x100003d5, 8), (const, 0x0, 4) | inferred |
| 485 | 0x61ef80 | (ram, 0xaff3c2, 1) = phi((ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)) | (ram, 0xaff3c2, 1) | (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1) | inferred |
| 486 | 0x61ef80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 487 | 0x61ef80 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 488 | 0x61ef80 | (ram, 0xd20080, 2) = phi((ram, 0xd20080, 2), (ram, 0xd20080, 2)) | (ram, 0xd20080, 2) | (ram, 0xd20080, 2), (ram, 0xd20080, 2) | inferred |
| 489 | 0x61ef80 | (ram, 0xd20180, 2) = phi((ram, 0xd20180, 2), (ram, 0xd20180, 2)) | (ram, 0xd20180, 2) | (ram, 0xd20180, 2), (ram, 0xd20180, 2) | inferred |
| 490 | 0x61ef80 | (ram, 0xd20280, 2) = phi((ram, 0xd20280, 2), (ram, 0xd20280, 2)) | (ram, 0xd20280, 2) | (ram, 0xd20280, 2), (ram, 0xd20280, 2) | inferred |
| 491 | 0x61ef80 | (ram, 0xd20380, 2) = phi((ram, 0xd20380, 2), (ram, 0xd20380, 2)) | (ram, 0xd20380, 2) | (ram, 0xd20380, 2), (ram, 0xd20380, 2) | inferred |
| 492 | 0x61ef80 | (ram, 0xd20480, 2) = phi((ram, 0xd20480, 2), (ram, 0xd20480, 2)) | (ram, 0xd20480, 2) | (ram, 0xd20480, 2), (ram, 0xd20480, 2) | inferred |
| 493 | 0x61ef80 | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 494 | 0x61ef80 | (ram, 0xd20e62, 2) = phi((ram, 0xd20e62, 2), (ram, 0xd20e62, 2)) | (ram, 0xd20e62, 2) | (ram, 0xd20e62, 2), (ram, 0xd20e62, 2) | inferred |
| 495 | 0x61ef80 | (ram, 0xd20e64, 4) = phi((ram, 0xd20e64, 4), (ram, 0xd20e64, 4)) | (ram, 0xd20e64, 4) | (ram, 0xd20e64, 4), (ram, 0xd20e64, 4) | inferred |
| 496 | 0x61ef80 | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 497 | 0x61ef80 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 498 | 0x61ef80 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 499 | 0x61ef84 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20480, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd20480, 2), (const, 0x0, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x61ed38\n0x61ed64"]
    BB1["Block 1\n0x61ed68\n0x61ed74"]
    BB2["Block 2\n0x61ed78\n0x61ed7c"]
    BB3["Block 3\n0x61ed80\n0x61ee58"]
    BB4["Block 4\n0x61ee58\n0x61ee58"]
    BB5["Block 5\n0x61ee58\n0x61ee70"]
    BB6["Block 6\n0x61ee74\n0x61ee78"]
    BB7["Block 7\n0x61f420\n0x61f434"]
    BB8["Block 8\n0x61ee7c\n0x61ee88"]
    BB9["Block 9\n0x61ee8c\n0x61ef64"]
    BB10["Block 10\n0x61ef64\n0x61ef64"]
    BB11["Block 11\n0x61ef64\n0x61ef7c"]
    BB12["Block 12\n0x61ef80\n0x61ef84"]
    BB13["Block 13\n0x61ef88\n0x61f064"]
    BB14["Block 14\n0x61f064\n0x61f064"]
    BB15["Block 15\n0x61f064\n0x61f074"]
    BB16["Block 16\n0x61f074\n0x61f074"]
    BB17["Block 17\n0x61f078\n0x61f080"]
    BB18["Block 18\n0x61f084\n0x61f088"]
    BB19["Block 19\n0x61f08c\n0x61f164"]
    BB20["Block 20\n0x61f164\n0x61f164"]
    BB21["Block 21\n0x61f164\n0x61f17c"]
    BB22["Block 22\n0x61f180\n0x61f190"]
    BB23["Block 23\n0x61f194\n0x61f1c4"]
    BB24["Block 24\n0x61f1c8\n0x61f1cc"]
    BB25["Block 25\n0x61f420\n0x61f434"]
    BB26["Block 26\n0x61f1d0\n0x61f1d4"]
    BB27["Block 27\n0x61f420\n0x61f434"]
    BB28["Block 28\n0x61f1d8\n0x61f1fc"]
    BB29["Block 29\n0x61f2c8\n0x61f2e8"]
    BB30["Block 30\n0x61f2e8\n0x61f2e8"]
    BB31["Block 31\n0x61f2ec\n0x61f2f8"]
    BB32["Block 32\n0x61f2fc\n0x61f310"]
    BB33["Block 33\n0x61f264\n0x61f2b0"]
    BB34["Block 34\n0x61f2b4\n0x61f2c0"]
    BB35["Block 35\n0x61f224\n0x61f238"]
    BB36["Block 36\n0x61f318\n0x61f328"]
    BB37["Block 37\n0x61f32c\n0x61f330"]
    BB38["Block 38\n0x61f23c\n0x61f25c"]
    BB39["Block 39\n0x61f310\n0x61f310"]
    BB40["Block 40\n0x61f200\n0x61f21c"]
    BB41["Block 41\n0x61f420\n0x61f434"]
    BB42["Block 42\n0x61f334\n0x61f404"]
    BB43["Block 43\n0x61f404\n0x61f404"]
    BB44["Block 44\n0x61f404\n0x61f41c"]
    BB45["Block 45\n0x61f420\n0x61f434"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB45
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB45
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB45
    BB28 -->|"switch case"| BB40
    BB28 -->|"switch case"| BB35
    BB28 -->|"switch case"| BB33
    BB28 -->|"switch case"| BB29
    BB28 -->|"switch case"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ed38 | 0x61ed64 | 0 | 2 |
| 1 | 0x61ed68 | 0x61ed74 | 1 | 2 |
| 2 | 0x61ed78 | 0x61ed7c | 1 | 2 |
| 3 | 0x61ed80 | 0x61ee58 | 1 | 2 |
| 4 | 0x61ee58 | 0x61ee58 | 1 | 1 |
| 5 | 0x61ee58 | 0x61ee70 | 2 | 1 |
| 6 | 0x61ee74 | 0x61ee78 | 4 | 2 |
| 7 | 0x61f420 | 0x61f434 | 1 | 0 |
| 8 | 0x61ee7c | 0x61ee88 | 1 | 2 |
| 9 | 0x61ee8c | 0x61ef64 | 1 | 2 |
| 10 | 0x61ef64 | 0x61ef64 | 1 | 1 |
| 11 | 0x61ef64 | 0x61ef7c | 2 | 1 |
| 12 | 0x61ef80 | 0x61ef84 | 2 | 2 |
| 13 | 0x61ef88 | 0x61f064 | 1 | 2 |
| 14 | 0x61f064 | 0x61f064 | 1 | 1 |
| 15 | 0x61f064 | 0x61f074 | 2 | 2 |
| 16 | 0x61f074 | 0x61f074 | 1 | 1 |
| 17 | 0x61f078 | 0x61f080 | 2 | 1 |
| 18 | 0x61f084 | 0x61f088 | 2 | 2 |
| 19 | 0x61f08c | 0x61f164 | 1 | 2 |
| 20 | 0x61f164 | 0x61f164 | 1 | 1 |
| 21 | 0x61f164 | 0x61f17c | 2 | 1 |
| 22 | 0x61f180 | 0x61f190 | 2 | 2 |
| 23 | 0x61f194 | 0x61f1c4 | 1 | 1 |
| 24 | 0x61f1c8 | 0x61f1cc | 2 | 2 |
| 25 | 0x61f420 | 0x61f434 | 1 | 0 |
| 26 | 0x61f1d0 | 0x61f1d4 | 1 | 2 |
| 27 | 0x61f420 | 0x61f434 | 1 | 0 |
| 28 | 0x61f1d8 | 0x61f1fc | 1 | 5 |
| 29 | 0x61f2c8 | 0x61f2e8 | 1 | 2 |
| 30 | 0x61f2e8 | 0x61f2e8 | 1 | 1 |
| 31 | 0x61f2ec | 0x61f2f8 | 2 | 2 |
| 32 | 0x61f2fc | 0x61f310 | 1 | 1 |
| 33 | 0x61f264 | 0x61f2b0 | 1 | 2 |
| 34 | 0x61f2b4 | 0x61f2c0 | 1 | 1 |
| 35 | 0x61f224 | 0x61f238 | 1 | 2 |
| 36 | 0x61f318 | 0x61f328 | 1 | 1 |
| 37 | 0x61f32c | 0x61f330 | 4 | 1 |
| 38 | 0x61f23c | 0x61f25c | 1 | 1 |
| 39 | 0x61f310 | 0x61f310 | 4 | 2 |
| 40 | 0x61f200 | 0x61f21c | 1 | 2 |
| 41 | 0x61f420 | 0x61f434 | 1 | 0 |
| 42 | 0x61f334 | 0x61f404 | 2 | 2 |
| 43 | 0x61f404 | 0x61f404 | 1 | 1 |
| 44 | 0x61f404 | 0x61f41c | 2 | 1 |
| 45 | 0x61f420 | 0x61f434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x61ed38\n0x61ed67"]
    BB1["Block 1\n0x61ed68\n0x61ed77"]
    BB2["Block 2\n0x61ed78\n0x61ed7f"]
    BB3["Block 3\n0x61ed80\n0x61ee73"]
    BB4["Block 4\n0x61ee74\n0x61ee7b"]
    BB5["Block 5\n0x61ee7c\n0x61ee8b"]
    BB6["Block 6\n0x61ee8c\n0x61ef7f"]
    BB7["Block 7\n0x61ef80\n0x61ef87"]
    BB8["Block 8\n0x61ef88\n0x61f083"]
    BB9["Block 9\n0x61f084\n0x61f08b"]
    BB10["Block 10\n0x61f08c\n0x61f17f"]
    BB11["Block 11\n0x61f180\n0x61f193"]
    BB12["Block 12\n0x61f194\n0x61f1c7"]
    BB13["Block 13\n0x61f1c8\n0x61f1cf"]
    BB14["Block 14\n0x61f1d0\n0x61f1d7"]
    BB15["Block 15\n0x61f1d8\n0x61f1eb"]
    BB16["Block 16\n0x61f1ec\n0x61f1fb"]
    BB17["Block 17\n0x61f1fc\n0x61f1ff"]
    BB18["Block 18\n0x61f200\n0x61f21f"]
    BB19["Block 19\n0x61f220\n0x61f223"]
    BB20["Block 20\n0x61f224\n0x61f23b"]
    BB21["Block 21\n0x61f23c\n0x61f25f"]
    BB22["Block 22\n0x61f260\n0x61f263"]
    BB23["Block 23\n0x61f264\n0x61f2b3"]
    BB24["Block 24\n0x61f2b4\n0x61f2c3"]
    BB25["Block 25\n0x61f2c4\n0x61f2c7"]
    BB26["Block 26\n0x61f2c8\n0x61f2fb"]
    BB27["Block 27\n0x61f2fc\n0x61f313"]
    BB28["Block 28\n0x61f314\n0x61f317"]
    BB29["Block 29\n0x61f318\n0x61f32b"]
    BB30["Block 30\n0x61f32c\n0x61f333"]
    BB31["Block 31\n0x61f334\n0x61f41f"]
    BB32["Block 32\n0x61f420\n0x61f437"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB20
    BB17 -->|"COMPUTED JUMP"| BB23
    BB17 -->|"COMPUTED JUMP"| BB26
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ed38 | 0x61ed67 | 12 |
| 1 | 0x61ed68 | 0x61ed77 | 4 |
| 2 | 0x61ed78 | 0x61ed7f | 2 |
| 3 | 0x61ed80 | 0x61ee73 | 61 |
| 4 | 0x61ee74 | 0x61ee7b | 2 |
| 5 | 0x61ee7c | 0x61ee8b | 4 |
| 6 | 0x61ee8c | 0x61ef7f | 61 |
| 7 | 0x61ef80 | 0x61ef87 | 2 |
| 8 | 0x61ef88 | 0x61f083 | 63 |
| 9 | 0x61f084 | 0x61f08b | 2 |
| 10 | 0x61f08c | 0x61f17f | 61 |
| 11 | 0x61f180 | 0x61f193 | 5 |
| 12 | 0x61f194 | 0x61f1c7 | 13 |
| 13 | 0x61f1c8 | 0x61f1cf | 2 |
| 14 | 0x61f1d0 | 0x61f1d7 | 2 |
| 15 | 0x61f1d8 | 0x61f1eb | 5 |
| 16 | 0x61f1ec | 0x61f1fb | 4 |
| 17 | 0x61f1fc | 0x61f1ff | 1 |
| 18 | 0x61f200 | 0x61f21f | 8 |
| 19 | 0x61f220 | 0x61f223 | 1 |
| 20 | 0x61f224 | 0x61f23b | 6 |
| 21 | 0x61f23c | 0x61f25f | 9 |
| 22 | 0x61f260 | 0x61f263 | 1 |
| 23 | 0x61f264 | 0x61f2b3 | 20 |
| 24 | 0x61f2b4 | 0x61f2c3 | 4 |
| 25 | 0x61f2c4 | 0x61f2c7 | 1 |
| 26 | 0x61f2c8 | 0x61f2fb | 13 |
| 27 | 0x61f2fc | 0x61f313 | 6 |
| 28 | 0x61f314 | 0x61f317 | 1 |
| 29 | 0x61f318 | 0x61f32b | 5 |
| 30 | 0x61f32c | 0x61f333 | 2 |
| 31 | 0x61f334 | 0x61f41f | 59 |
| 32 | 0x61f420 | 0x61f437 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 6 | 8 |
| 8 | 9 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 18 | 19 |
| 22 | 23 |
| 22 | 24 |
| 24 | 26 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 28 | 33 |
| 33 | 34 |
| 28 | 35 |
| 35 | 36 |
| 28 | 37 |
| 35 | 38 |
| 28 | 39 |
| 28 | 40 |
| 28 | 42 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 28 | — | 5 | 0..4 | 40, 35, 33, 29, 37 | out_edges=5 |
| indirect_branch | 28 | 0x61f1fc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x31ebf0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawOddJobMessage["DrawOddJobMessage"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawOddJobMessage
    Draw_caller["Draw"]
    Draw_caller --> DrawOddJobMessage
    SetBackground_callee["SetBackground"]
    DrawOddJobMessage -->|"call"| SetBackground_callee
    SetJustify_callee["SetJustify"]
    DrawOddJobMessage -->|"call"| SetJustify_callee
    SetScale_callee["SetScale"]
    DrawOddJobMessage -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawOddJobMessage -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawOddJobMessage -->|"call"| SetProportional_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawOddJobMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawOddJobMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawOddJobMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawOddJobMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawOddJobMessage -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawOddJobMessage -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawOddJobMessage -->|"call"| SetColor_callee
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    DrawOddJobMessage -->|"call"| PrintStringFromBottom_callee
    SetBackground_callee["SetBackground"]
    DrawOddJobMessage -->|"call"| SetBackground_callee
    SetJustify_callee["SetJustify"]
    DrawOddJobMessage -->|"call"| SetJustify_callee
    SetScale_callee["SetScale"]
    DrawOddJobMessage -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawOddJobMessage -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawOddJobMessage -->|"call"| SetProportional_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawOddJobMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawOddJobMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawOddJobMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawOddJobMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawOddJobMessage -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawOddJobMessage -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawOddJobMessage -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    DrawOddJobMessage -->|"call"| PrintString_callee
    SetBackground_callee["SetBackground"]
    DrawOddJobMessage -->|"call"| SetBackground_callee
    SetJustify_callee["SetJustify"]
    DrawOddJobMessage -->|"call"| SetJustify_callee
    SetScale_callee["SetScale"]
    DrawOddJobMessage -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawOddJobMessage -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawOddJobMessage -->|"call"| SetProportional_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawOddJobMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawOddJobMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawOddJobMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawOddJobMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawOddJobMessage -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawOddJobMessage -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawOddJobMessage -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    DrawOddJobMessage -->|"call"| PrintString_callee
    SetBackground_callee["SetBackground"]
    DrawOddJobMessage -->|"call"| SetBackground_callee
    SetJustify_callee["SetJustify"]
    DrawOddJobMessage -->|"call"| SetJustify_callee
    SetScale_callee["SetScale"]
    DrawOddJobMessage -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawOddJobMessage -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawOddJobMessage -->|"call"| SetProportional_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawOddJobMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawOddJobMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawOddJobMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawOddJobMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawOddJobMessage -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawOddJobMessage -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawOddJobMessage -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    DrawOddJobMessage -->|"call"| PrintString_callee
    None_callee[""]
    DrawOddJobMessage -->|"call"| None_callee
    SetBackground_callee["SetBackground"]
    DrawOddJobMessage -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DrawOddJobMessage -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawOddJobMessage -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawOddJobMessage -->|"call"| SetProportional_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawOddJobMessage -->|"call"| SetCentreSize_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawOddJobMessage -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawOddJobMessage -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawOddJobMessage -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawOddJobMessage -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawOddJobMessage -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawOddJobMessage -->|"call"| SetColor_callee
    PrintString_callee["PrintString"]
    DrawOddJobMessage -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBackground` | `CFont` | `0x31f520` | `0x61ed88` | No | Yes | SetBackground |
| `SetJustify` | `CFont` | `0x327460` | `0x61ed90` | No | Yes | SetJustify |
| `SetScale` | `CFont` | `0x320440` | `0x61edbc` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61edc4` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61edcc` | No | Yes | SetProportional |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61edf0` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61edf8` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61ee00` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ee18` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61ee20` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x61ee34` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61ee3c` | No | Yes | SetColor |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` | `0x61ee70` | No | Yes | PrintStringFromBottom |
| `SetBackground` | `CFont` | `0x31f520` | `0x61ee94` | No | Yes | SetBackground |
| `SetJustify` | `CFont` | `0x327460` | `0x61ee9c` | No | Yes | SetJustify |
| `SetScale` | `CFont` | `0x320440` | `0x61eec8` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61eed0` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61eed8` | No | Yes | SetProportional |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61eefc` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61ef04` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61ef0c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61ef24` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61ef2c` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x61ef40` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61ef48` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x61ef7c` | No | Yes | PrintString |
| `SetBackground` | `CFont` | `0x31f520` | `0x61ef90` | No | Yes | SetBackground |
| `SetJustify` | `CFont` | `0x327460` | `0x61ef98` | No | Yes | SetJustify |
| `SetScale` | `CFont` | `0x320440` | `0x61efc4` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61efcc` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61efd4` | No | Yes | SetProportional |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61eff8` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61f000` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61f008` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61f020` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61f028` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x61f03c` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61f044` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x61f080` | No | Yes | PrintString |
| `SetBackground` | `CFont` | `0x31f520` | `0x61f094` | No | Yes | SetBackground |
| `SetJustify` | `CFont` | `0x327460` | `0x61f09c` | No | Yes | SetJustify |
| `SetScale` | `CFont` | `0x320440` | `0x61f0c8` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61f0d0` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61f0d8` | No | Yes | SetProportional |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61f0fc` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61f104` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61f10c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61f124` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61f12c` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x61f140` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61f148` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x61f17c` | No | Yes | PrintString |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61f24c` | No | No |  |
| `SetBackground` | `CFont` | `0x31f520` | `0x61f33c` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x61f368` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61f370` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61f378` | No | Yes | SetProportional |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x61f39c` | No | Yes | SetCentreSize |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61f3a4` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61f3ac` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61f3c4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61f3cc` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x61f3e0` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61f3e8` | No | Yes | SetColor |
| `PrintString` | `CFont` | `0x329bc0` | `0x61f41c` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a198` | — | — | INDIRECTION | No | Yes |
| `0x8d6d00` | — | — | DATA | No | Yes |
| `0x61f994` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fbb8` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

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

